
/* ==== FUN_0040f600 @ 0040f600 ==== 
 * signature: int __watcall FUN_0040f600(int * param_1, LPCSTR param_2, undefined4 param_3, int param_4)
 * body: 0040f600-0040f614;0040f616-0040f65b
 */

int __watcall FUN_0040f600(int *param_1,LPCSTR param_2,uint param_3,int param_4)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  int *extraout_ECX;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint uVar5;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  int unaff_EBP;
  int iVar6;
  int *unaff_ESI;
  undefined4 unaff_EDI;
  int iVar7;
  int *in_stack_00000004;
  undefined4 in_stack_0000000c;
  int in_stack_00000010;
  uint auStack_4c [2];
  int *local_44;
  char local_38 [4];
  int iStack_34;
  int iStack_30;
  int local_28;
  int local_24;
  char *local_20;
  short local_1a;
  uint uStack_c;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  auStack_4c[0] = param_3;
  piVar1 = FUN_0040cb00((LPCSTR)param_1);
  local_44 = piVar1;
  if (piVar1 == (int *)0x0) {
    FUN_00408060((char *)0x0);
    return 1000;
  }
  pcVar2 = (char *)FUN_0041e6b0(local_38,extraout_EDX,param_3,(int *)param_4);
  pcVar2 = (char *)FUN_0041e6b0(pcVar2,extraout_EDX_00,param_3,&local_28);
  pcVar2 = (char *)FUN_00408060(pcVar2);
  FUN_00408060(pcVar2);
  pcVar2 = (char *)FUN_00408060(local_20);
  pcVar2 = (char *)FUN_00408060(pcVar2);
  if (local_1a != 0x18) {
    pcVar2 = (char *)FUN_00408230(pcVar2);
  }
  if ((local_24 < 0) || (0x800 < local_24)) {
    FUN_00408230(pcVar2);
  }
  if (((int)local_20 < 0) || (0x800 < (int)local_20)) {
    FUN_00408230(local_20);
  }
  if (in_stack_00000004[2] == 1) {
    (**(code **)(*in_stack_00000004 + 0x1c))();
  }
  if (in_stack_00000010 == 0) {
    pcVar2 = (char *)(**(code **)(*in_stack_00000004 + 0x14))(local_24,local_20,in_stack_0000000c);
    if (pcVar2 != (char *)0x0) {
      FUN_00408060(pcVar2);
      return (int)pcVar2;
    }
  }
  else {
    pcVar2 = (char *)(**(code **)(*in_stack_00000004 + 0xc))
                               (local_24,local_20,in_stack_0000000c,in_stack_00000010);
    if (pcVar2 != (char *)0x0) {
      FUN_00408060(pcVar2);
      return (int)pcVar2;
    }
  }
  iVar3 = FUN_004052f0((int)in_stack_00000004);
  uVar5 = (in_stack_00000004[3] + -1) * unaff_EBP;
  piVar4 = (int *)(iVar3 + uVar5);
  uStack_c = 0;
  iVar3 = iStack_34;
  if (0 < iStack_30) {
    do {
      iVar7 = 0;
      iVar6 = 0;
      piStack_4 = piVar4;
      if (0 < iVar3) {
        do {
          pcVar2 = (char *)FUN_0041e6b0((char *)auStack_4c,uVar5,(uint)in_stack_00000004,piVar4);
          piVar4 = (int *)&stack0xffffffab;
          pcVar2 = (char *)FUN_0041e6b0(pcVar2,extraout_EDX_01,(uint)in_stack_00000004,piVar4);
          FUN_0041e6b0(pcVar2,(uint)auStack_8,(uint)in_stack_00000004,piVar4);
          if ((*(byte *)(piVar1 + 3) & 0x20) != 0) {
            return 0x3e9;
          }
          uVar5 = FUN_0040d310(in_stack_00000004 + 8,
                               (uint)CONCAT11(auStack_8[0],(char)((uint)unaff_EDI >> 0x18)) << 8 |
                               auStack_4c[0] & 0xff);
          iVar3 = FUN_0040d250(in_stack_00000004 + 8,(undefined4 *)(iVar7 + (int)piStack_4),uVar5);
          iVar7 = iVar7 + iVar3;
          iVar6 = iVar6 + 1;
          iVar3 = iStack_34;
          piVar4 = extraout_ECX;
          uVar5 = extraout_EDX_02;
          piVar1 = unaff_ESI;
        } while (iVar6 < iStack_34);
      }
      piVar4 = (int *)((int)piStack_4 - unaff_EBP);
      uVar5 = uStack_c + 1;
      uStack_c = uVar5;
    } while ((int)uVar5 < iStack_30);
  }
  piStack_4 = piVar4;
  piVar1 = (int *)FUN_00405360(in_stack_00000004,piVar4);
  FUN_0040cc70(piVar1);
  return 0;
}


