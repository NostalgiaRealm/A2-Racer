
/* ==== FUN_0041c580 @ 0041c580 ==== 
 * signature: undefined4 __stdcall FUN_0041c580(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0041c580-0041c5e4
 */

undefined4 FUN_0041c580(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  byte *pbVar2;
  
  pbVar2 = *(byte **)(param_1 + 8);
  uVar1 = debugmsg(param_1,*(undefined4 *)(param_1 + 0xc),pbVar2);
  debugmsg(uVar1,extraout_EDX,pbVar2);
  debugmsg(param_4,extraout_EDX_00,pbVar2);
  return 1;
}


