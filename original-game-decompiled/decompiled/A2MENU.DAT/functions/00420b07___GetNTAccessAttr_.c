
/* ==== __GetNTAccessAttr_ @ 00420b07 ==== 
 * signature: undefined __watcall __GetNTAccessAttr_(undefined4 param_1, undefined4 * param_2)
 * body: 00420b07-00420b32
 */

void __watcall __GetNTAccessAttr_(int param_1,undefined4 *param_2)

{
  undefined4 *in_EBX;
  
  if (param_1 == 2) {
    *param_2 = 0xc0000000;
  }
  else {
    if (param_1 != 1) {
      *param_2 = 0x80000000;
      *in_EBX = 1;
      return;
    }
    *param_2 = 0x40000000;
  }
  *in_EBX = 0x80;
  return;
}


