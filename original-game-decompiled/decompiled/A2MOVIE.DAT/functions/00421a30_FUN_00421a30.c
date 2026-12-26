
/* ==== FUN_00421a30 @ 00421a30 ==== 
 * signature: int __watcall FUN_00421a30(int * param_1, char * param_2, undefined4 * param_3)
 * body: 00421a30-004222ab
 */

int __watcall FUN_00421a30(int *param_1,char *param_2,undefined4 *param_3)

{
  uint uVar1;
  int *piVar2;
  undefined3 uVar6;
  short *psVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  int *piVar7;
  int *piVar8;
  WCHAR extraout_DX;
  int extraout_EDX;
  int iVar9;
  int extraout_EDX_00;
  char cVar10;
  int *piVar11;
  int *piVar12;
  char *pcVar13;
  bool bVar14;
  byte bVar15;
  undefined8 uVar16;
  longlong lVar17;
  int *in_stack_00000004;
  char *in_stack_00000008;
  undefined4 *in_stack_0000000c;
  uint uVar18;
  int *local_24c;
  int *local_248;
  int *local_244;
  int local_240;
  char local_23a;
  char local_239;
  int local_238;
  int local_234;
  uint local_230;
  uint local_22c;
  int local_228;
  int local_224;
  int *local_220;
  uint local_21c;
  undefined4 local_218;
  char local_214 [4];
  undefined4 local_210;
  undefined4 local_20c;
  uint local_204;
  undefined1 local_200 [512];
  
  bVar15 = 0;
  piVar12 = (int *)0x0;
  local_240 = 0;
  cVar10 = *in_stack_00000008;
  piVar11 = (int *)CONCAT31((int3)((uint)param_3 >> 8),cVar10);
  local_21c = CONCAT31(local_21c._1_3_,cVar10);
  piVar7 = (int *)0x0;
  pcVar13 = in_stack_00000008;
  do {
    if ((cVar10 == '\0') || (in_stack_00000008 = pcVar13 + 1, local_240 < 0)) {
      return local_240;
    }
    cVar10 = (char)piVar11;
    if ((cVar10 < ' ') || ('x' < cVar10)) {
      uVar1 = 0;
    }
    else {
      uVar1 = (byte)"?IsProcessorFeaturePresent"[cVar10 + 0x19] & 0xf;
    }
    local_220 = (int *)((int)(char)piVar7[uVar1 * 2 + 0x10a5be] >> 4);
    switch(local_220) {
    case (int *)0x0:
switchD_00421aad_caseD_0:
      local_230 = 0;
      if ((PTR_DAT_0043d3b0[(local_21c & 0xff) * 2 + 1] & 0x80) != 0) {
        FUN_004223c0((int)cVar10,in_stack_00000004,piVar11);
        piVar11 = (int *)CONCAT31((int3)((uint)piVar11 >> 8),*in_stack_00000008);
        in_stack_00000008 = pcVar13 + 2;
      }
      FUN_004223c0((int)(char)piVar11,in_stack_00000004,piVar11);
      break;
    case (int *)0x1:
      local_218 = 0;
      local_228 = 0;
      local_234 = 0;
      local_238 = 0;
      local_24c = (int *)0x0;
      local_244 = (int *)0xffffffff;
      local_230 = 0;
      break;
    case (int *)0x2:
      switch(cVar10) {
      case ' ':
        local_24c = (int *)((uint)local_24c | 2);
        break;
      case '#':
        local_24c = (int *)((uint)local_24c | 0x80);
        break;
      case '+':
        local_24c = (int *)((uint)local_24c | 1);
        break;
      case '-':
        local_24c = (int *)((uint)local_24c | 4);
        break;
      case '0':
        local_24c = (int *)((uint)local_24c | 8);
      }
      break;
    case (int *)0x3:
      if (cVar10 == '*') {
        local_234 = FUN_00422490(local_220);
        if (local_234 < 0) {
          local_24c = (int *)((uint)local_24c | 4);
          local_234 = -local_234;
        }
      }
      else {
        local_234 = cVar10 + -0x30 + local_234 * 10;
      }
      break;
    case (int *)0x4:
      local_244 = (int *)0x0;
      break;
    case (int *)0x5:
      if (cVar10 == '*') {
        local_244 = (int *)FUN_00422490((int *)&stack0x0000000c);
        if ((int)local_244 < 0) {
          local_244 = (int *)0xffffffff;
        }
      }
      else {
        local_244 = (int *)(cVar10 + -0x30 + (int)local_244 * 10);
      }
      break;
    case (int *)0x6:
      switch(cVar10) {
      case 'I':
        if ((*in_stack_00000008 != '6') || (pcVar13[2] != '4')) {
          local_220 = (int *)0x0;
          goto switchD_00421aad_caseD_0;
        }
        in_stack_00000008 = pcVar13 + 3;
        local_24c = (int *)((uint)local_24c | 0x8000);
        break;
      case 'h':
        local_24c = (int *)((uint)local_24c | 0x20);
        break;
      case 'l':
        local_24c = (int *)((uint)local_24c | 0x10);
        break;
      case 'w':
        local_24c = (int *)((uint)local_24c | 0x800);
      }
      break;
    case (int *)0x7:
      piVar2 = (int *)((int)cVar10 - 0x43);
      if ((int *)0x35 < piVar2) goto switchD_00421cc1_caseD_44;
      piVar7 = (int *)(uint)*(byte *)((int)&switchD_00421cc1::switchdataD_0042233c + cVar10 + 1);
      uVar6 = (undefined3)((uint)piVar2 >> 8);
      piVar8 = local_24c;
      switch(cVar10) {
      case 'C':
        piVar2 = local_24c;
        if (((uint)local_24c & 0x830) == 0) {
          piVar2 = (int *)((uint)local_24c | 0x800);
          piVar8 = piVar2;
        }
      case 'c':
        local_24c = piVar8;
        if (((uint)local_24c & 0x810) == 0) {
          piVar7 = (int *)&stack0x0000000c;
          uVar5 = FUN_00422490(piVar2);
          local_200[0] = (char)uVar5;
          piVar12 = (int *)0x1;
        }
        else {
          FUN_004224d0(piVar2);
          piVar12 = (int *)FUN_00424d00(local_200,extraout_DX);
          if ((int)piVar12 < 0) {
            local_228 = 1;
            local_248 = (int *)local_200;
            break;
          }
        }
        local_248 = (int *)local_200;
        break;
      case 'E':
      case 'G':
        local_218 = 1;
        piVar11 = (int *)CONCAT31((int3)((uint)piVar11 >> 8),cVar10 + ' ');
      case 'e':
      case 'f':
      case 'g':
        local_248 = (int *)local_200;
        cVar10 = (char)piVar11;
        if ((int)local_244 < 0) {
          local_244 = (int *)0x6;
        }
        else if ((local_244 == (int *)0x0) && (cVar10 == 'g')) {
          local_244 = (int *)0x1;
        }
        local_210 = *in_stack_0000000c;
        local_20c = in_stack_0000000c[1];
        in_stack_0000000c = in_stack_0000000c + 2;
        (*(code *)PTR_FUN_0043b368)(&local_210,local_200,(int)cVar10,local_244,local_218);
        if ((((uint)local_24c & 0x80) != 0) && (local_244 == (int *)0x0)) {
          (*(code *)PTR_FUN_0043b374)(local_200);
        }
        if ((cVar10 == 'g') && (((uint)local_24c & 0x80) == 0)) {
          (*(code *)PTR_FUN_0043b36c)(local_200);
        }
        piVar7 = (int *)((uint)local_24c | 0x40);
        if (local_200[0] == '-') {
          local_248 = (int *)(local_200 + 1);
          piVar7 = (int *)((uint)local_24c | 0x140);
        }
        local_24c = piVar7;
        uVar1 = 0xffffffff;
        piVar7 = local_248;
        do {
          if (uVar1 == 0) break;
          uVar1 = uVar1 - 1;
          iVar9 = *piVar7;
          piVar7 = (int *)((int)piVar7 + (uint)bVar15 * -2 + 1);
        } while ((char)iVar9 != '\0');
        piVar7 = (int *)(~uVar1 - 1);
        piVar12 = piVar7;
        break;
      case 'S':
        if (((uint)local_24c & 0x830) == 0) {
          local_24c = (int *)((uint)local_24c | 0x800);
        }
      case 's':
        piVar12 = (int *)0x7fffffff;
        if (local_244 != (int *)0xffffffff) {
          piVar12 = local_244;
        }
        local_248 = (int *)FUN_00422490(local_244);
        if (((uint)local_24c & 0x810) == 0) {
          piVar7 = local_248;
          if (local_248 == (int *)0x0) {
            local_248 = (int *)PTR_DAT_0043b380;
            piVar7 = (int *)PTR_DAT_0043b380;
          }
          for (; (piVar12 != (int *)0x0 &&
                 (piVar12 = (int *)((int)piVar12 + -1), (char)*local_248 != '\0'));
              local_248 = (int *)((int)local_248 + 1)) {
          }
          piVar12 = (int *)((int)local_248 - (int)piVar7);
          local_248 = piVar7;
        }
        else {
          if (local_248 == (int *)0x0) {
            local_248 = (int *)PTR_DAT_0043b384;
          }
          local_230 = 1;
          for (piVar2 = local_248;
              (piVar12 != (int *)0x0 && (piVar12 = (int *)((int)piVar12 + -1), (short)*piVar2 != 0))
              ; piVar2 = (int *)((int)piVar2 + 2)) {
          }
          piVar7 = local_248;
          piVar12 = (int *)((int)piVar2 - (int)local_248 >> 1);
        }
        break;
      case 'X':
        goto switchD_00421cc1_caseD_58;
      case 'Z':
        psVar3 = (short *)FUN_00422490((int *)&stack0x0000000c);
        if ((psVar3 == (short *)0x0) || (piVar7 = *(int **)(psVar3 + 2), piVar7 == (int *)0x0)) {
          uVar1 = 0xffffffff;
          local_248 = (int *)PTR_DAT_0043b380;
          pcVar13 = PTR_DAT_0043b380;
          do {
            if (uVar1 == 0) break;
            uVar1 = uVar1 - 1;
            cVar10 = *pcVar13;
            pcVar13 = pcVar13 + (uint)bVar15 * -2 + 1;
          } while (cVar10 != '\0');
          piVar7 = (int *)(~uVar1 - 1);
          piVar12 = piVar7;
        }
        else {
          local_248 = piVar7;
          if (((uint)local_24c & 0x800) == 0) {
            local_230 = 0;
            piVar12 = (int *)(int)*psVar3;
          }
          else {
            local_230 = 1;
            piVar12 = (int *)((uint)(int)*psVar3 >> 1);
          }
        }
        break;
      case 'd':
      case 'i':
        local_22c = 10;
        piVar2 = (int *)((uint)local_24c | 0x40);
        local_24c = piVar2;
        goto LAB_00421ff7;
      case 'n':
        piVar2 = (int *)FUN_00422490((int *)&stack0x0000000c);
        if (((uint)local_24c & 0x20) == 0) {
          local_228 = 1;
          *piVar2 = local_240;
          piVar7 = (int *)CONCAT31((int3)((uint)piVar7 >> 8),local_24c._0_1_);
        }
        else {
          local_228 = 1;
          *(undefined2 *)piVar2 = (undefined2)local_240;
          piVar7 = (int *)CONCAT22((short)((uint)piVar7 >> 0x10),(undefined2)local_240);
        }
        break;
      case 'o':
        piVar2 = (int *)CONCAT31(uVar6,local_24c._0_1_);
        local_22c = 8;
        if (((uint)local_24c & 0x80) != 0) {
          piVar2 = (int *)((uint)local_24c | 0x200);
          local_24c = piVar2;
        }
        goto LAB_00421ff7;
      case 'p':
        local_244 = (int *)0x8;
switchD_00421cc1_caseD_58:
        local_224 = 7;
LAB_00421fb2:
        piVar2 = (int *)CONCAT31(uVar6,local_24c._0_1_);
        local_22c = 0x10;
        if (((uint)local_24c & 0x80) != 0) {
          local_23a = '0';
          local_239 = (char)local_224 + 'Q';
          local_238 = 2;
        }
        goto LAB_00421ff7;
      case 'u':
        local_22c = 10;
LAB_00421ff7:
        piVar11 = local_24c;
        if (((uint)local_24c & 0x8000) == 0) {
          if (((uint)local_24c & 0x20) == 0) {
            if (((uint)local_24c & 0x40) == 0) {
              puVar4 = (undefined8 *)FUN_00422490((int *)&stack0x0000000c);
              iVar9 = 0;
            }
            else {
              puVar4 = (undefined8 *)FUN_00422490(piVar2);
              iVar9 = (int)puVar4 >> 0x1f;
            }
          }
          else if (((uint)local_24c & 0x40) == 0) {
            uVar1 = FUN_00422490(piVar2);
            puVar4 = (undefined8 *)(uVar1 & 0xffff);
            iVar9 = 0;
          }
          else {
            uVar5 = FUN_00422490((int *)&stack0x0000000c);
            puVar4 = (undefined8 *)(int)(short)uVar5;
            iVar9 = (int)puVar4 >> 0x1f;
          }
        }
        else {
          puVar4 = FUN_004224b0((undefined8 *)piVar2,(int *)&stack0x0000000c);
          iVar9 = extraout_EDX;
        }
        if (((((uint)piVar11 & 0x40) != 0) && (iVar9 < 1)) && (iVar9 < 0)) {
          bVar14 = puVar4 != (undefined8 *)0x0;
          puVar4 = (undefined8 *)-(int)puVar4;
          iVar9 = -(iVar9 + (uint)bVar14);
          piVar11 = (int *)((uint)piVar11 | 0x100);
          local_24c = piVar11;
        }
        if (((uint)piVar11 & 0x8000) == 0) {
          iVar9 = 0;
        }
        lVar17 = CONCAT44(iVar9,puVar4);
        if ((int)local_244 < 0) {
          local_244 = (int *)0x1;
        }
        else {
          piVar11 = (int *)((uint)piVar11 & 0xfffffff7);
          local_24c = piVar11;
        }
        local_248 = (int *)register0x00000010;
        if (puVar4 == (undefined8 *)0x0 && iVar9 == 0) {
          local_238 = 0;
        }
        while( true ) {
          uVar1 = local_22c;
          piVar2 = (int *)((int)local_248 + -1);
          piVar8 = (int *)((int)local_244 + -1);
          if (((int)local_244 < 1) && (lVar17 == 0)) break;
          local_204 = (int)local_22c >> 0x1f;
          uVar18 = (uint)((ulonglong)lVar17 >> 0x20);
          uVar16 = __aullrem((uint)lVar17,uVar18,local_22c,local_204);
          piVar11 = (int *)((int)uVar16 + 0x30);
          lVar17 = __aulldiv((uint)lVar17,uVar18,uVar1,local_204);
          if (0x39 < (int)piVar11) {
            piVar11 = (int *)((int)piVar11 + local_224);
          }
          *(char *)piVar2 = (char)piVar11;
          local_244 = piVar8;
          local_248 = piVar2;
        }
        piVar12 = (int *)(local_200 + -(int)piVar2 + 0x1ff);
        piVar7 = local_24c;
        local_244 = piVar8;
        if ((((uint)local_24c & 0x200) != 0) &&
           (((char)*local_248 != '0' || (piVar12 == (int *)0x0)))) {
          *(char *)piVar2 = '0';
          piVar12 = (int *)(&stack0x00000000 + -(int)piVar2);
          local_248 = piVar2;
        }
        break;
      case 'x':
        local_224 = 0x27;
        goto LAB_00421fb2;
      }
switchD_00421cc1_caseD_44:
      if (local_228 == 0) {
        if (((uint)local_24c & 0x40) != 0) {
          if (((uint)local_24c & 0x100) == 0) {
            if (((uint)local_24c & 1) == 0) {
              if (((uint)local_24c & 2) == 0) goto LAB_0042218f;
              local_23a = ' ';
            }
            else {
              local_23a = '+';
            }
          }
          else {
            local_23a = '-';
          }
          local_238 = 1;
        }
LAB_0042218f:
        piVar11 = local_24c;
        if (((uint)local_24c & 0xc) == 0) {
          FUN_00422410((uint)&local_240,local_238,local_24c,piVar7);
        }
        piVar7 = &local_240;
        uVar1 = FUN_00422450(&local_23a,local_238,piVar11,piVar7);
        if ((((uint)piVar11 & 8) != 0) && (((uint)piVar11 & 4) == 0)) {
          piVar7 = &local_240;
          FUN_00422410(uVar1,extraout_EDX_00,piVar11,piVar7);
        }
        if ((local_230 == 0) ||
           (uVar1 = local_230, piVar8 = local_248, piVar2 = piVar12, (int)piVar12 < 1)) {
          uVar1 = FUN_00422450((char *)local_248,(int)&local_240,piVar11,piVar7);
        }
        else {
          do {
            piVar2 = (int *)((int)piVar2 + -1);
            uVar1 = FUN_00424d00((LPSTR)CONCAT22((short)(uVar1 >> 0x10),(short)*piVar8),
                                 (WCHAR)local_214);
            piVar11 = local_24c;
            if ((int)uVar1 < 1) break;
            uVar1 = FUN_00422450(local_214,(int)in_stack_00000004,piVar2,&local_240);
            piVar8 = (int *)((int)piVar8 + 2);
          } while (piVar2 != (int *)0x0);
        }
        if (((uint)piVar11 & 4) != 0) {
          FUN_00422410(uVar1,(int)in_stack_00000004,piVar11,&local_240);
        }
      }
    }
    cVar10 = *in_stack_00000008;
    piVar11 = (int *)CONCAT31((int3)((uint)piVar11 >> 8),cVar10);
    local_21c = CONCAT31(local_21c._1_3_,cVar10);
    piVar7 = local_220;
    pcVar13 = in_stack_00000008;
  } while( true );
}


