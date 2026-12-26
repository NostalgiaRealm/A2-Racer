
/* ==== FUN_00417f62 @ 00417f62 ==== 
 * signature: undefined4 __watcall FUN_00417f62(LPCSTR param_1)
 * body: 00417f62-004184ea
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __watcall FUN_00417f62(LPCSTR param_1)

{
  short sVar1;
  short sVar2;
  LPCSTR pCVar3;
  int *piVar4;
  int iVar5;
  HLOCAL pvVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  int *piVar11;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  undefined4 extraout_EDX_03;
  uint extraout_EDX_04;
  short *psVar12;
  int iVar13;
  undefined2 *puVar14;
  byte bVar15;
  undefined8 uVar16;
  int in_stack_00000004;
  undefined2 *puStack_828;
  char *local_824;
  uint uStack_820;
  int iStack_81c;
  short local_818;
  short local_816;
  short local_814;
  short local_812;
  short *local_810;
  uint uStack_80c;
  char *local_808;
  uint uStack_804;
  short local_800 [1024];
  
  bVar15 = 0;
  local_808 = (char *)FUN_00417390();
  pCVar3 = (LPCSTR)FUN_00408060(local_808);
  piVar4 = FUN_0040cb00(pCVar3);
  if (piVar4 != (int *)0x0) {
    psVar12 = local_800;
    for (iVar9 = 0x200; iVar9 != 0; iVar9 = iVar9 + -1) {
      psVar12[0] = 0;
      psVar12[1] = 0;
      psVar12 = psVar12 + ((uint)bVar15 * -2 + 1) * 2;
    }
    FUN_0041e6b0((char *)local_800,extraout_EDX,(uint)piVar4,(int *)0x0);
    iVar9 = -1;
    local_824 = (char *)0xffffffff;
    pcVar10 = (char *)0x0;
    psVar12 = local_800 + 1;
    do {
      if (((0 < psVar12[-1]) && (0 < *psVar12)) &&
         (iVar5 = (int)*psVar12 * (int)psVar12[-1], iVar5 - iVar9 != 0 && iVar9 <= iVar5)) {
        iVar9 = iVar5;
        local_824 = pcVar10;
      }
      pcVar10 = pcVar10 + 1;
      psVar12 = psVar12 + 4;
    } while ((int)pcVar10 < 0x100);
    if ((-1 < iVar9) && (-1 < (int)local_824)) {
      pcVar10 = (char *)FUN_00408060(local_824);
      piVar11 = (int *)&local_816;
      pcVar10 = (char *)FUN_0041e6b0(pcVar10,extraout_EDX_00,(uint)piVar4,piVar11);
      FUN_0041e6b0(pcVar10,(uint)&local_814,(uint)piVar4,piVar11);
      pcVar10 = (char *)FUN_0041e6b0((char *)&local_818,extraout_EDX_01,(uint)piVar4,piVar11);
      FUN_0041e6b0(pcVar10,extraout_EDX_02,(uint)piVar4,(int *)&local_812);
      *(int *)(in_stack_00000004 + 0x70) = (int)local_816;
      *(int *)(in_stack_00000004 + 0x74) = (int)local_814;
      *(int *)(in_stack_00000004 + 0x78) = (int)local_818;
      sVar1 = local_800[(int)local_824 * 4];
      *(int *)(in_stack_00000004 + 0x7c) = (int)local_812;
      iVar9 = 0;
      sVar2 = local_800[(int)local_824 * 4 + 1];
      *(undefined4 *)(in_stack_00000004 + 0x6c) = 3;
      *(undefined4 *)(in_stack_00000004 + 100) = 0x100;
      *(int *)(in_stack_00000004 + 0x80) = (int)sVar1;
      *(int *)(in_stack_00000004 + 0x84) = (int)sVar2;
      *(undefined4 *)(in_stack_00000004 + 0x88) = 0;
      *(undefined4 *)(in_stack_00000004 + 0x8c) = 0;
      pvVar6 = LocalAlloc(0x40,0xc00);
      *(HLOCAL *)(in_stack_00000004 + 0x68) = pvVar6;
      if (pvVar6 == (HLOCAL)0x0) {
        return 2000;
      }
      do {
        pvVar6 = LocalAlloc(0x40,0xc);
        *(HLOCAL *)(iVar9 + *(int *)(in_stack_00000004 + 0x68)) = pvVar6;
        if (*(int *)(iVar9 + *(int *)(in_stack_00000004 + 0x68)) == 0) {
          return 2000;
        }
        iVar9 = iVar9 + 0xc;
      } while (iVar9 < 0xc00);
      pcVar10 = (char *)FUN_004173a0((int)pvVar6);
      pcVar10 = (char *)FUN_00408060(pcVar10);
      psVar12 = local_800 + 1;
      iVar9 = 0;
      do {
        local_810 = psVar12;
        if ((psVar12[-1] < 1) || (*psVar12 < 1)) {
          FUN_00408060(pcVar10);
          pcVar10 = (char *)0x0;
          *(undefined4 *)(DAT_0043f0f4[0x1a] + 8 + iVar9) = 0;
          *(undefined4 *)(*(int *)(DAT_0043f0f4[0x1a] + iVar9) + 4) = 0;
          *(undefined4 *)(*(int *)(DAT_0043f0f4[0x1a] + iVar9) + 8) = 0;
          local_810 = psVar12;
        }
        else {
          FUN_00408060(pcVar10);
          *(int *)(*(int *)(DAT_0043f0f4[0x1a] + iVar9) + 4) = (int)psVar12[-1];
          *(int *)(*(int *)(DAT_0043f0f4[0x1a] + iVar9) + 8) = (int)*psVar12;
          iVar5 = DAT_0043f0f4[0x1a];
          *(undefined4 *)(iVar5 + 8 + iVar9) = 1;
          FUN_0040c910(*(int **)(psVar12 + 1),iVar5,(DWORD)piVar4);
          FUN_00408060(*(char **)(DAT_0043f0f4[0x1a] + iVar9));
          uVar7 = FUN_00409030(*(undefined4 *)(*(int *)(DAT_0043f0f4[0x1a] + iVar9) + 4),
                               *(undefined4 *)(*(int *)(DAT_0043f0f4[0x1a] + iVar9) + 8));
          **(undefined4 **)(DAT_0043f0f4[0x1a] + iVar9) = uVar7;
          if (**(int **)(DAT_0043f0f4[0x1a] + iVar9) == 0) {
            return 2000;
          }
          if (DAT_0043ee30 == 0) {
            _DAT_00436588 = 0xff;
          }
          else {
            _DAT_00436588 = FUN_00411460(DAT_0043ee30,(int)DAT_0043f0f4);
          }
          _DAT_0043658c = _DAT_00436588;
          uVar16 = (**(code **)(*(int *)**(undefined4 **)(DAT_0043f0f4[0x1a] + iVar9) + 0x74))
                             ((int *)**(undefined4 **)(DAT_0043f0f4[0x1a] + iVar9),8,&DAT_00436588);
          uVar7 = (undefined4)((ulonglong)uVar16 >> 0x20);
          if ((int)uVar16 != 0) {
            pcVar10 = FUN_00408490((int)uVar16);
            FUN_00408230(pcVar10);
            uVar7 = extraout_EDX_03;
          }
          puStack_828 = (undefined2 *)FUN_004173f0((int)&iStack_81c,uVar7);
          if (DAT_0043ee30 == 0) {
            iVar13 = 0;
            uVar8 = DAT_0043f0f4[0x1a];
            iVar5 = *(int *)(uVar8 + iVar9);
            piVar11 = *(int **)(iVar5 + 8);
            if (0 < (int)*(int **)(iVar5 + 8)) {
              do {
                FUN_0041e6b0(*(char **)(iVar5 + 4),uVar8,(uint)piVar4,piVar11);
                uVar8 = DAT_0043f0f4[0x1a];
                iVar13 = iVar13 + 1;
                iVar5 = *(int *)(uVar8 + iVar9);
                piVar11 = DAT_0043f0f4;
              } while (iVar13 < *(int *)(iVar5 + 8));
            }
          }
          else if (DAT_0043ee30 == 1) {
            uStack_820 = 0;
            iVar5 = DAT_0043f0f4[0x1a];
            uVar8 = *(uint *)(iVar9 + iVar5);
            piVar11 = DAT_0043f0f4;
            if (0 < *(int *)(uVar8 + 8)) {
              do {
                pcVar10 = *(char **)(iVar9 + iVar5);
                iVar5 = 0;
                uVar8 = *(uint *)(pcVar10 + 4);
                puVar14 = puStack_828;
                if (0 < (int)uVar8) {
                  do {
                    uVar8 = FUN_0041e6b0(pcVar10,uVar8,(uint)piVar4,(int *)&uStack_80c);
                    uVar8 = FUN_00411460(uVar8,uStack_80c & 0xff);
                    *puVar14 = (short)uVar8;
                    puVar14 = puVar14 + 1;
                    pcVar10 = (char *)DAT_0043f0f4[0x1a];
                    iVar5 = iVar5 + 1;
                    uVar8 = *(uint *)(pcVar10 + iVar9);
                    piVar11 = DAT_0043f0f4;
                  } while (iVar5 < *(int *)(uVar8 + 4));
                }
                puStack_828 = (undefined2 *)((int)puStack_828 + iStack_81c);
                iVar5 = piVar11[0x1a];
                uVar8 = uStack_820 + 1;
                uStack_820 = uVar8;
              } while ((int)uVar8 < *(int *)(*(int *)(iVar9 + iVar5) + 8));
            }
          }
          else {
            iVar5 = DAT_0043ee30 - 2;
            uVar8 = extraout_EDX_04;
            if (iVar5 == 0) {
              uStack_820 = 0;
              iVar5 = DAT_0043f0f4[0x1a];
              uVar8 = *(uint *)(iVar9 + iVar5);
              piVar11 = DAT_0043f0f4;
              if (0 < *(int *)(uVar8 + 8)) {
                do {
                  pcVar10 = *(char **)(iVar9 + iVar5);
                  iVar5 = 0;
                  uVar8 = *(uint *)(pcVar10 + 4);
                  if (0 < (int)uVar8) {
                    do {
                      uVar8 = FUN_0041e6b0(pcVar10,uVar8,(uint)piVar4,(int *)&uStack_804);
                      FUN_00411610(uVar8,uStack_804 & 0xff,(short *)piVar4);
                      iVar5 = iVar5 + 1;
                      pcVar10 = (char *)DAT_0043f0f4[0x1a];
                      uVar8 = *(uint *)(pcVar10 + iVar9);
                      piVar11 = DAT_0043f0f4;
                    } while (iVar5 < *(int *)(uVar8 + 4));
                  }
                  iVar5 = piVar11[0x1a];
                  uVar8 = uStack_820 + 1;
                  uStack_820 = uVar8;
                } while ((int)uVar8 < *(int *)(*(int *)(iVar9 + iVar5) + 8));
              }
            }
          }
          FUN_004174b0(iVar5,uVar8);
          uVar7 = FUN_00408060(*(char **)(*(int *)(DAT_0043f0f4[0x1a] + iVar9) + 4));
          pcVar10 = (char *)CONCAT31((int3)((uint)uVar7 >> 8),*(byte *)(piVar4 + 3));
          if ((*(byte *)(piVar4 + 3) & 0x20) != 0) {
            return 0x3e9;
          }
        }
        piVar11 = DAT_0043f0f4;
        iVar9 = iVar9 + 0xc;
        psVar12 = local_810 + 4;
        if (0xbff < iVar9) {
          DAT_0043f0f4[0x24] = 0x457;
          local_810 = psVar12;
          FUN_004173a0((int)piVar11);
          return 0;
        }
      } while( true );
    }
  }
  return 1000;
}


