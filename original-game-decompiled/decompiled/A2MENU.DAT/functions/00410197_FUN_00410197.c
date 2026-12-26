
/* ==== FUN_00410197 @ 00410197 ==== 
 * signature: undefined __watcall FUN_00410197(undefined4 param_1)
 * body: 00410043-00410047;00410197-00410215;00410219-0041024a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00410048-00410054
 */

void __watcall FUN_00410197(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 in_EBX;
  undefined4 in_stack_00000018;
  
  fclose_(DAT_004381cc,&DAT_0042ccae,in_EBX);
  DAT_004381d0 = fopen_(in_stack_00000018,extraout_EDX);
  if (DAT_004381d0 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)0x0);
  }
  iVar2 = 0x1c;
  DAT_004381d8 = filelength_(*(undefined8 **)(DAT_004381d0 + 0x10),extraout_EDX_00,in_EBX);
  iVar1 = DAT_004381dc;
  if (DAT_004381e0 + -1 < 1) {
    *(int *)(DAT_004381dc + 0x18) = (int)DAT_004381d8 - *(int *)(DAT_004381dc + 0x14);
    DAT_004381e4 = 1;
                    /* WARNING: Subroutine does not return */
    debugmsg(1,iVar1,(byte *)0x0);
  }
  *(int *)(DAT_004381dc + 0x18) =
       *(int *)(iVar2 + 0x14 + DAT_004381dc) - *(int *)(DAT_004381dc + 0x14);
                    /* WARNING: Subroutine does not return */
  debugmsg(DAT_004381dc,0x1c,(byte *)0x1);
}


