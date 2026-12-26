
/* ==== FUN_0041b190 @ 0041b190 ==== 
 * signature: undefined4 __watcall FUN_0041b190(int param_1, undefined4 param_2)
 * body: 0041b190-0041b4ec
 */

undefined4 __watcall FUN_0041b190(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  int *extraout_EDX;
  int *extraout_EDX_00;
  int *piVar8;
  int *piVar9;
  undefined1 uVar10;
  byte bVar11;
  int *piStack00000004;
  char cStack00000008;
  
  bVar11 = 0;
  iVar2 = FUN_0040c030(param_1);
  piVar3 = (int *)FUN_0040c080(iVar2);
  iVar4 = FUN_0040c250();
  piVar8 = (int *)(iVar4 + iVar2 * 0x1c);
  piStack00000004 = piVar8;
  FUN_0041ad00(iVar4,extraout_EDX);
  uVar10 = SUB41(piVar8,0);
  pcVar5 = (char *)(cStack00000008 + -8);
  piVar8 = extraout_EDX_00;
  if ((char *)0x26 < pcVar5) {
switchD_0041b1e4_caseD_9:
    pcVar5 = _strstr(pcVar5,(char *)piVar8);
    if (pcVar5 == (char *)0x0) {
      return 0;
    }
    uVar7 = 0xffffffff;
    pcVar5 = (char *)((int)piVar3 + piVar3[0xc] * 0x65 + 0x50);
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + (uint)bVar11 * -2 + 1;
    } while (cVar1 != '\0');
    if (*piVar3 <= piVar3[0xb]) {
      return 1;
    }
    if (*piVar3 <= (int)(~uVar7 - 1)) {
      return 1;
    }
    if ((int *)piVar3[0xd] == (int *)0x0) {
      FUN_0041b090(_cStack00000008,(int *)piVar3[0xb],uVar10);
      return 1;
    }
    FUN_0041afd0((int *)piVar3[0xd],_cStack00000008,uVar10);
    return 1;
  }
  piVar8 = (int *)(uint)*(byte *)((int)&PTR_caseD_2e_0041b518 + (int)cStack00000008);
  switch(cStack00000008) {
  case '\b':
    uVar7 = piVar3[0xb];
    if (uVar7 != 0) {
      uVar6 = 0xffffffff;
      piVar8 = (int *)((int)piVar3 + piVar3[0xc] * 0x65);
      piVar9 = piVar8 + 0x14;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        iVar2 = *piVar9;
        piVar9 = (int *)((int)piVar9 + (uint)bVar11 * -2 + 1);
      } while ((char)iVar2 != '\0');
      if (~uVar6 - 1 <= uVar7) {
        piVar8 = (int *)(uVar7 - 1);
        piVar3[0xb] = (int)piVar8;
        *(undefined1 *)((int)piVar3 + (int)piVar8 + 0x50 + piVar3[0xc] * 0x65) = 0;
        FUN_0041af50(piVar8,piStack00000004);
        return 1;
      }
      uVar6 = 0xffffffff;
      piVar9 = piVar8 + 0x14;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        iVar2 = *piVar9;
        piVar9 = (int *)((int)piVar9 + (uint)bVar11 * -2 + 1);
      } while ((char)iVar2 != '\0');
      if (uVar7 < ~uVar6) {
        do {
          *(undefined1 *)(uVar7 + 0x4f + (int)piVar8) = *(undefined1 *)(uVar7 + 0x50 + (int)piVar8);
          uVar7 = uVar7 + 1;
          piVar8 = (int *)((int)piVar3 + piVar3[0xc] * 0x65);
          uVar6 = 0xffffffff;
          piVar9 = piVar8 + 0x14;
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            iVar2 = *piVar9;
            piVar9 = (int *)((int)piVar9 + (uint)bVar11 * -2 + 1);
          } while ((char)iVar2 != '\0');
        } while (uVar7 < ~uVar6);
      }
      piVar3[0xb] = piVar3[0xb] + -1;
      FUN_0041af50(piStack00000004,piVar8);
      return 1;
    }
    break;
  default:
    goto switchD_0041b1e4_caseD_9;
  case '\r':
  case '(':
    if (piVar3[1] + -1 <= piVar3[0xc]) {
      return 1;
    }
    iVar2 = piVar3[0xc] + 1;
    piVar3[0xc] = iVar2;
    goto LAB_0041b275;
  case '\x1b':
    piVar8 = (int *)piVar3[0xc];
    piVar3[0xb] = 0;
    *(undefined1 *)((int *)((int)piVar3 + (int)piVar8) + (int)piVar8 * 0x19 + 0x14) = 0;
    FUN_0041af50(piVar8,(int *)((int)piVar3 + (int)piVar8));
    return 1;
  case '#':
    piVar9 = (int *)((int)piVar3 + piVar3[0xc]);
    uVar7 = 0xffffffff;
    piVar8 = piVar9 + piVar3[0xc] * 0x19 + 0x14;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      iVar2 = *piVar8;
      piVar8 = (int *)((int)piVar8 + (uint)bVar11 * -2 + 1);
    } while ((char)iVar2 != '\0');
    piVar3[0xb] = ~uVar7 - 1;
    FUN_0041ad00(0,piVar9);
    return 1;
  case '$':
    piVar3[0xb] = 0;
    FUN_0041ad00((int)pcVar5,piVar8);
    return 1;
  case '%':
    if (0 < piVar3[0xb]) {
      iVar2 = piVar3[0xb] + -1;
      piVar3[0xb] = iVar2;
      FUN_0041ad00(iVar2,piVar8);
      return 1;
    }
    break;
  case '&':
    if (piVar3[0xc] < 1) {
      return 1;
    }
    iVar2 = piVar3[0xc] + -1;
    piVar3[0xc] = iVar2;
LAB_0041b275:
    piVar8 = (int *)((int)piVar3 + iVar2 * 0x65 + 0x50);
    uVar6 = 0xffffffff;
    piVar9 = piVar8;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      iVar2 = *piVar9;
      piVar9 = (int *)((int)piVar9 + (uint)bVar11 * -2 + 1);
    } while ((char)iVar2 != '\0');
    uVar7 = piVar3[0xb];
    if (~uVar6 - 1 < uVar7) {
      uVar7 = 0xffffffff;
      piVar9 = piVar8;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        iVar2 = *piVar9;
        piVar9 = (int *)((int)piVar9 + (uint)bVar11 * -2 + 1);
      } while ((char)iVar2 != '\0');
      piVar3[0xb] = ~uVar7 - 1;
      FUN_0041ad00(0,piVar8);
      return 1;
    }
LAB_0041b2f8:
    FUN_0041ad00(uVar7,piVar8);
    return 1;
  case '\'':
    uVar7 = 0;
    uVar6 = 0xffffffff;
    pcVar5 = (char *)((int)piVar3 + piVar3[0xc] * 0x65 + 0x50);
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + (uint)bVar11 * -2 + 1;
    } while (cVar1 != '\0');
    if (~uVar6 - 1 <= (uint)piVar3[0xb]) {
      return 1;
    }
    piVar8 = (int *)(piVar3[0xb] + 1);
    piVar3[0xb] = (int)piVar8;
    goto LAB_0041b2f8;
  case '-':
    piVar3[0xd] = (uint)(piVar3[0xd] == 0);
    return 1;
  case '.':
    piVar9 = (int *)((int)piVar3 + piVar3[0xc] * 0x65);
    uVar7 = piVar3[0xb];
    uVar6 = 0xffffffff;
    piVar8 = piVar9 + 0x14;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      iVar2 = *piVar8;
      piVar8 = (int *)((int)piVar8 + (uint)bVar11 * -2 + 1);
    } while ((char)iVar2 != '\0');
    if (uVar7 != ~uVar6 - 1) {
      uVar6 = 0xffffffff;
      piVar8 = piVar9 + 0x14;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        iVar2 = *piVar8;
        piVar8 = (int *)((int)piVar8 + (uint)bVar11 * -2 + 1);
      } while ((char)iVar2 != '\0');
      if (uVar7 < ~uVar6 - 1) {
        do {
          *(undefined1 *)(uVar7 + 0x50 + (int)piVar9) = *(undefined1 *)(uVar7 + 0x51 + (int)piVar9);
          uVar7 = uVar7 + 1;
          piVar9 = (int *)((int)piVar3 + piVar3[0xc] * 0x65);
          uVar6 = 0xffffffff;
          piVar8 = piVar9 + 0x14;
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            iVar2 = *piVar8;
            piVar8 = (int *)((int)piVar8 + (uint)bVar11 * -2 + 1);
          } while ((char)iVar2 != '\0');
        } while (uVar7 < ~uVar6 - 1);
      }
      FUN_0041af50(piStack00000004,piVar9);
      return 1;
    }
  }
  return 1;
}


