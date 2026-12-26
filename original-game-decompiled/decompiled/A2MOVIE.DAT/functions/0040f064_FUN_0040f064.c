
/* ==== FUN_0040f064 @ 0040f064 ==== 
 * signature: undefined __watcall FUN_0040f064(void)
 * body: 0040f064-0040f06f
 */

char * __watcall FUN_0040f064(void)

{
  void *pvVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *in_ECX;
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
  char cStack_15a;
  undefined1 uStack_159;
  int iStack_158;
  int iStack_154;
  uint uStack_150;
  int iStack_14c;
  char *pcStack_148;
  char *pcStack_144;
  short sStack_13e;
  char acStack_124 [16];
  undefined1 auStack_114 [12];
  int iStack_108;
  undefined1 auStack_f4 [232];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pvVar1 = ExceptionList;
  ppvVar12 = &ExceptionList;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004281bb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar2 = FUN_0040cb00(pvVar1);
  if (piVar2 == (int *)0x0) {
    FUN_00408060((char *)0x0);
    pcVar3 = (char *)0x3e8;
  }
  else {
    pcVar3 = (char *)FUN_0041e6b0(acStack_124,extraout_EDX,(uint)piVar2,in_ECX);
    pcVar3 = (char *)FUN_0041e6b0(pcVar3,extraout_EDX_00,(uint)piVar2,&iStack_14c);
    pcVar3 = (char *)FUN_00408060(pcVar3);
    FUN_00408060(pcVar3);
    pcVar3 = (char *)FUN_00408060(pcStack_144);
    pcVar3 = (char *)FUN_00408060(pcVar3);
    if (sStack_13e != 0x18) {
      pcVar3 = (char *)FUN_00408230(pcVar3);
    }
    pcVar3 = (char *)FUN_00404de0((undefined4 *)pcVar3);
    uStack_4 = 0;
    if (((int)pcStack_148 < 0) || (0x800 < (int)pcStack_148)) {
      FUN_00408230(pcVar3);
    }
    if (((int)pcStack_144 < 0) || (0x800 < (int)pcStack_144)) {
      FUN_00408230(pcStack_144);
    }
    pcVar3 = (char *)FUN_00404f70(auStack_114,pcStack_148,pcStack_144);
    if (pcVar3 == (char *)0x0) {
      iVar5 = FUN_004052f0((int)auStack_114);
      iStack_158 = 0;
      iVar5 = iVar5 + (iStack_108 + -1) * iStack_154;
      pcVar3 = pcStack_148;
      pcVar9 = extraout_EDX_01;
      if (0 < (int)pcStack_144) {
        do {
          iVar10 = 0;
          iVar11 = 0;
          if (0 < (int)pcVar3) {
            do {
              puVar8 = &uStack_150;
              pcVar3 = (char *)FUN_0041e6b0(pcVar3,(uint)pcVar9,(uint)piVar2,(int *)puVar8);
              FUN_0041e6b0(pcVar3,(uint)&uStack_159,(uint)piVar2,(int *)puVar8);
              uVar6 = FUN_0041e6b0(&cStack_15a,extraout_EDX_02,(uint)piVar2,(int *)puVar8);
              if ((*(byte *)(piVar2 + 3) & 0x20) != 0) {
                uStack_4 = 0xffffffff;
                FUN_00404e10((undefined4 *)CONCAT31((int3)(uVar6 >> 8),*(byte *)(piVar2 + 3)));
                pcVar3 = (char *)0x3e9;
                goto LAB_0040f320;
              }
              uVar6 = FUN_0040d310(auStack_f4,
                                   (uint)CONCAT11(cStack_15a,uStack_159) << 8 | uStack_150 & 0xff);
              iVar7 = FUN_0040d250(auStack_f4,(undefined4 *)(iVar10 + iVar5),uVar6);
              iVar10 = iVar10 + iVar7;
              iVar11 = iVar11 + 1;
              pcVar3 = pcStack_148;
              pcVar9 = extraout_EDX_03;
            } while (iVar11 < (int)pcStack_148);
          }
          iVar5 = iVar5 - iStack_154;
          iStack_158 = iStack_158 + 1;
          pcVar9 = pcStack_144;
        } while (iStack_158 < (int)pcStack_144);
      }
      piVar2 = (int *)FUN_00405360(auStack_114,iVar5);
      FUN_0040cc70(piVar2);
      puVar4 = (undefined4 *)
               FUN_004057d0(in_stack_00000004,(int)auStack_114,in_stack_0000000c,in_stack_00000010);
      uStack_4 = 0xffffffff;
      FUN_00404e10(puVar4);
      pcVar3 = (char *)0x0;
    }
    else {
      puVar4 = (undefined4 *)FUN_00408060(pcVar3);
      uStack_4 = 0xffffffff;
      FUN_00404e10(puVar4);
    }
  }
LAB_0040f320:
  *ppvVar12 = pvStack_c;
  return pcVar3;
}


