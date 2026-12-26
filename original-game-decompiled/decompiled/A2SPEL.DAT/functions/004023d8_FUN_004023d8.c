
/* ==== FUN_004023d8 @ 004023d8 ==== 
 * signature: undefined __watcall FUN_004023d8(undefined4 param_1, undefined4 param_2)
 * body: 004023d8-0040243e
 */

void __watcall FUN_004023d8(undefined4 param_1,undefined4 param_2)

{
  byte *in_EBX;
  
  debugmsg(param_1,param_2,in_EBX);
  *(undefined4 *)(DAT_00476774 + DAT_0045b22c * 0x4b + 0x2c) = DAT_00457984;
  FUN_00423d2c(DAT_0045b22c,&DAT_004576d0);
  *(code **)(DAT_00476774 + 0x20 + DAT_0045b22c * 0x4b) = FUN_00402468;
  return;
}


