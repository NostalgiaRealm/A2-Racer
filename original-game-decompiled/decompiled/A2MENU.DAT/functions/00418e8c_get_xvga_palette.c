
/* ==== get_xvga_palette @ 00418e8c ==== 
 * signature: undefined4 __watcall get_xvga_palette(undefined4 param_1, int param_2)
 * body: 00418e8c-00418f37
 */

undefined4 __watcall get_xvga_palette(byte *param_1,int param_2)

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
    uVar2 = (**(code **)(*DAT_004426dc + 0x10))(DAT_004426dc,0,param_2);
    if ((undefined8 *)uVar2 != (undefined8 *)0x0) {
      pbVar1 = (byte *)dd_error_string((undefined8 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),in_EBX);
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar1);
    }
  }
  return 0;
}


