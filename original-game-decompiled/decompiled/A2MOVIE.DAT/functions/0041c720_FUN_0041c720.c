
/* ==== FUN_0041c720 @ 0041c720 ==== 
 * signature: undefined __watcall FUN_0041c720(int param_1, int param_2, DWORD param_3, int param_4)
 * body: 0041c720-0041c869
 */

void __watcall FUN_0041c720(int param_1,int param_2,DWORD param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_EAX;
  int iVar5;
  int iVar6;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar7;
  int iVar8;
  int in_stack_00000004;
  int in_stack_00000008;
  DWORD in_stack_0000000c;
  int in_stack_00000010;
  
  iVar1 = FUN_0040c0e0(param_1);
  iVar8 = *(int *)(DAT_0043ee54 + in_stack_00000004 * 0xc);
  iVar2 = *(int *)(iVar1 + 0x10) / 2;
  iVar6 = *(int *)(iVar1 + 0x14) >> 0x1f;
  iVar3 = *(int *)(iVar1 + 0x14) / 2;
  if (in_stack_00000010 + -2 == 0) {
    iVar8 = iVar8 + -1;
    if (-1 < iVar8) {
      iVar4 = 0;
      do {
        iVar7 = in_stack_00000004;
        iVar6 = FUN_0040bc50(iVar4,iVar6);
        iVar4 = FUN_0040bfe0(iVar6);
        iVar4 = FUN_0040bf90(iVar4 + iVar3);
        FUN_00413970(iVar4 + iVar2,iVar2,iVar6,iVar7,0);
        if (*(int *)(iVar1 + 0x1d) != 0) {
          FUN_0040bb50(*(int *)(iVar1 + 0x25),*(int *)(iVar1 + 0x21),iVar6,*(int *)(iVar1 + 0x29),
                       in_stack_00000008);
        }
        Sleep(in_stack_0000000c);
        iVar8 = iVar8 + -1;
        iVar4 = extraout_EAX;
        iVar6 = extraout_EDX_00;
      } while (-1 < iVar8);
    }
  }
  else {
    iVar7 = 0;
    iVar4 = in_stack_00000010 + -2;
    if (0 < iVar8) {
      do {
        iVar5 = in_stack_00000004;
        iVar6 = FUN_0040bc50(iVar4,iVar6);
        iVar4 = FUN_0040bfe0(iVar6);
        iVar4 = FUN_0040bf90(iVar4 + iVar3);
        FUN_00413970(iVar4 + iVar2,iVar2,iVar6,iVar5,0);
        if (*(int *)(iVar1 + 0x1d) != 0) {
          FUN_0040bb50(*(int *)(iVar1 + 0x25),*(int *)(iVar1 + 0x21),iVar6,*(int *)(iVar1 + 0x29),
                       in_stack_00000008);
        }
        Sleep(in_stack_0000000c);
        iVar7 = iVar7 + 1;
        iVar4 = iVar8;
        iVar6 = extraout_EDX;
      } while (iVar7 < iVar8);
      return;
    }
  }
  return;
}


