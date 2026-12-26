
/* ==== attach_xvga_palette @ 00418cea ==== 
 * signature: undefined __watcall attach_xvga_palette(void)
 * body: 00418cea-00418d1b;00418d1f-00418d64;00418d6d-00418dd9;00418ddd-00418de2
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00418d1c-00418d1e 00418d65-00418d6c 00418dda-00418ddc
 */

void __watcall attach_xvga_palette(void)

{
  byte *in_EAX;
  byte *pbVar1;
  undefined4 in_EBX;
  undefined8 uVar2;
  
  if (DAT_004426e8 == 0) {
    if (DAT_004426e4 == 0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(in_EAX);
    }
    if (in_EAX == (byte *)0x0) {
      uVar2 = (**(code **)(*DAT_00438130 + 0x7c))(DAT_00438130,DAT_004426dc);
      if ((undefined8 *)uVar2 != (undefined8 *)0x0) {
        pbVar1 = (byte *)dd_error_string((undefined8 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),in_EBX)
        ;
        goto LAB_00418d60;
      }
    }
    else if (in_EAX < (byte *)0x2) {
      uVar2 = (**(code **)(*DAT_00438134 + 0x7c))(DAT_00438134,DAT_004426dc);
      if ((undefined8 *)uVar2 != (undefined8 *)0x0) {
        pbVar1 = (byte *)dd_error_string((undefined8 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),in_EBX)
        ;
        goto LAB_00418d60;
      }
    }
    else {
      if (in_EAX != (byte *)0x2) {
                    /* WARNING: Subroutine does not return */
        fatal_exit(in_EAX);
      }
      uVar2 = (**(code **)(*DAT_00438138 + 0x7c))(DAT_00438138,DAT_004426dc);
      if ((undefined8 *)uVar2 != (undefined8 *)0x0) {
        pbVar1 = (byte *)dd_error_string((undefined8 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),in_EBX)
        ;
LAB_00418d60:
                    /* WARNING: Subroutine does not return */
        fatal_exit(pbVar1);
      }
    }
  }
  return;
}


