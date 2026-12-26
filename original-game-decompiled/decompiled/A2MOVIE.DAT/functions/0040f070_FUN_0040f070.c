
/* ==== FUN_0040f070 @ 0040f070 ==== 
 * signature: int __watcall FUN_0040f070(void * param_1, LPCSTR param_2, uint param_3, uint param_4)
 * body: 0040f070-0040f0c4
 */

int __watcall FUN_0040f070(void *param_1,LPCSTR param_2,uint param_3,uint param_4)

{
  void *pvVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint extraout_EDX;
  uint extraout_EDX_00;
  char *extraout_EDX_01;
  char *pcVar9;
  uint extraout_EDX_02;
  char *extraout_EDX_03;
  int iVar10;
  int iVar11;
  void **ppvVar12;
  void *in_stack_00000004;
  uint in_stack_0000000c;
  uint in_stack_00000010;
  char local_15a;
  undefined1 local_159;
  int local_158;
  int local_154;
  uint local_150;
  int local_14c;
  char *local_148;
  char *local_144;
  short local_13e;
  char local_124 [16];
  undefined1 local_114 [12];
  int local_108;
  undefined1 local_f4 [232];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pvVar1 = ExceptionList;
  ppvVar12 = &ExceptionList;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004281bb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = FUN_0040cb00(pvVar1);
  if (piVar2 == (int *)0x0) {
    FUN_00408060((char *)0x0);
    pcVar3 = (char *)0x3e8;
  }
  else {
    pcVar3 = (char *)FUN_0041e6b0(local_124,extraout_EDX,(uint)piVar2,(int *)param_4);
    pcVar3 = (char *)FUN_0041e6b0(pcVar3,extraout_EDX_00,(uint)piVar2,&local_14c);
    pcVar3 = (char *)FUN_00408060(pcVar3);
    FUN_00408060(pcVar3);
    pcVar3 = (char *)FUN_00408060(local_144);
    pcVar3 = (char *)FUN_00408060(pcVar3);
    if (local_13e != 0x18) {
      pcVar3 = (char *)FUN_00408230(pcVar3);
    }
    pcVar3 = (char *)FUN_00404de0((undefined4 *)pcVar3);
    local_4 = 0;
    if (((int)local_148 < 0) || (0x800 < (int)local_148)) {
      FUN_00408230(pcVar3);
    }
    if (((int)local_144 < 0) || (0x800 < (int)local_144)) {
      FUN_00408230(local_144);
    }
    pcVar3 = (char *)FUN_00404f70(local_114,local_148,local_144);
    if (pcVar3 == (char *)0x0) {
      iVar5 = FUN_004052f0((int)local_114);
      local_158 = 0;
      iVar5 = iVar5 + (local_108 + -1) * local_154;
      pcVar3 = local_148;
      pcVar9 = extraout_EDX_01;
      if (0 < (int)local_144) {
        do {
          iVar10 = 0;
          iVar11 = 0;
          if (0 < (int)pcVar3) {
            do {
              puVar8 = &local_150;
              pcVar3 = (char *)FUN_0041e6b0(pcVar3,(uint)pcVar9,(uint)piVar2,(int *)puVar8);
              FUN_0041e6b0(pcVar3,(uint)&local_159,(uint)piVar2,(int *)puVar8);
              uVar6 = FUN_0041e6b0(&local_15a,extraout_EDX_02,(uint)piVar2,(int *)puVar8);
              if ((*(byte *)(piVar2 + 3) & 0x20) != 0) {
                local_4 = 0xffffffff;
                FUN_00404e10((undefined4 *)CONCAT31((int3)(uVar6 >> 8),*(byte *)(piVar2 + 3)));
                pcVar3 = (char *)0x3e9;
                goto LAB_0040f320;
              }
              uVar6 = FUN_0040d310(local_f4,(uint)CONCAT11(local_15a,local_159) << 8 |
                                            local_150 & 0xff);
              iVar7 = FUN_0040d250(local_f4,(undefined4 *)(iVar10 + iVar5),uVar6);
              iVar10 = iVar10 + iVar7;
              iVar11 = iVar11 + 1;
              pcVar3 = local_148;
              pcVar9 = extraout_EDX_03;
            } while (iVar11 < (int)local_148);
          }
          iVar5 = iVar5 - local_154;
          local_158 = local_158 + 1;
          pcVar9 = local_144;
        } while (local_158 < (int)local_144);
      }
      piVar2 = (int *)FUN_00405360(local_114,iVar5);
      FUN_0040cc70(piVar2);
      puVar4 = (undefined4 *)
               FUN_004057d0(in_stack_00000004,(int)local_114,in_stack_0000000c,in_stack_00000010);
      local_4 = 0xffffffff;
      FUN_00404e10(puVar4);
      pcVar3 = (char *)0x0;
    }
    else {
      puVar4 = (undefined4 *)FUN_00408060(pcVar3);
      local_4 = 0xffffffff;
      FUN_00404e10(puVar4);
    }
  }
LAB_0040f320:
  *ppvVar12 = local_c;
  return (int)pcVar3;
}


