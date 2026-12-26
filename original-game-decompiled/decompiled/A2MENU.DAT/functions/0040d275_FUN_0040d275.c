
/* ==== FUN_0040d275 @ 0040d275 ==== 
 * signature: undefined __watcall FUN_0040d275(undefined4 param_1, undefined4 param_2)
 * body: 0040d275-0040d28c;0040d290-0040d2ad
 */

void __watcall FUN_0040d275(undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined4 extraout_EDX;
  byte *in_EBX;
  
  puVar1 = xvga_test_mode_available(DAT_00435b60,param_2,in_EBX);
  if (puVar1 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    debugmsg(0,extraout_EDX,in_EBX);
  }
                    /* WARNING: Subroutine does not return */
  debugmsg(DAT_00435b64,extraout_EDX,in_EBX);
}


