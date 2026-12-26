
/* ==== switchD_0040d19b::caseD_f @ 0040d1cb ==== 
 * signature: uint __fastcall caseD_f(undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4, uint param_5)
 * body: 0040d1cb-0040d201
 */

uint __fastcall
switchD_0040d19b::caseD_f
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  return ((((int)(*(uint *)(param_2 + 0x2c) & param_5) >>
           ((byte)*(undefined4 *)(param_2 + 0x3c) & 0x1f)) <<
          ((byte)*(undefined4 *)(param_2 + 0x4c) & 0x1f)) << 8 |
         ((int)(*(uint *)(param_2 + 0x30) & param_5) >>
         ((byte)*(undefined4 *)(param_2 + 0x40) & 0x1f)) <<
         ((byte)*(undefined4 *)(param_2 + 0x50) & 0x1f)) << 8 |
         ((int)(*(uint *)(param_2 + 0x34) & param_5) >>
         ((byte)*(undefined4 *)(param_2 + 0x44) & 0x1f)) <<
         ((byte)*(undefined4 *)(param_2 + 0x54) & 0x1f);
}


