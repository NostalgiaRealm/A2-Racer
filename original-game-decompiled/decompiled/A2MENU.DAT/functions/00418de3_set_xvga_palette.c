
/* ==== set_xvga_palette @ 00418de3 ==== 
 * signature: undefined4 __watcall set_xvga_palette(undefined4 param_1, int param_2)
 * body: 00418de3-00418e0d;00418e11-00418e29;00418e2d-00418e52;00418e56-00418e83;00418e87-00418e8b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00418e0e-00418e10 00418e2a-00418e2c 00418e53-00418e55 00418e84-00418e86 00418e0e-00418e10 00418e2a-00418e2c 00418e53-00418e55 00418e84-00418e86
 */

undefined4 __watcall set_xvga_palette(byte *param_1,int param_2)

{
  byte *pbVar1;
  int in_EBX;
  undefined8 uVar2;
  
  if (DAT_004426e8 == 0) {
    if (DAT_004426e4 == 0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(param_1);
    }
    if (param_2 < 0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(param_1);
    }
    if ((param_2 + in_EBX < 0) || (0x100 < param_2 + in_EBX)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((byte *)(param_2 + in_EBX));
    }
    uVar2 = (**(code **)(*DAT_004426dc + 0x18))(DAT_004426dc,0,param_2);
    if ((undefined8 *)uVar2 != (undefined8 *)0x0) {
      pbVar1 = (byte *)dd_error_string((undefined8 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),in_EBX);
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar1);
    }
  }
  return 0;
}


