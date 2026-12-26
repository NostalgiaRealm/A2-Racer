
/* ==== __GetNTCreateAttr_ @ 00420ada ==== 
 * signature: undefined __watcall __GetNTCreateAttr_(undefined4 param_1, undefined4 * param_2)
 * body: 00420ada-00420b06
 */

void __watcall __GetNTCreateAttr_(uint param_1,undefined4 *param_2)

{
  byte *in_EBX;
  
  if ((param_1 & 1) == 0) {
    *param_2 = 0xc0000000;
    in_EBX[0] = 0x80;
    in_EBX[1] = 0;
    in_EBX[2] = 0;
    in_EBX[3] = 0;
  }
  else {
    *param_2 = 0x80000000;
    in_EBX[0] = 1;
    in_EBX[1] = 0;
    in_EBX[2] = 0;
    in_EBX[3] = 0;
  }
  if ((param_1 & 2) != 0) {
    *in_EBX = *in_EBX | 2;
  }
  if ((param_1 & 4) != 0) {
    *in_EBX = *in_EBX | 4;
  }
  return;
}


