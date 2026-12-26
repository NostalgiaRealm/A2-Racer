
/* ==== set_xvga_resolution @ 0040d349 ==== 
 * signature: undefined __watcall set_xvga_resolution(undefined4 param_1)
 * body: 0040c026-0040c02c;0040d349-0040d36d;0040d371-0040d392;0040d396-0040d441;0040d445-0040d472
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040d36e-0040d370 0040d393-0040d395 0040d442-0040d444
 */

void __watcall set_xvga_resolution(byte *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  byte *in_EBX;
  
  if ((-1 < (int)param_1) && ((int)param_1 < 0x13)) {
    puVar1 = xvga_test_mode_available(DAT_00435b60,param_1,in_EBX);
    if (puVar1 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((byte *)0x0);
    }
    uVar2 = exit_lib_surfaces(puVar1,extraout_EDX);
                    /* WARNING: Subroutine does not return */
    debugmsg(uVar2,extraout_EDX_00,in_EBX);
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(param_1);
}


