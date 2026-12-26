
/* ==== init_xvga_palette @ 00418bfe ==== 
 * signature: longlong __watcall init_xvga_palette(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00418bfe-00418c36;00418c3a-00418c58;00418c64-00418c99;00418c9d-00418cc6
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00418c37-00418c39 00418c9a-00418c9c
 */

longlong * __watcall
init_xvga_palette(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  byte *pbVar1;
  undefined4 extraout_EDX;
  undefined8 uVar2;
  
  if (DAT_004426e4 == 0) {
    DAT_004426e0 = LocalAlloc(0x40,0x400);
    if (DAT_004426e0 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((byte *)0x0);
    }
    if (8 < DAT_00435b6c) {
                    /* WARNING: Subroutine does not return */
      debugmsg(DAT_004426e0,extraout_EDX,(byte *)param_2);
    }
    uVar2 = (**(code **)(*DAT_00438128 + 0x14))(DAT_00438128,0x44,DAT_004426e0,&DAT_004426dc,0);
    if ((undefined8 *)uVar2 != (undefined8 *)0x0) {
      pbVar1 = (byte *)dd_error_string((undefined8 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),param_2);
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar1);
    }
    DAT_004426e4 = 1;
    attach_xvga_palette();
    attach_xvga_palette();
    attach_xvga_palette();
  }
  return (longlong *)0x0;
}


