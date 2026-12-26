
/* ==== FUN_0043e774 @ 0043e774 ==== 
 * signature: undefined __watcall FUN_0043e774(void)
 * body: 0043e774-0043e799
 */

byte * __watcall FUN_0043e774(byte *param_1,uint param_2)

{
  byte *pbVar1;
  
  pbVar1 = param_1;
  if (param_1 == (byte *)0x0) {
LAB_0043e795:
    pbVar1 = (byte *)0x0;
  }
  else {
    for (; *pbVar1 != 0; pbVar1 = pbVar1 + 1) {
    }
    for (; *pbVar1 != param_2; pbVar1 = pbVar1 + -1) {
      if (pbVar1 == param_1) goto LAB_0043e795;
    }
  }
  return pbVar1;
}


