
/* ==== FUN_004062ba @ 004062ba ==== 
 * signature: undefined __watcall FUN_004062ba(int param_1)
 * body: 004062ba-004062bb
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */

void __watcall FUN_004062ba(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  char *unaff_EDI;
  int iVar9;
  
  iVar2 = -*(int *)(in_ECX + 0x40);
  *unaff_EDI = *unaff_EDI + (char)((uint)in_ECX >> 8);
  **(char **)(&stack0x00000010 + iVar2) =
       **(char **)(&stack0x00000010 + iVar2) +
       (char)((uint)*(undefined4 *)(&stack0x00000014 + iVar2) >> 8);
  **(char **)(&stack0x00000020 + iVar2) =
       **(char **)(&stack0x00000020 + iVar2) +
       (char)((uint)*(undefined4 *)(&stack0x00000034 + iVar2) >> 8);
  iVar9 = *(int *)(&stack0x00000040 + iVar2);
  iVar8 = *(int *)(&stack0x00000048 + iVar2);
  iVar7 = *(int *)(&stack0x00000050 + iVar2);
  uVar6 = *(undefined4 *)(&stack0x00000054 + iVar2);
  iVar4 = *(int *)(&stack0x00000058 + iVar2);
  uVar3 = *(undefined4 *)(&stack0x0000005c + iVar2);
  pcVar1 = (char *)(iVar4 + 0x61);
  cVar5 = (char)uVar6;
  *pcVar1 = *pcVar1 + cVar5;
  pcVar1 = (char *)(iVar8 + 0x61);
  *pcVar1 = *pcVar1 + cVar5;
  pcVar1 = (char *)(iVar4 + 0x61);
  *pcVar1 = *pcVar1 + (char)iVar7;
  pcVar1 = (char *)(iVar8 + 0x61);
  *pcVar1 = *pcVar1 + (char)iVar7;
  pcVar1 = (char *)(iVar9 + 0x61);
  *pcVar1 = *pcVar1 + (char)((uint)uVar6 >> 8);
  cVar5 = (char)((uint)iVar7 >> 8);
  *(char *)(iVar7 + 0x61) = *(char *)(iVar7 + 0x61) + cVar5;
  pcVar1 = (char *)(iVar9 + 0x61);
  *pcVar1 = *pcVar1 + cVar5;
  *(char *)(iVar7 + -0x65ffbf9f) = *(char *)(iVar7 + -0x65ffbf9f) + (char)uVar3 + '\b';
  *(char *)(*(int *)(&stack0x00000064 + iVar2) + -0x5dffbf9f) =
       *(char *)(*(int *)(&stack0x00000064 + iVar2) + -0x5dffbf9f) +
       (char)*(undefined4 *)(&stack0x00000070 + iVar2);
  *(char *)(*(int *)(&stack0x00000084 + iVar2) + -0x42ffbf9f) =
       *(char *)(*(int *)(&stack0x00000084 + iVar2) + -0x42ffbf9f) +
       (char)((uint)(*(int *)(&stack0x0000009c + iVar2) + 1) >> 8);
  iVar4 = *(int *)(&stack0x0000019c + iVar2);
  pcVar1 = (char *)(iVar4 + 0x6a909091);
  *pcVar1 = *pcVar1 + (char)*(undefined4 *)(&stack0x00000194 + iVar2);
                    /* WARNING: Could not recover jumptable at 0x00406321. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar4 + 0x35))();
  return;
}


