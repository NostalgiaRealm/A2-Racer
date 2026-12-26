
/* ==== FUN_0040e1f0 @ 0040e1f0 ==== 
 * signature: uint __watcall FUN_0040e1f0(int * param_1, LPCSTR param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: 0040e1f0-0040e25b;0040e25d-0040e2a4;0040e2a6-0040e374
 */

uint __watcall FUN_0040e1f0(int *param_1,LPCSTR param_2,undefined4 param_3,int *param_4,int param_5)

{
  int *piVar1;
  char *pcVar2;
  int *piVar3;
  uint uVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_EDX;
  uint extraout_EDX_00;
  int extraout_EDX_01;
  uint extraout_EDX_02;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  uint in_stack_00000008;
  undefined4 in_stack_00000010;
  int in_stack_00000014;
  char local_80 [4];
  short local_7c;
  short local_7a;
  short local_78;
  short local_76;
  int iStack_4;
  
  piVar1 = FUN_0040cb00((LPCSTR)param_1);
  if (piVar1 == (int *)0x0) {
    return 1000;
  }
  pcVar2 = (char *)FUN_0040c910(piVar1,extraout_EDX,in_stack_00000008);
  piVar3 = (int *)FUN_0041e6b0(pcVar2,extraout_EDX_00,in_stack_00000008,param_4);
  FUN_0040c910(piVar3,extraout_EDX_01,in_stack_00000008);
  uVar4 = FUN_0041e6b0(local_80,extraout_EDX_02,in_stack_00000008,param_4);
  pcVar2 = (char *)CONCAT31((int3)(uVar4 >> 8),*(byte *)(piVar1 + 3));
  if ((*(byte *)(piVar1 + 3) & 0x20) == 0) {
    iVar5 = ((int)local_76 - (int)local_7a) + 1;
    iVar6 = ((int)local_78 - (int)local_7c) + 1;
    pcVar2 = (char *)FUN_00408060(pcVar2);
    pcVar2 = (char *)FUN_00408060(pcVar2);
    FUN_00408060(pcVar2);
    if (*(int *)(param_5 + 8) == 1) {
      (**(code **)(*(int *)param_5 + 0x1c))();
    }
    if (in_stack_00000014 == 0) {
      uVar7 = (**(code **)(*(int *)param_5 + 0x14))(iVar6,iVar5,in_stack_00000010);
      piVar1 = (int *)((ulonglong)uVar7 >> 0x20);
      uVar4 = (uint)((int)uVar7 != 0);
      iVar5 = extraout_ECX_00;
      if (uVar4 != 0) {
        return uVar4;
      }
    }
    else {
      uVar7 = (**(code **)(*(int *)param_5 + 0xc))(iVar6,iVar5,in_stack_00000010,in_stack_00000014);
      piVar1 = (int *)((ulonglong)uVar7 >> 0x20);
      uVar4 = (uint)((int)uVar7 != 0);
      iVar5 = extraout_ECX;
      if (uVar4 != 0) {
        return uVar4;
      }
    }
    piVar1 = (int *)FUN_0040e080((void *)0x0,piVar1,param_5,iVar5);
    FUN_0040cc70(piVar1);
    if (iStack_4 != 0) {
      FUN_0040aea0(&DAT_0043e53c,0x43eac8,0,0xff);
    }
    return 0;
  }
  FUN_00408060(pcVar2);
  return 0x3e9;
}


