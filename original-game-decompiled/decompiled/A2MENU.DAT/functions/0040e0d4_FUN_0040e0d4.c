
/* ==== FUN_0040e0d4 @ 0040e0d4 ==== 
 * signature: undefined4 __watcall FUN_0040e0d4(void)
 * body: 0040dfe7-0040dfeb;0040e0d4-0040e14c;0040e150-0040e1aa;0040e1ae-0040e225;0040e22f-0040e238
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040e14d-0040e14f 0040e1ab-0040e1ad
 */

undefined4 __watcall FUN_0040e0d4(void)

{
  byte *pbVar1;
  char *pcVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 extraout_EDX;
  HLOCAL extraout_EDX_00;
  HLOCAL pvVar5;
  byte *in_EBX;
  int unaff_EDI;
  undefined8 uVar6;
  
  uVar6 = (**(code **)(*DAT_0043817c + 0x18))(DAT_0043817c,DAT_00438154,3);
  pvVar5 = (HLOCAL)((ulonglong)uVar6 >> 0x20);
  if ((int)uVar6 != 0) {
    pcVar2 = ds_error_string();
                    /* WARNING: Subroutine does not return */
    debugmsg(pcVar2,extraout_EDX,in_EBX);
  }
  DAT_004381b8 = 1;
  if (DAT_004381bc == 0) {
    DAT_00438194 = LocalAlloc(0x40,(int)in_EBX << 6);
    if (DAT_00438194 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((byte *)0x0);
    }
    DAT_004381bc = 1;
    pvVar5 = extraout_EDX_00;
  }
  pbVar3 = (byte *)0x0;
  DAT_00438198 = in_EBX;
  while ((int)pbVar3 < (int)in_EBX * 0x40) {
    pbVar1 = pbVar3 + (int)DAT_00438194 + 0x30;
    pbVar1[0] = 0;
    pbVar1[1] = 0;
    pbVar1[2] = 0;
    pbVar1[3] = 0;
    pbVar1 = pbVar3 + (int)DAT_00438194 + 0x38;
    pbVar1[0] = 0;
    pvVar5 = DAT_00438194;
    pbVar1[1] = 0;
    pbVar1[2] = 0;
    pbVar1[3] = 0;
    pbVar3 = pbVar3 + 0x40;
    pbVar1 = pbVar3 + (int)DAT_00438194 + -0xc;
    pbVar1[0] = 0;
    pbVar1[1] = 0;
    pbVar1[2] = 0;
    pbVar1[3] = 0;
  }
  if ((-1 < unaff_EDI) && (unaff_EDI < 0xe)) {
    if ((unaff_EDI != 0xe) && (DAT_004381c0 == 0)) {
      iVar4 = set_output_format(*(undefined4 *)(&DAT_00435d04 + unaff_EDI * 0x10),
                                *(undefined4 *)(&DAT_00435d08 + unaff_EDI * 0x10));
      if (iVar4 != 0) {
        return 0x2afa;
      }
                    /* WARNING: Subroutine does not return */
      debugmsg(*(undefined4 *)(&DAT_00435d08 + unaff_EDI * 0x10),
               *(undefined4 *)(&DAT_00435d04 + unaff_EDI * 0x10),(byte *)0x1);
    }
                    /* WARNING: Subroutine does not return */
    debugmsg(pbVar3,pvVar5,(byte *)((int)in_EBX * 0x40));
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(pbVar3);
}


