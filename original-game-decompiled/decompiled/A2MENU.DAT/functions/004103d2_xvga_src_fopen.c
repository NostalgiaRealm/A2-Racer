
/* ==== xvga_src_fopen @ 004103d2 ==== 
 * signature: undefined __watcall xvga_src_fopen(undefined4 param_1)
 * body: 004103d2-00410407;00410412-00410426;00410431-004104f0
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00410408-00410411 00410427-00410430 004104f1-004104f8
 */

void __watcall xvga_src_fopen(byte *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar4;
  
  if (DAT_004381e4 == 0) {
    iVar2 = fopen_(param_1,&DAT_0042ce69);
    uVar1 = extraout_EDX;
  }
  else {
    iVar4 = 0;
    for (iVar2 = 0; iVar2 < DAT_004381e0; iVar2 = iVar2 + 1) {
      iVar3 = stricmp_(DAT_004381dc + iVar4,param_1);
      if (iVar3 == 0) {
        DAT_004381d4 = *(byte **)(iVar4 + DAT_004381dc + 0x14);
        DAT_004381d8 = DAT_004381d4 + *(int *)(iVar4 + DAT_004381dc + 0x18);
        break;
      }
      iVar4 = iVar4 + 0x1c;
    }
    if (iVar2 != (short)DAT_004381e0) {
      fseek_(DAT_004381d0,(int)DAT_004381d4);
                    /* WARNING: Subroutine does not return */
      debugmsg(DAT_004381d0,*(undefined4 *)(DAT_004381d0 + 0x10),DAT_004381d4);
    }
    iVar2 = fopen_(param_1,&DAT_0042cec9);
    uVar1 = extraout_EDX_00;
  }
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    debugmsg(0,uVar1,(byte *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  debugmsg(iVar2,uVar1,(byte *)iVar2);
}


