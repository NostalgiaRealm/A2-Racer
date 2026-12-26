
/* ==== FUN_0040e6f0 @ 0040e6f0 ==== 
 * signature: int __watcall FUN_0040e6f0(void * param_1, LPCSTR param_2, uint param_3, uint param_4)
 * body: 0040e6f0-0040e7a3;0040e7a5-0040e7e3;0040e7e5-0040e8f1;0040e8f3-0040e978;0040e97a-0040e9d1;0040e9d3-0040ea14
 */

int __watcall FUN_0040e6f0(void *param_1,LPCSTR param_2,uint param_3,uint param_4)

{
  void *pvVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char **ppcVar9;
  int *extraout_ECX;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  uint extraout_EDX_03;
  uint extraout_EDX_04;
  uint extraout_EDX_05;
  uint extraout_EDX_06;
  int iVar10;
  int iVar11;
  void **ppvVar12;
  void *in_stack_00000004;
  uint in_stack_0000000c;
  uint in_stack_00000010;
  undefined1 local_137 [3];
  uint local_134;
  char *local_130;
  undefined1 local_12a;
  undefined4 local_129;
  int *local_124;
  uint local_120;
  int local_11c;
  uint local_118;
  undefined1 local_114 [32];
  undefined1 local_f4 [232];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pvVar1 = ExceptionList;
  ppvVar12 = &ExceptionList;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0042819b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = FUN_0040cb00(pvVar1);
  if (piVar2 == (int *)0x0) {
    FUN_00408060((char *)0x0);
    pcVar3 = (char *)0x3e8;
  }
  else {
    pcVar3 = (char *)FUN_0041e6b0(local_137,extraout_EDX,param_3,(int *)param_4);
    piVar2 = (int *)local_137;
    pcVar3 = (char *)FUN_0041e6b0(pcVar3,extraout_EDX_00,param_3,piVar2);
    FUN_0041e6b0(pcVar3,(uint)&local_12a,param_3,piVar2);
    iVar10 = 9;
    uVar6 = extraout_EDX_01;
    do {
      pcVar3 = (char *)FUN_0041e6b0(local_137,uVar6,param_3,piVar2);
      iVar10 = iVar10 + -1;
      uVar6 = extraout_EDX_02;
    } while (iVar10 != 0);
    ppcVar9 = &local_130;
    pcVar3 = (char *)FUN_0041e6b0(pcVar3,extraout_EDX_02,param_3,(int *)ppcVar9);
    FUN_0041e6b0(pcVar3,(uint)&local_134,param_3,(int *)ppcVar9);
    pcVar3 = (char *)FUN_0041e6b0((char *)((int)&local_129 + 1),extraout_EDX_03,param_3,
                                  (int *)ppcVar9);
    pcVar3 = (char *)FUN_0041e6b0(pcVar3,extraout_EDX_04,param_3,&local_129);
    pcVar3 = (char *)FUN_00408060(pcVar3);
    FUN_00408060(pcVar3);
    pcVar3 = (char *)FUN_00408060((char *)(local_134 & 0xffff));
    uVar4 = FUN_00408060(pcVar3);
    pcVar3 = (char *)CONCAT31((int3)((uint)uVar4 >> 8),local_129._1_1_);
    if (local_129._1_1_ < 0x18) {
      pcVar3 = (char *)FUN_00408230(pcVar3);
    }
    FUN_00404de0((undefined4 *)pcVar3);
    local_4 = 0;
    pcVar3 = (char *)FUN_00404f70(local_114,(uint)local_130 & 0xffff,local_134 & 0xffff);
    if (pcVar3 == (char *)0x0) {
      uVar6 = FUN_004052f0((int)local_114);
      local_124 = (int *)0x0;
      pcVar3 = local_130;
      piVar2 = extraout_ECX;
      if ((short)local_134 != 0) {
        do {
          iVar10 = 0;
          iVar11 = 0;
          if ((short)pcVar3 != 0) {
            do {
              FUN_0041e6b0(pcVar3,(uint)&local_120,uVar6,piVar2);
              pcVar3 = (char *)FUN_0041e6b0((char *)&local_118,extraout_EDX_05,uVar6,piVar2);
              piVar2 = (int *)(local_137 + 2);
              uVar7 = FUN_0041e6b0(pcVar3,extraout_EDX_06,uVar6,piVar2);
              if (local_129._1_1_ == ' ') {
                FUN_0041e6b0((char *)CONCAT31((int3)(uVar7 >> 8),local_129._1_1_),
                             (uint)(local_137 + 1),uVar6,piVar2);
              }
              uVar7 = FUN_0040d310(local_f4,((uint)CONCAT11(local_137[1],local_137[2]) << 8 |
                                            local_118 & 0xff) << 8 | local_120 & 0xff);
              iVar8 = FUN_0040d250(local_f4,(undefined4 *)(iVar10 + uVar6),uVar7);
              iVar10 = iVar10 + iVar8;
              iVar11 = iVar11 + 1;
              piVar2 = (int *)((uint)local_130 & 0xffff);
              pcVar3 = local_130;
            } while (iVar11 < (int)piVar2);
          }
          uVar6 = uVar6 + local_11c;
          piVar2 = (int *)((int)local_124 + 1);
          local_124 = piVar2;
        } while ((int)piVar2 < (int)(local_134 & 0xffff));
      }
      piVar2 = (int *)FUN_00405360(local_114,uVar6);
      FUN_0040cc70(piVar2);
      puVar5 = (undefined4 *)
               FUN_004057d0(in_stack_00000004,(int)local_114,in_stack_0000000c,in_stack_00000010);
      local_4 = 0xffffffff;
      FUN_00404e10(puVar5);
      pcVar3 = (char *)0x0;
    }
    else {
      puVar5 = (undefined4 *)FUN_00408060(pcVar3);
      local_4 = 0xffffffff;
      FUN_00404e10(puVar5);
    }
  }
  *ppvVar12 = local_c;
  return (int)pcVar3;
}


