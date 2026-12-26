
/* ==== FUN_004278b0 @ 004278b0 ==== 
 * signature: undefined4 __watcall FUN_004278b0(uint * param_1, int param_2)
 * body: 004278b0-00427ab2
 */

undefined4 __watcall FUN_004278b0(uint *param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  LPCSTR lpName;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 extraout_EDX;
  LPWSTR pWVar8;
  LPWSTR extraout_EDX_00;
  LPWSTR extraout_EDX_01;
  LPWSTR extraout_EDX_02;
  LPWSTR extraout_EDX_03;
  uint extraout_EDX_04;
  uint extraout_EDX_05;
  CHAR *pCVar9;
  int *piVar10;
  LPCSTR pCVar11;
  bool bVar12;
  byte bVar13;
  uint *in_stack_00000004;
  int in_stack_00000008;
  
  bVar13 = 0;
  if (in_stack_00000004 == (uint *)0x0) {
    return 0xffffffff;
  }
  puVar1 = FUN_00427bb0(param_1,param_2);
  if (puVar1 == (uint *)0x0) {
    return 0xffffffff;
  }
  if (in_stack_00000004 == puVar1) {
    return 0xffffffff;
  }
  pWVar8 = (LPWSTR)CONCAT31((int3)((uint)extraout_EDX >> 8),*(char *)((int)puVar1 + 1));
  bVar12 = *(char *)((int)puVar1 + 1) == '\0';
  if (DAT_0043f53c == DAT_0043f540) {
    DAT_0043f53c = FUN_00427b40(DAT_0043f53c);
    pWVar8 = extraout_EDX_00;
  }
  if (DAT_0043f53c == (int *)0x0) {
    if ((in_stack_00000008 == 0) || (DAT_0043f544 == (undefined4 *)0x0)) {
      if (bVar12) {
        return 0;
      }
      DAT_0043f53c = (int *)FUN_00420d40(0);
      if (DAT_0043f53c == (int *)0x0) {
        return 0xffffffff;
      }
      *DAT_0043f53c = 0;
      pWVar8 = extraout_EDX_02;
      if (DAT_0043f544 == (undefined4 *)0x0) {
        DAT_0043f544 = (undefined4 *)FUN_00420d40(0);
        if (DAT_0043f544 == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        *DAT_0043f544 = 0;
        pWVar8 = extraout_EDX_03;
      }
    }
    else {
      iVar2 = FUN_00427530();
      pWVar8 = extraout_EDX_01;
      if (iVar2 != 0) {
        return 0xffffffff;
      }
    }
  }
  pbVar3 = (byte *)((int)puVar1 - (int)in_stack_00000004);
  piVar10 = DAT_0043f53c;
  piVar4 = (int *)FUN_00427ac0(pbVar3,pWVar8);
  if (((int)piVar4 < 0) || (*piVar10 == 0)) {
    if (bVar12) {
      return 0;
    }
    piVar10 = piVar4;
    if ((int)piVar4 < 0) {
      piVar10 = (int *)-(int)piVar4;
    }
    piVar4 = FUN_00421720(piVar4,extraout_EDX_04);
    if (piVar4 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar4[(int)piVar10] = (int)in_stack_00000004;
    piVar4[(int)piVar10 + 1] = 0;
    DAT_0043f53c = piVar4;
  }
  else if (bVar12) {
    FUN_0041ed70((undefined *)piVar4);
    uVar6 = piVar10[(int)piVar4];
    puVar1 = (uint *)(piVar10 + (int)piVar4);
    uVar7 = extraout_EDX_05;
    while (uVar6 != 0) {
      uVar7 = puVar1[1];
      *puVar1 = uVar7;
      piVar4 = (int *)((int)piVar4 + 1);
      uVar6 = puVar1[1];
      puVar1 = puVar1 + 1;
    }
    piVar4 = FUN_00421720((int *)((int)piVar4 * 4),uVar7);
    if (piVar4 != (int *)0x0) {
      DAT_0043f53c = piVar4;
    }
  }
  else {
    piVar10[(int)piVar4] = (int)in_stack_00000004;
  }
  if (in_stack_00000008 != 0) {
    iVar2 = -1;
    puVar1 = in_stack_00000004;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      uVar6 = *puVar1;
      puVar1 = (uint *)((int)puVar1 + (uint)bVar13 * -2 + 1);
    } while ((char)uVar6 != '\0');
    lpName = (LPCSTR)FUN_00420d40(0);
    if (lpName != (LPCSTR)0x0) {
      uVar6 = 0xffffffff;
      do {
        puVar1 = in_stack_00000004;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        puVar1 = (uint *)((int)in_stack_00000004 + (uint)bVar13 * -2 + 1);
        uVar7 = *in_stack_00000004;
        in_stack_00000004 = puVar1;
      } while ((char)uVar7 != '\0');
      uVar6 = ~uVar6;
      pCVar9 = (CHAR *)((int)puVar1 - uVar6);
      pCVar11 = lpName;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pCVar11 = *(undefined4 *)pCVar9;
        pCVar9 = pCVar9 + (uint)bVar13 * -8 + 4;
        pCVar11 = pCVar11 + (uint)bVar13 * -8 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pCVar11 = *pCVar9;
        pCVar9 = pCVar9 + (uint)bVar13 * -2 + 1;
        pCVar11 = pCVar11 + (uint)bVar13 * -2 + 1;
      }
      lpName[(int)pbVar3] = '\0';
      puVar5 = (undefined *)
               SetEnvironmentVariableA
                         (lpName,(LPCSTR)(~-(uint)bVar12 & (uint)(lpName + 1 + (int)pbVar3)));
      FUN_0041ed70(puVar5);
      return 0;
    }
  }
  return 0;
}


