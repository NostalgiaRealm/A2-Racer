
/* ==== FUN_00407193 @ 00407193 ==== 
 * signature: undefined8 __watcall FUN_00407193(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00407193-0040733c;00407340-00407775
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040733d-0040733f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * __watcall
FUN_00407193(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  byte *__return_storage_ptr___00;
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined4 extraout_EDX;
  uint extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  int extraout_EDX_07;
  undefined4 extraout_EDX_08;
  int iVar14;
  int iVar15;
  undefined8 uVar16;
  int iStack_34;
  int iStack_30;
  int iStack_28;
  int iStack_1c;
  
  iVar14 = DAT_0045b250;
  __return_storage_ptr___00 = *(byte **)(DAT_00476774 + 0x37 + (int)DAT_0045b22c * 0x4b);
  iVar15 = (int)__return_storage_ptr___00 * 0x100;
  pbVar9 = (byte *)(DAT_00473008 + iVar15);
  FUN_00405343(*(undefined4 *)(pbVar9 + 0xc4),*(uint *)(pbVar9 + 200));
  debugmsg(DAT_00473008 + iVar15,__return_storage_ptr___00,__return_storage_ptr___00);
  puVar2 = (undefined4 *)FUN_004051fe(s_opponent_cpp_0044278d,0x474);
  iVar3 = debugmsg(puVar2,extraout_EDX,(byte *)*puVar2);
  FUN_004034bb(iVar3);
  *(undefined4 *)(iVar15 + 4 + DAT_00473008) = DAT_0045772c;
  *(undefined4 *)(iVar15 + 8 + DAT_00473008) = DAT_00457730;
  *(undefined4 *)(iVar15 + 0xc + DAT_00473008) = DAT_00457734;
  *(int *)(iVar15 + 0x24 + DAT_00473008) = iVar14;
  *(int *)(iVar15 + 0xfc + DAT_00473008) = DAT_0045b250 - iVar14;
  *(float *)(iVar15 + 0x10 + DAT_00473008) = DAT_0045b260;
  pbVar10 = __return_storage_ptr___00;
  puVar2 = (undefined4 *)FUN_004051fe(s_opponent_cpp_004427c8,0x480);
  *puVar2 = DAT_0045773c;
  debugmsg(__return_storage_ptr___00,0x484,pbVar10);
  puVar2 = (undefined4 *)FUN_004051fe(s_opponent_cpp_0044280c,extraout_EDX_00);
  pbVar10 = DAT_0045773c;
  debugmsg(puVar2,*puVar2,DAT_0045773c);
  puVar4 = FUN_00411c93((undefined8 *)__return_storage_ptr___00,extraout_EDX_01,pbVar10);
  *(undefined8 **)(pbVar9 + 200) = puVar4;
  puVar4 = FUN_00411c93((undefined8 *)__return_storage_ptr___00,extraout_EDX_02,pbVar10);
  debugmsg(puVar4,extraout_EDX_03,pbVar10);
  uVar12 = *(uint *)(pbVar9 + 200);
  FUN_0040525a(__return_storage_ptr___00,*(uint *)(pbVar9 + 0xc4));
  if (DAT_0045b22c != *(longlong **)(iVar15 + DAT_00473008 + 0xdc)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(DAT_0045b22c,extraout_EDX_04,uVar12,pbVar9);
  }
  FUN_0041303d(10,0xc);
  iVar14 = 0;
  FUN_00406257();
  iStack_34 = 0;
  do {
    if (DAT_00475ac8 <= iVar14) {
      iStack_30 = 0;
      for (iStack_28 = 0; iStack_28 < DAT_00475ac8; iStack_28 = iStack_28 + 1) {
        pbVar10 = *(byte **)(DAT_00475ac0 + iStack_30);
        iVar3 = (int)pbVar10 * 0x100 + DAT_00473008;
        iVar14 = *(int *)(iVar3 + 0xdc);
        if ((*(char *)(iVar14 * 0x4b + 0x34 + DAT_00476774) != '\0') &&
           (*(int *)(iVar3 + 0xe8) != 0)) {
          FUN_0040bccd();
          iStack_1c = 0;
          for (iVar3 = 0; iVar3 < DAT_00475acc; iVar3 = iVar3 + 1) {
            if (*(byte **)(DAT_00475ac4 + iStack_1c) != pbVar10) {
              piVar6 = (int *)FUN_004051fe(s_opponent_cpp_004428a2,0x4df);
              piVar7 = (int *)FUN_004051fe(s_opponent_cpp_004428af,0x4df);
              if (*piVar6 - *piVar7 < 2) {
                FUN_0040bccd();
                FUN_0040a895(iVar14,extraout_EDX_07);
              }
            }
            iStack_1c = iStack_1c + 4;
          }
          iVar14 = (int)pbVar10 * 0x100;
          *(float *)(iVar14 + 4 + DAT_00473008) =
               *(float *)(iVar14 + 0xf4 + DAT_00473008) + *(float *)(iVar14 + 4 + DAT_00473008);
          *(float *)(iVar14 + 0xc + DAT_00473008) =
               *(float *)(iVar14 + 0xf8 + DAT_00473008) + *(float *)(iVar14 + 0xc + DAT_00473008);
          FUN_0040bccd();
          iVar14 = FUN_004051fe(s_opponent_cpp_004428bc,0x4ee);
          debugmsg(iVar14,extraout_EDX_08,pbVar10);
        }
        iStack_30 = iStack_30 + 4;
      }
      iVar14 = (int)__return_storage_ptr___00 * 0x100;
      *(float *)(iVar14 + 0xec + DAT_00473008) =
           _DAT_004578a4 * *(float *)(iVar14 + 0xec + DAT_00473008);
      *(float *)(iVar14 + 0xf0 + DAT_00473008) =
           _DAT_004578a4 * *(float *)(iVar14 + 0xf0 + DAT_00473008);
      DAT_0045772c = *(undefined4 *)(iVar14 + 4 + DAT_00473008);
      DAT_00457734 = *(undefined4 *)(iVar14 + 0xc + DAT_00473008);
      DAT_00457730 = *(undefined4 *)(iVar14 + 8 + DAT_00473008);
      DAT_0045b260 = *(float *)(iVar14 + 0x10 + DAT_00473008);
      DAT_0045b250 = *(undefined4 *)(iVar14 + 0x24 + DAT_00473008);
      uVar16 = FUN_004029ab(DAT_0045b260);
      puVar4 = FUN_00402e48((undefined8 *)uVar16,(int)((ulonglong)uVar16 >> 0x20),iVar14);
      return puVar4;
    }
    pbVar10 = *(byte **)(DAT_00475ac0 + iStack_34);
    iVar3 = (int)pbVar10 * 0x100;
    piVar6 = (int *)(iVar3 + 0x24 + DAT_00473008);
    *piVar6 = *piVar6 + *(int *)(iVar3 + 0xfc + DAT_00473008);
    FUN_0040bccd();
    if (*(int *)(iVar3 + 0xfc + DAT_00473008) != 0) {
      if (pbVar10 != __return_storage_ptr___00) {
        piVar6 = (int *)FUN_004051fe(s_opponent_cpp_00442888,0x49e);
        piVar7 = (int *)FUN_004051fe(s_opponent_cpp_00442895,0x49e);
        uVar12 = *piVar6 - *piVar7 >> 0x1f;
        if (1 < (int)((*piVar6 - *piVar7 ^ uVar12) - uVar12)) goto LAB_00407392;
      }
      iVar3 = DAT_00473008;
      iVar15 = (int)pbVar10 * 0x100;
      *(undefined4 *)(iVar15 + 0xf8 + DAT_00473008) = 0;
      fVar1 = *(float *)(iVar15 + 0x10 + iVar3);
      *(undefined4 *)(iVar15 + 0xf4 + DAT_00473008) = *(undefined4 *)(iVar15 + 0xf8 + iVar3);
      if (fVar1 < (float)_DAT_00442911) {
        uVar11 = *(undefined4 *)(iVar15 + 0x24 + DAT_00473008);
        iVar3 = 4;
        while (iVar3 = iVar3 + -1, iVar3 != -1) {
          iVar8 = FUN_004070df(*(undefined4 *)(iVar15 + 0xdc + DAT_00473008),(int)pbVar10);
          if (iVar8 == 0) break;
          iVar8 = *(int *)(iVar15 + 0xfc + DAT_00473008);
          iVar13 = iVar8 >> 0x1f;
          *(int *)(iVar15 + 0x24 + DAT_00473008) =
               *(int *)(iVar15 + 0x24 + DAT_00473008) -
               ((int)((iVar8 + iVar13 * -4) - (uint)(iVar13 << 1 < 0)) >> 2);
          FUN_0040bccd();
        }
        if (iVar3 == 0) {
          *(undefined4 *)((int)pbVar10 * 0x100 + 0x24 + DAT_00473008) = uVar11;
          FUN_0040bccd();
        }
        *(undefined4 *)(DAT_00473008 + 0xfc + (int)pbVar10 * 0x100) = 0;
      }
    }
LAB_00407392:
    iVar3 = (int)pbVar10 * 0x100;
    *(undefined4 *)(iVar3 + 0x18 + DAT_00473008) =
         *(undefined4 *)
          (DAT_004765a0 + (*(int *)(iVar3 + 0x24 + DAT_00473008) + 0x100U & 0x3ff) * 4);
    *(undefined4 *)(iVar3 + 0x1c + DAT_00473008) = 0;
    uVar11 = *(undefined4 *)
              (DAT_0047659c + (*(int *)(iVar3 + 0x24 + DAT_00473008) + 0x100U & 0x3ff) * 4);
    *(undefined4 *)(iVar3 + 0x20 + DAT_00473008) = uVar11;
    *(float *)(iVar3 + 0xf4 + DAT_00473008) =
         *(float *)(iVar3 + 0x18 + DAT_00473008) * *(float *)(iVar3 + 0x10 + DAT_00473008) +
         *(float *)(iVar3 + 0xec + DAT_00473008);
    *(float *)(iVar3 + 0xf8 + DAT_00473008) =
         *(float *)(iVar3 + 0x20 + DAT_00473008) * *(float *)(iVar3 + 0x10 + DAT_00473008) +
         *(float *)(iVar3 + 0xf0 + DAT_00473008);
    puVar5 = FUN_004131a8((undefined8 *)pbVar10,uVar11,iVar3);
    puVar4 = (undefined8 *)0x0;
    uVar11 = extraout_EDX_05;
    if (puVar5 != (undefined8 *)0x0) {
      puVar4 = (undefined8 *)FUN_004133ce();
      uVar11 = extraout_EDX_06;
    }
    if (pbVar10 == (byte *)0x0) {
      FUN_004133d1(puVar4,uVar11,iVar3);
    }
    iStack_34 = iStack_34 + 4;
    iVar14 = iVar14 + 1;
  } while( true );
}


