
/* ==== xvga_src_fseek @ 00410259 ==== 
 * signature: undefined __watcall xvga_src_fseek(undefined4 param_1, int param_2)
 * body: 00410259-00410272;00410276-0041028f;00410295-004102e9;004102f6-00410324;00410331-0041035f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00410273-00410275 00410290-00410294 004102ea-004102f5 00410325-00410330 00410273-00410275 004102ea-004102f5 00410325-00410330
 */

void __watcall xvga_src_fseek(byte *param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *in_EBX;
  
  if (param_1 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)0x0);
  }
  if ((DAT_004381e4 == 0) ||
     (pbVar1 = param_1 + 0x10, param_1 = DAT_004381d0,
     *(int *)pbVar1 != *(int *)(DAT_004381d0 + 0x10))) {
                    /* WARNING: Subroutine does not return */
    debugmsg(param_1,param_2,in_EBX);
  }
  iVar2 = DAT_004381d4 + param_2;
  if (in_EBX == (byte *)0x0) {
    if ((DAT_004381d8 < iVar2) || (iVar2 < DAT_004381d4)) {
LAB_004102e5:
                    /* WARNING: Subroutine does not return */
      fatal_exit(DAT_004381d0);
    }
  }
  else if ((byte *)0x1 < in_EBX) {
    if (in_EBX != (byte *)0x2) goto LAB_004102e5;
    iVar2 = DAT_004381d8 + param_2;
    if (DAT_004381d8 < iVar2) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(DAT_004381d0);
    }
  }
  fseek_(DAT_004381d0,iVar2);
  return;
}


