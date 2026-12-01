#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80235974 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80032F14 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009CDA4 in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 func_800A9250(void);
s32 osVirtualToPhysical(s32);
extern volatile s32 D_A4040000;
s32 func_800A92C0(s32 direction, s32 spAddress, s32 dramAddress, s32 length) ;
                                 
                                   
                           
                                                                   
                                                                    
                                                     
                                 
             
 

s32 func_800390A0(s32);
unsigned int func_800390CC(void);
extern u8 D_80060E50;
extern s8 D_8011F626;
extern u8 D_8011FD44;

s32 func_80049C94(void) {
    s32 i;
    s32 status = 0;
    s32 count;
    s32 result;
    s64 checkState;
    s64 *checkStatePtr = &checkState;
    if (D_80060E50 == 0) goto done;
    D_8011F626 = 1;
    if ((u8)func_800390CC() == 0) {
        if ((count = D_8011FD44) > 0) {
            i = 0;
            do {
                status |= func_800390A0(i);
                i++;
            } while (i < D_8011FD44);
        }
    } else {
        status = 1;
    }
clear:
    D_8011F626 = 0;
done:
    return (u8)status == 0;
}

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) 0
#endif
void cordicSinCos(f64, f64 *, f64 *); extern f64 D_800D6FE0,D_800D6FE8,D_800D6FF0,D_800D6FF8;
f64 func_800AB330(f64 arg0) ;                                                                                                                                                                                                                                                           

void func_80011938(s32, s16);
void func_80081758(s32);
extern s16 D_800E1A80[];
extern s8 D_8010D434[], D_8010D436[], D_80115108[], D_8011510C[];
void func_800820BC(void) ;
              
                           
                
                
        
                  
                                 
                         
                                                                         
                                                    
            
                 
                                           
                    
                    
                    
 

