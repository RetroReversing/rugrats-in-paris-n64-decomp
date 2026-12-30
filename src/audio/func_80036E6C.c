#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct CacheBlock
{
  struct CacheBlock *prev;
  struct CacheBlock *next;
  s32 addr;
  s32 tag;
  s32 len;
  u32 data;
} CacheBlock;
typedef struct CacheLookupResult
{
  s32 data0;
  s32 data1;
  s16 len0;
  s16 len1;
} CacheLookupResult;
typedef struct CacheLoadEntry
{
  s32 length;
  s32 addr;
  s32 data;
} CacheLoadEntry;
s32 func_800607F0();
extern CacheBlock *gCacheLruTail;
extern CacheBlock *gCacheLruHead;
extern CacheBlock *gFreeCacheBlockHead;
extern CacheLoadEntry *gAudioBuffer;
extern u16 gAudioLogCount;
extern s32 gAudioLogWritePos;
extern s32 gAudioLogBytes;
/* Looks up an address range in the 0x600-byte block LRU cache, loading missing blocks; outputs up to two (data, length) pieces ordered by address. */
void func_80036E6C(CacheLookupResult *out, u32 addr, s32 length, s32 tag)
{
  u32 pieces[3][2];
  u32 endAddr;
  u32 minAddr;
  CacheBlock *block;
  CacheBlock *nextBlock;
  u32 blockAddr;
  u32 blockLen;
  s32 partCount;
  s32 blockSize;
  u32 fillOffset;
  CacheBlock *freeBlock;
  s32 newChannel;

  block = gCacheLruHead;
  endAddr = addr + length;
  minAddr = addr - 0x600;
  partCount = 0;
  if (block != NULL)
  {
    blockSize = 0x600;
    do
    {
      nextBlock = block->next;
      if (block->tag == tag && (blockAddr = block->addr) < endAddr && minAddr < blockAddr)
      {
        blockLen = block->len;
        if (blockLen != blockSize && blockAddr + blockLen < addr + length)
        {
          fillOffset = addr + length;
          if (fillOffset >= blockAddr + 0x600)
            fillOffset = blockSize - blockLen;
          else
            fillOffset = ((fillOffset - (blockAddr + blockLen)) + 0xFF) & ~0xFF;
          gAudioLogBytes += 0xC;
          gAudioLogWritePos = func_800607F0(gAudioLogWritePos, gAudioLogBytes);
          gAudioBuffer[gAudioLogCount].addr = block->addr + block->len;
          gAudioBuffer[gAudioLogCount].length = fillOffset;
          gAudioBuffer[gAudioLogCount].data = block->data + block->len;
          gAudioLogCount++;
          block->len += fillOffset;
        }
        if (block != gCacheLruHead)
        {
          if (block->prev != NULL)
            block->prev->next = block->next;
          if (block->next != NULL)
            block->next->prev = block->prev;
          else
            gCacheLruTail = block->prev;
          gCacheLruHead->prev = block;
          block->next = gCacheLruHead;
          gCacheLruHead = block;
          block->prev = NULL;
        }
        blockLen = block->addr;
        if (addr < blockLen)
        {
          s32 pieceLen;
          pieces[0][(u16) partCount] = block->data;
          pieces[2][(u16) partCount] = block->addr;
          pieceLen = length - (block->addr - addr);
          pieces[1][(u16) partCount] = pieceLen;
          partCount++;
          length -= pieceLen;
        }
        else if (blockLen + block->len < addr + length)
        {
          u32 pieceLen;
          pieces[0][(u16) partCount] = block->data + (addr - blockLen);
          pieces[2][(u16) partCount] = addr;
          pieceLen = block->addr + block->len - addr;
          pieces[1][(u16) partCount] = pieceLen;
          partCount++;
          length -= pieceLen;
          addr = block->addr + block->len;
        }
        else
        {
          pieces[0][(u16) partCount] = block->data + (addr - blockLen);
          pieces[1][(u16) partCount] = length;
          length = 0;
          pieces[2][(u16) partCount] = addr;
          partCount++;
          break;
        }
      }
      block = nextBlock;
    }
    while (block != NULL);
  }
  if (length != 0)
  {
    fillOffset = (addr - tag) % 0x600;
    do
    {
      if (gFreeCacheBlockHead != NULL)
      {
        freeBlock = gFreeCacheBlockHead;
        gFreeCacheBlockHead = freeBlock->prev;
        if (gFreeCacheBlockHead != NULL)
          gFreeCacheBlockHead->next = NULL;
        if (gCacheLruHead == NULL)
        {
          freeBlock->prev = gCacheLruTail;
          if (gCacheLruTail != NULL)
            gCacheLruTail->next = freeBlock;
          gCacheLruTail = freeBlock;
        }
        else
        {
          freeBlock->prev = NULL;
          freeBlock->next = gCacheLruHead;
          gCacheLruHead->prev = freeBlock;
        }
        gCacheLruHead = freeBlock;
        block = freeBlock;
      }
      else
      {
        CacheBlock *oldHead;
        CacheBlock *newPrev;
        freeBlock = gCacheLruTail;
        freeBlock->prev->next = NULL;
        newPrev = freeBlock->prev;
        oldHead = gCacheLruHead;
        block = freeBlock;
        gCacheLruHead = block;
        oldHead->prev = block;
        block->next = oldHead;
        block->prev = NULL;
        gCacheLruTail = newPrev;
      }
      block->addr = addr - fillOffset;
      block->tag = tag;
      if (length + fillOffset > 0x600)
      {
        u32 pieceLen;
        u32 overshoot;
        block->len = 0x600;
        gAudioLogBytes += 0xC;
        gAudioLogWritePos = func_800607F0(gAudioLogWritePos, gAudioLogBytes);
        gAudioBuffer[gAudioLogCount].addr = block->addr;
        gAudioBuffer[gAudioLogCount].length = 0x600;
        gAudioBuffer[gAudioLogCount].data = block->data;
        gAudioLogCount++;
        pieces[0][(u16) partCount] = block->data + fillOffset;
        pieces[2][(u16) partCount] = block->addr + fillOffset;
        pieces[1][(u16) partCount] = 0x600 - fillOffset;
        partCount++;
        pieceLen = length - 0x600;
        length = pieceLen + fillOffset;
        overshoot = fillOffset - 0x600;
        addr -= overshoot;
      }
      else
      {
        block->len = (length + fillOffset + 0xFF) & ~0xFF;
        gAudioLogBytes += 0xC;
        newChannel = func_800607F0(gAudioLogWritePos, gAudioLogBytes);
        gAudioBuffer[gAudioLogCount].addr = block->addr;
        gAudioBuffer[gAudioLogCount].length = block->len;
        gAudioBuffer[gAudioLogCount].data = block->data;
        gAudioLogWritePos = newChannel;
        pieces[0][(u16) partCount] = block->data + fillOffset;
        pieces[2][(u16) partCount] = block->addr + fillOffset;
        gAudioLogCount++;
        pieces[1][(u16) partCount] = length;
        length = 0;
        partCount++;
      }
      fillOffset = 0;
    }
    while (length != 0);
  }
  if ((partCount & 0xFFFF) == 1)
  {
    out->data0 = pieces[0][0];
    out->len0 = pieces[1][0];
    out->len1 = 0;
    return;
  }
  if (pieces[2][0] < pieces[2][1])
  {
    out->data0 = pieces[0][0];
    out->data1 = pieces[0][1];
    out->len0 = pieces[1][0];
    out->len1 = pieces[1][1];
    return;
  }
  out->data0 = pieces[0][1];
  out->data1 = pieces[0][0];
  out->len0 = pieces[1][1];
  out->len1 = pieces[1][0];
}
