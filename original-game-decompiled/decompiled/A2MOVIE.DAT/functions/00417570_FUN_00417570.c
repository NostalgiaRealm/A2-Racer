
/* ==== FUN_00417570 @ 00417570 ==== 
 * signature: undefined4 __watcall FUN_00417570(LPCSTR param_1)
 * body: 00417570-00417ac2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __watcall FUN_00417570(LPCSTR param_1)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  HLOCAL pvVar5;
  undefined4 uVar6;
  undefined2 *puVar7;
  uint uVar8;
  int *piVar9;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  uint extraout_EDX_03;
  undefined4 extraout_EDX_04;
  uint extraout_EDX_05;
  uint extraout_EDX_06;
  uint extraout_EDX_07;
  uint extraout_EDX_08;
  int iVar10;
  int iVar11;
  undefined2 *puVar12;
  byte bVar13;
  int in_stack_00000004;
  char *pcStack_130;
  int local_128;
  short local_122;
  short local_120;
  short local_11e;
  int local_11c;
  int iStack_118;
  short local_112;
  int *local_110;
  uint uStack_10c;
  int local_108;
  uint uStack_104;
  char local_100 [256];
  
  bVar13 = 0;
  piVar3 = FUN_0040cb00(param_1);
  if (piVar3 == (int *)0x0) {
    return 1000;
  }
  FUN_00408060((char *)piVar3);
  pcVar4 = local_100;
  for (piVar9 = (int *)0x40; piVar9 != (int *)0x0; piVar9 = (int *)((int)piVar9 + -1)) {
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\0';
    pcVar4 = pcVar4 + ((uint)bVar13 * -2 + 1) * 4;
  }
  FUN_00408060((char *)0x0);
  pcVar4 = (char *)FUN_0041e6b0(local_100,extraout_EDX,(uint)piVar3,piVar9);
  piVar9 = (int *)&local_11e;
  pcVar4 = (char *)FUN_0041e6b0(pcVar4,extraout_EDX_00,(uint)piVar3,piVar9);
  FUN_0041e6b0(pcVar4,(uint)&local_112,(uint)piVar3,piVar9);
  pcVar4 = (char *)FUN_0041e6b0((char *)&local_122,extraout_EDX_01,(uint)piVar3,piVar9);
  pcVar4 = (char *)FUN_0041e6b0(pcVar4,extraout_EDX_02,(uint)piVar3,(int *)&local_120);
  FUN_00408060(pcVar4);
  *(int *)(in_stack_00000004 + 0x80) = (int)local_11e;
  *(undefined4 *)(in_stack_00000004 + 0x88) = 0;
  *(undefined4 *)(in_stack_00000004 + 0x8c) = 0;
  *(int *)(in_stack_00000004 + 0x84) = (int)local_112;
  *(int *)(in_stack_00000004 + 0x70) = (int)local_122;
  *(int *)(in_stack_00000004 + 0x74) = (int)local_120;
  *(undefined4 *)(in_stack_00000004 + 0x6c) = 1;
  *(undefined4 *)(in_stack_00000004 + 100) = 0x100;
  pvVar5 = LocalAlloc(0x40,0xc00);
  *(HLOCAL *)(in_stack_00000004 + 0x68) = pvVar5;
  if (pvVar5 == (HLOCAL)0x0) {
    return 2000;
  }
  iVar11 = 0;
  do {
    pvVar5 = LocalAlloc(0x40,0xc);
    *(HLOCAL *)(iVar11 + *(int *)(in_stack_00000004 + 0x68)) = pvVar5;
    if (*(int *)(iVar11 + *(int *)(in_stack_00000004 + 0x68)) == 0) {
      return 2000;
    }
    iVar11 = iVar11 + 0xc;
  } while (iVar11 < 0xc00);
  local_110 = LocalAlloc(0x40,*(int *)(in_stack_00000004 + 0x84) *
                              *(int *)(in_stack_00000004 + 0x80));
  if (local_110 != (int *)0x0) {
    local_108 = FUN_00417390();
    pcVar4 = (char *)FUN_004173a0(local_108);
    FUN_00408060(pcVar4);
    pcVar4 = (char *)0x0;
    do {
      pcVar4 = pcVar4 + 0xc;
      pcVar1 = pcVar4 + *(int *)(DAT_0043f0f4 + 0x68) + -4;
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
    } while ((int)pcVar4 < 0xc00);
    iVar11 = FUN_00408060(pcVar4);
    local_128 = 0;
    local_11c = 0;
    do {
      iVar10 = local_11c;
      pcVar4 = (char *)CONCAT31((int3)((uint)iVar11 >> 8),local_100[local_128]);
      if (local_100[local_128] == '\0') {
        FUN_00408060(pcVar4);
        FUN_0041e6b0((char *)(*(int *)(in_stack_00000004 + 0x84) *
                             *(int *)(in_stack_00000004 + 0x80)),extraout_EDX_03,(uint)piVar3,
                     local_110);
        iVar11 = *(int *)(DAT_0043f0f4 + 0x68);
        *(undefined4 *)(iVar11 + 8 + iVar10) = 0;
      }
      else {
        FUN_00408060(pcVar4);
        *(undefined4 *)(*(int *)(*(int *)(DAT_0043f0f4 + 0x68) + iVar10) + 4) =
             *(undefined4 *)(in_stack_00000004 + 0x80);
        *(undefined4 *)(*(int *)(*(int *)(DAT_0043f0f4 + 0x68) + iVar10) + 8) =
             *(undefined4 *)(in_stack_00000004 + 0x84);
        *(undefined4 *)(*(int *)(DAT_0043f0f4 + 0x68) + 8 + iVar10) = 1;
        FUN_00408060(*(char **)(*(int *)(DAT_0043f0f4 + 0x68) + iVar10));
        iVar11 = *(int *)(*(int *)(DAT_0043f0f4 + 0x68) + iVar10);
        uVar6 = FUN_00409030(*(undefined4 *)(iVar11 + 4),*(undefined4 *)(iVar11 + 8));
        **(undefined4 **)(*(int *)(DAT_0043f0f4 + 0x68) + iVar10) = uVar6;
        if (**(int **)(*(int *)(DAT_0043f0f4 + 0x68) + iVar10) == 0) {
          return 2000;
        }
        if (DAT_0043ee30 == 0) {
          _DAT_00436588 = 0xff;
        }
        else {
          _DAT_00436588 = FUN_00411460(DAT_0043ee30,DAT_0043f0f4);
        }
        _DAT_0043658c = _DAT_00436588;
        FUN_00408060(*(char **)(*(int *)(DAT_0043f0f4 + 0x68) + iVar10));
        piVar9 = (int *)**(undefined4 **)(*(int *)(DAT_0043f0f4 + 0x68) + iVar10);
        iVar11 = (**(code **)(*piVar9 + 0x74))(piVar9,8,&DAT_00436588);
        if (iVar11 != 0) {
          pcVar4 = FUN_00408490(iVar11);
          FUN_00408230(pcVar4);
        }
        FUN_00408060(*(char **)(*(int *)(DAT_0043f0f4 + 0x68) + iVar10));
        puVar7 = (undefined2 *)FUN_004173f0((int)&iStack_118,extraout_EDX_04);
        if (DAT_0043ee30 == 0) {
          pcVar4 = *(char **)(in_stack_00000004 + 0x84);
          pcStack_130 = (char *)0x0;
          uVar8 = extraout_EDX_05;
          if (0 < (int)pcVar4) {
            do {
              FUN_0041e6b0(pcVar4,uVar8,(uint)piVar3,*(int **)(in_stack_00000004 + 0x80));
              pcVar4 = pcStack_130 + 1;
              uVar8 = extraout_EDX_08;
              pcStack_130 = pcVar4;
            } while ((int)pcVar4 < *(int *)(in_stack_00000004 + 0x84));
          }
        }
        else if (DAT_0043ee30 == 1) {
          pcVar4 = *(char **)(in_stack_00000004 + 0x84);
          pcStack_130 = (char *)0x0;
          uVar8 = extraout_EDX_05;
          if (0 < (int)pcVar4) {
            do {
              pcVar4 = *(char **)(in_stack_00000004 + 0x80);
              iVar11 = 0;
              puVar12 = puVar7;
              if (0 < (int)pcVar4) {
                do {
                  uVar8 = FUN_0041e6b0(pcVar4,uVar8,(uint)piVar3,(int *)&uStack_10c);
                  uVar8 = FUN_00411460(uVar8,uStack_10c & 0xff);
                  *puVar12 = (short)uVar8;
                  pcVar4 = *(char **)(in_stack_00000004 + 0x80);
                  puVar12 = puVar12 + 1;
                  iVar11 = iVar11 + 1;
                  uVar8 = extraout_EDX_07;
                } while (iVar11 < (int)pcVar4);
              }
              puVar7 = (undefined2 *)((int)puVar7 + iStack_118);
              pcVar4 = pcStack_130 + 1;
              iVar10 = local_11c;
              pcStack_130 = pcVar4;
            } while ((int)pcVar4 < *(int *)(in_stack_00000004 + 0x84));
          }
        }
        else {
          pcVar4 = (char *)(DAT_0043ee30 - 2);
          if (pcVar4 == (char *)0x0) {
            pcVar4 = *(char **)(in_stack_00000004 + 0x84);
            pcStack_130 = (char *)0x0;
            uVar8 = extraout_EDX_05;
            if (0 < (int)pcVar4) {
              do {
                pcVar4 = *(char **)(in_stack_00000004 + 0x80);
                iVar11 = 0;
                if (0 < (int)pcVar4) {
                  do {
                    uVar8 = FUN_0041e6b0(pcVar4,uVar8,(uint)piVar3,(int *)&uStack_104);
                    FUN_00411610(uVar8,uStack_104 & 0xff,(short *)piVar3);
                    pcVar4 = *(char **)(in_stack_00000004 + 0x80);
                    iVar11 = iVar11 + 1;
                    uVar8 = extraout_EDX_06;
                  } while (iVar11 < (int)pcVar4);
                }
                pcVar4 = pcStack_130 + 1;
                iVar10 = local_11c;
                pcStack_130 = pcVar4;
              } while ((int)pcVar4 < *(int *)(in_stack_00000004 + 0x84));
            }
          }
        }
        uVar6 = FUN_004174b0((int)pcVar4,local_128);
        iVar11 = CONCAT31((int3)((uint)uVar6 >> 8),*(byte *)(piVar3 + 3));
        if ((*(byte *)(piVar3 + 3) & 0x20) != 0) {
          return 0x3e9;
        }
      }
      iVar2 = DAT_0043f0f4;
      local_11c = iVar10 + 0xc;
      local_128 = local_128 + 1;
      if (0xbff < local_11c) {
        *(undefined4 *)(DAT_0043f0f4 + 0x90) = 0x457;
        FUN_004173a0(iVar2);
        return 0;
      }
    } while( true );
  }
  return 2000;
}


