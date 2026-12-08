#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK ;
typedef s8 M2C_UNK8 ;
typedef s16 M2C_UNK16 ;
typedef s32 M2C_UNK32 ;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits ;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits ;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
void waitSpriteFrames ( void * , s32 , u32 , s32 ) ;
void spawnSpriteGroup ( s32 , s32 , s32 * ) ;
void recordMenuChoice ( void ) ;
s32 playSfxFromBank ( s32 , s32 ) ;
void freeSpritesByGroup ( s32 ) ;
void waitFrames ( s32 ) ;
void endCurrentTask ( void ) ;
M2C_UNK runCollectBurstEffect ( M2C_UNK * , f32 * , M2C_UNK , M2C_UNK ) ;
extern M2C_UNK D_80058E9C ;
extern M2C_UNK D_80058ED0 ;
extern s32 gTimeStepFrames ;
extern void * gLinkedActors ;
extern M2C_UNK gControllers ;
extern s32 D_8011BD40 ;
extern f32 turnAngle ;
extern s32 gSpriteSequenceFlags [ ] ;
extern s32 setSpriteTintDefault ;
extern s32 setSpriteTintGreen ;
/* Result task for a race round: spins the turn angle for 30 frames, then shows the win sprite and sfx when outcome is 3 (default otherwise) and records the menu choice. */ void runResultTask ( s32 outcome ) {
f32 __repair_pin_0 ;
f32 winPos [ 3 ] ;
s32 frame ;
void * self ;
void * selfSfxBank ;
frame = 0x1D ;
self = gLinkedActors ;
gSpriteSequenceFlags [ 0 ] |= 0x100 ;
selfSfxBank = M2C_FIELD ( self , M2C_UNK * * , 0x1EC ) ;
for ( ;
;
) {
do { turnAngle -= ( __repair_pin_0 = 0.10471975f ) ;
M2C_FIELD ( self , f32 * , 0x78 ) = ( f32 ) ( M2C_FIELD ( self , f32 * , 0x78 ) + ( __repair_pin_0 = 0.10471975f ) ) ;
waitFrames ( 1 ) ;
frame -= 1 ; } while (0);
if ( frame != - 1 ) {
continue ;
}
break ;
}
while ( D_8011BD40 & 1 ) {
waitFrames ( 1 ) ;
}
winPos [ 0 ] = M2C_FIELD ( self , f32 * , 0x68 ) ;
winPos [ 1 ] = M2C_FIELD ( self , f32 * , 0x6C ) + 256.0f ;
winPos [ 2 ] = M2C_FIELD ( self , f32 * , 0x70 ) ;
if ( outcome == 3 ) {
spawnSpriteGroup ( ( s32 ) & D_80058E9C , 0x301 , & setSpriteTintGreen ) ;
waitSpriteFrames ( & gControllers , 0x64 , 8U , 0 ) ;
freeSpritesByGroup ( 0x300 ) ;
playSfxFromBank ( M2C_FIELD ( selfSfxBank , s32 * , 8 ) , 0x1C ) ;
runCollectBurstEffect ( & gControllers , winPos , 6 , 2 ) ;
}
else {
playSfxFromBank ( 6 , 0x1C ) ;
spawnSpriteGroup ( ( s32 ) & D_80058ED0 , 0x301 , & setSpriteTintDefault ) ;
waitSpriteFrames ( & gControllers , 0x64 , 8U , 0 ) ;
}
waitFrames ( 0x3C / ( s32 ) gTimeStepFrames ) ;
recordMenuChoice ( ) ;
endCurrentTask ( ) ;
}

