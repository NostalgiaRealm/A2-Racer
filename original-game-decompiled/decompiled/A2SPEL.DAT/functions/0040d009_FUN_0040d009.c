
/* ==== FUN_0040d009 @ 0040d009 ==== 
 * signature: undefined __watcall FUN_0040d009(void)
 * body: 0040d009-0040d0de;0040d0e2-0040d11d;0040d126-0040d12b
 */

void __watcall FUN_0040d009(void)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int extraout_EDX;
  uint uVar4;
  byte *pbVar5;
  
  iVar1 = DAT_0047300c * 4;
  for (iVar2 = 0; iVar2 < iVar1; iVar2 = iVar2 + 4) {
    *(undefined4 *)(&DAT_004731fc + iVar2) = 0;
  }
  for (iVar1 = 0; iVar1 < DAT_0047657c; iVar1 = iVar1 + 1) {
    uVar4 = 0;
    do {
      iVar2 = FUN_004052ee(iVar1,uVar4);
      if (iVar2 != -1) {
        *(int *)(&DAT_004731fc + iVar2 * 4) = *(int *)(&DAT_004731fc + iVar2 * 4) + 1;
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < 0xb);
  }
  pbVar3 = (byte *)0x0;
  pbVar5 = (byte *)0x0;
  iVar1 = 0;
  while( true ) {
    if (DAT_0047300c <= (int)pbVar3) {
      return;
    }
    if ((*(int *)(pbVar5 + 0x4731fc) == 0) && (*(int *)(iVar1 + 0xe8 + (int)DAT_00473008) != 0)) {
      debugmsg(DAT_0045b228,iVar1,pbVar5);
      iVar1 = extraout_EDX;
    }
    if ((1 < *(int *)(pbVar5 + 0x4731fc)) && (*(int *)(iVar1 + 0xe8 + (int)DAT_00473008) != 0))
    break;
    if ((0 < *(int *)(pbVar5 + 0x4731fc)) && (*(int *)(iVar1 + 0xe8 + (int)DAT_00473008) == 0)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(DAT_00473008,iVar1,(uint)pbVar5,pbVar3);
    }
    pbVar5 = pbVar5 + 4;
    iVar1 = iVar1 + 0x100;
    pbVar3 = pbVar3 + 1;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(DAT_00473008,iVar1,(uint)pbVar5,pbVar3);
}


