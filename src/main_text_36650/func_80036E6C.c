#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80236C9C in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to lookupCachedBlocks in TWINE (local match library) (matched), with its names changed by decompdecomp */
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
extern CacheBlock *D_8006967C;
extern CacheBlock *D_80069680;
extern CacheBlock *D_80069684;
extern CacheLoadEntry *D_800C0138;
extern u16 D_800C1DBE;
extern s32 D_8011779C;
extern s32 D_801177A4;
/* Looks up an address range in the 0x600-byte block LRU cache, loading missing blocks; outputs up to two (data, length) pieces ordered by address. */
void func_80036E6C(CacheLookupResult *out, u32 addr, s32 length, s32 tag)
{
  u32 parts[3][2];
  u32 endAddr;
  u32 minAddr;
  CacheBlock *node;
  CacheBlock *next;
  u32 a0;
  u32 a1;
  s32 count;
  s32 t0;
  u32 offset;
  CacheBlock *t;
  s32 tmp;

  node = D_80069680;
  endAddr = addr + length;
  minAddr = addr - 0x600;
  count = 0;
  if (node != NULL)
  {
    t0 = 0x600;
    do
    {
      next = node->next;
      if (node->tag == tag && (a0 = node->addr) < endAddr && minAddr < a0)
      {
        a1 = node->len;
        if (a1 != t0 && a0 + a1 < addr + length)
        {
          offset = addr + length;
          if (offset >= a0 + 0x600)
            offset = t0 - a1;
          else
            offset = ((offset - (a0 + a1)) + 0xFF) & ~0xFF;
          D_801177A4 += 0xC;
          D_8011779C = func_800607F0(D_8011779C, D_801177A4);
          D_800C0138[D_800C1DBE].addr = node->addr + node->len;
          D_800C0138[D_800C1DBE].length = offset;
          D_800C0138[D_800C1DBE].data = node->data + node->len;
          D_800C1DBE++;
          node->len += offset;
        }
        if (node != D_80069680)
        {
          if (node->prev != NULL)
            node->prev->next = node->next;
          if (node->next != NULL)
            node->next->prev = node->prev;
          else
            D_8006967C = node->prev;
          D_80069680->prev = node;
          node->next = D_80069680;
          D_80069680 = node;
          node->prev = NULL;
        }
        a1 = node->addr;
        if (addr < a1)
        {
          s32 n;
          parts[0][(u16) count] = node->data;
          parts[2][(u16) count] = node->addr;
          n = length - (node->addr - addr);
          parts[1][(u16) count] = n;
          count++;
          length -= n;
        }
        else if (a1 + node->len < addr + length)
        {
          u32 n;
          parts[0][(u16) count] = node->data + (addr - a1);
          parts[2][(u16) count] = addr;
          n = node->addr + node->len - addr;
          parts[1][(u16) count] = n;
          count++;
          length -= n;
          addr = node->addr + node->len;
        }
        else
        {
          parts[0][(u16) count] = node->data + (addr - a1);
          parts[1][(u16) count] = length;
          length = 0;
          parts[2][(u16) count] = addr;
          count++;
          break;
        }
      }
      node = next;
    }
    while (node != NULL);
  }
  if (length != 0)
  {
    offset = (addr - tag) % 0x600;
    do
    {
      if (D_80069684 != NULL)
      {
        t = D_80069684;
        D_80069684 = t->prev;
        if (D_80069684 != NULL)
          D_80069684->next = NULL;
        if (D_80069680 == NULL)
        {
          t->prev = D_8006967C;
          if (D_8006967C != NULL)
            D_8006967C->next = t;
          D_8006967C = t;
        }
        else
        {
          t->prev = NULL;
          t->next = D_80069680;
          D_80069680->prev = t;
        }
        D_80069680 = t;
        node = t;
      }
      else
      {
        CacheBlock *head;
        CacheBlock *prev;
        t = D_8006967C;
        t->prev->next = NULL;
        prev = t->prev;
        head = D_80069680;
        node = t;
        D_80069680 = node;
        head->prev = node;
        node->next = head;
        node->prev = NULL;
        D_8006967C = prev;
      }
      node->addr = addr - offset;
      node->tag = tag;
      if (length + offset > 0x600)
      {
        u32 n;
        u32 m;
        node->len = 0x600;
        D_801177A4 += 0xC;
        D_8011779C = func_800607F0(D_8011779C, D_801177A4);
        D_800C0138[D_800C1DBE].addr = node->addr;
        D_800C0138[D_800C1DBE].length = 0x600;
        D_800C0138[D_800C1DBE].data = node->data;
        D_800C1DBE++;
        parts[0][(u16) count] = node->data + offset;
        parts[2][(u16) count] = node->addr + offset;
        parts[1][(u16) count] = 0x600 - offset;
        count++;
        n = length - 0x600;
        length = n + offset;
        m = offset - 0x600;
        addr -= m;
      }
      else
      {
        node->len = (length + offset + 0xFF) & ~0xFF;
        D_801177A4 += 0xC;
        tmp = func_800607F0(D_8011779C, D_801177A4);
        D_800C0138[D_800C1DBE].addr = node->addr;
        D_800C0138[D_800C1DBE].length = node->len;
        D_800C0138[D_800C1DBE].data = node->data;
        D_8011779C = tmp;
        parts[0][(u16) count] = node->data + offset;
        parts[2][(u16) count] = node->addr + offset;
        D_800C1DBE++;
        parts[1][(u16) count] = length;
        length = 0;
        count++;
      }
      offset = 0;
    }
    while (length != 0);
  }
  if ((count & 0xFFFF) == 1)
  {
    out->data0 = parts[0][0];
    out->len0 = parts[1][0];
    out->len1 = 0;
    return;
  }
  if (parts[2][0] < parts[2][1])
  {
    out->data0 = parts[0][0];
    out->data1 = parts[0][1];
    out->len0 = parts[1][0];
    out->len1 = parts[1][1];
    return;
  }
  out->data0 = parts[0][1];
  out->data1 = parts[0][0];
  out->len0 = parts[1][1];
  out->len1 = parts[1][0];
}

