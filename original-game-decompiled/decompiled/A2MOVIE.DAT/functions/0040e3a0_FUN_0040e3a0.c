
/* ==== FUN_0040e3a0 @ 0040e3a0 ==== 
 * signature: undefined4 __watcall FUN_0040e3a0(int * param_1, LPCSTR param_2, int param_3)
 * body: 0040e3a0-0040e4e3;0040e4e5-0040e51a
 */

undefined4 __watcall FUN_0040e3a0(int *param_1,LPCSTR param_2,int param_3)

{
  int *piVar1;
  char *pcVar2;
  int *piVar3;
  uint uVar4;
  int *in_ECX;
  int iVar5;
  int extraout_ECX;
  int extraout_EDX;
  uint extraout_EDX_00;
  int extraout_EDX_01;
  uint extraout_EDX_02;
  undefined4 extraout_EDX_03;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  int *in_stack_00000004;
  int in_stack_0000000c;
  char local_80 [4];
  short local_7c;
  short local_7a;
  short local_78;
  short local_76;
  
  piVar1 = FUN_0040cb00((LPCSTR)param_1);
  if (piVar1 == (int *)0x0) {
    FUN_00408060((char *)0x0);
    return 1000;
  }
  pcVar2 = (char *)FUN_0040c910(piVar1,extraout_EDX,(DWORD)piVar1);
  piVar3 = (int *)FUN_0041e6b0(pcVar2,extraout_EDX_00,(uint)piVar1,in_ECX);
  FUN_0040c910(piVar3,extraout_EDX_01,(DWORD)piVar1);
  uVar4 = FUN_0041e6b0(local_80,extraout_EDX_02,(uint)piVar1,in_ECX);
  pcVar2 = (char *)CONCAT31((int3)(uVar4 >> 8),*(byte *)(piVar1 + 3));
  if ((*(byte *)(piVar1 + 3) & 0x20) != 0) {
    FUN_00408060(pcVar2);
    return 0x3e9;
  }
  iVar5 = (int)local_7a;
  iVar6 = local_76 - iVar5;
  iVar7 = ((int)local_78 - (int)local_7c) + 1;
  pcVar2 = (char *)FUN_00408060(pcVar2);
  pcVar2 = (char *)FUN_00408060(pcVar2);
  FUN_00408060(pcVar2);
  if (in_stack_00000004[2] == 0) {
    uVar8 = (**(code **)(*in_stack_00000004 + 0x18))(iVar7,iVar6 + 1);
    iVar5 = extraout_ECX;
  }
  else {
    uVar8 = CONCAT44(extraout_EDX_03,in_stack_00000004[3]);
    if (in_stack_00000004[4] < iVar7) {
      return 0xbb9;
    }
  }
  piVar1 = (int *)FUN_0040e080((void *)uVar8,(int *)((ulonglong)uVar8 >> 0x20),(int)piVar1,iVar5);
  FUN_0040cc70(piVar1);
  if (in_stack_0000000c != 0) {
    FUN_0040aea0(&DAT_0043e53c,0x43eac8,0,0xff);
  }
  return 0;
}


