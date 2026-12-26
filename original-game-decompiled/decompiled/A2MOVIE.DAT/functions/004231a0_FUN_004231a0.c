
/* ==== FUN_004231a0 @ 004231a0 ==== 
 * signature: int * __watcall FUN_004231a0(uint param_1)
 * body: 004231a0-004233d2
 */

int * __watcall FUN_004231a0(uint param_1)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  undefined *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined **ppuVar7;
  uint in_EDX;
  uint extraout_EDX;
  uint extraout_EDX_00;
  undefined **ppuVar8;
  int iVar9;
  int *piVar10;
  bool bVar11;
  uint in_stack_00000004;
  
  piVar10 = (int *)PTR_LOOP_0043d3a8;
  do {
    if (piVar10[4] != -1) {
      for (piVar6 = (int *)piVar10[2]; piVar6 < piVar10 + 0x806; piVar6 = piVar6 + 2) {
        if (((int)in_stack_00000004 <= *piVar6) && (in_stack_00000004 < (uint)piVar6[1])) {
          piVar4 = (int *)FUN_004233e0((int *)*piVar6,in_EDX,in_stack_00000004);
          if (piVar4 != (int *)0x0) {
            PTR_LOOP_0043d3a8 = (undefined *)piVar10;
            *piVar6 = *piVar6 - in_stack_00000004;
            piVar10[2] = (int)piVar6;
            return piVar4;
          }
          piVar6[1] = in_stack_00000004;
          in_EDX = extraout_EDX;
        }
      }
      piVar4 = (int *)piVar10[2];
      for (piVar6 = piVar10 + 6; piVar6 < piVar4; piVar6 = piVar6 + 2) {
        if (((int)in_stack_00000004 <= *piVar6) && (in_stack_00000004 < (uint)piVar6[1])) {
          piVar5 = (int *)FUN_004233e0((int *)*piVar6,in_EDX,in_stack_00000004);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_0043d3a8 = (undefined *)piVar10;
            *piVar6 = *piVar6 - in_stack_00000004;
            piVar10[2] = (int)piVar6;
            return piVar5;
          }
          piVar6[1] = in_stack_00000004;
          in_EDX = extraout_EDX_00;
        }
      }
    }
    piVar10 = (int *)*piVar10;
  } while (piVar10 != (int *)PTR_LOOP_0043d3a8);
  ppuVar8 = &PTR_LOOP_0043b388;
  while ((ppuVar8[4] == (undefined *)0xffffffff || (ppuVar8[3] == (undefined *)0x0))) {
    ppuVar8 = (undefined **)*ppuVar8;
    if (ppuVar8 == &PTR_LOOP_0043b388) {
      ppuVar8 = FUN_00422e40();
      if (ppuVar8 == (undefined **)0x0) {
        return (int *)0x0;
      }
      piVar10 = (int *)ppuVar8[4];
      *(char *)(piVar10 + 2) = (char)in_stack_00000004;
      PTR_LOOP_0043d3a8 = (undefined *)ppuVar8;
      *piVar10 = (int)piVar10 + in_stack_00000004 + 8;
      piVar10[1] = 0xf0 - in_stack_00000004;
      ppuVar8[6] = ppuVar8[6] + -(in_stack_00000004 & 0xff);
      return piVar10 + 0x40;
    }
  }
  ppuVar2 = (undefined **)ppuVar8[3];
  puVar3 = *ppuVar2;
  piVar10 = (int *)(ppuVar8[4] + ((int)ppuVar2 + (-0x18 - (int)ppuVar8) >> 3) * 0x1000);
  ppuVar7 = ppuVar2;
  for (iVar9 = 0; (puVar3 == (undefined *)0xffffffff && (iVar9 < 0x10)); iVar9 = iVar9 + 1) {
    puVar3 = ppuVar7[2];
    ppuVar7 = ppuVar7 + 2;
  }
  piVar6 = VirtualAlloc(piVar10,iVar9 << 0xc,0x1000,4);
  if (piVar6 != piVar10) {
    return (int *)0x0;
  }
  ppuVar7 = ppuVar2;
  if (0 < iVar9) {
    piVar6 = piVar10 + 1;
    do {
      *piVar6 = 0xf0;
      piVar6[-1] = (int)(piVar6 + 1);
      *(undefined1 *)(piVar6 + 0x3d) = 0xff;
      *ppuVar7 = (undefined *)0xf0;
      ppuVar7[1] = (undefined *)0xf1;
      piVar6 = piVar6 + 0x400;
      ppuVar7 = ppuVar7 + 2;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  ppuVar1 = ppuVar8 + 0x806;
  bVar11 = false;
  if (ppuVar7 < ppuVar1) {
    do {
      if (*ppuVar7 == (undefined *)0xffffffff) break;
      ppuVar7 = ppuVar7 + 2;
    } while (ppuVar7 < ppuVar1);
    bVar11 = ppuVar7 < ppuVar1;
  }
  PTR_LOOP_0043d3a8 = (undefined *)ppuVar8;
  ppuVar8[3] = (undefined *)(-(uint)bVar11 & (uint)ppuVar7);
  *(char *)(piVar10 + 2) = (char)in_stack_00000004;
  ppuVar8[2] = (undefined *)ppuVar2;
  *ppuVar2 = *ppuVar2 + -in_stack_00000004;
  piVar10[1] = piVar10[1] - in_stack_00000004;
  *piVar10 = (int)piVar10 + in_stack_00000004 + 8;
  return piVar10 + 0x40;
}


