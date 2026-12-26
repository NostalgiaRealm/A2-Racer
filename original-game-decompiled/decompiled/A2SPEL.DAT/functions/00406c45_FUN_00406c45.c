
/* ==== FUN_00406c45 @ 00406c45 ==== 
 * signature: undefined __watcall FUN_00406c45(undefined4 param_1, uint param_2)
 * body: 00406c45-00406c6f;00406c73-00406ce8;00406cec-00406fd2
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00406c70-00406c72 00406ce9-00406ceb
 */

void __watcall FUN_00406c45(longlong *param_1,uint param_2)

{
  float fVar1;
  longlong *__return_storage_ptr__;
  uint *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  byte *in_ECX;
  int iVar5;
  uint uVar6;
  int extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint uVar7;
  int iVar8;
  longlong *plVar9;
  byte *pbVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  float10 fVar15;
  
  if (DAT_00476578 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,(uint)param_1,in_ECX);
  }
  iVar12 = (int)param_1 << 8;
  uVar7 = param_2;
  do {
    __return_storage_ptr__ = param_1;
    plVar9 = param_1;
    if (DAT_00473014 <= (int)param_1) {
      return;
    }
    do {
      puVar3 = rand_(__return_storage_ptr__,uVar7,plVar9);
      uVar11 = 4;
      puVar4 = (undefined8 *)((longlong)(int)puVar3 / 4);
      iVar8 = DAT_00458c38 * 0x10;
      if ((int)puVar3 % 4 == 0) {
        puVar4 = (undefined8 *)
                 CONCAT31((int3)((ulonglong)((longlong)(int)puVar3 / 4) >> 8),
                          *(int *)(&DAT_00458d58 + iVar8) == 0);
        uVar14 = (uint)(*(int *)(&DAT_00458d58 + iVar8) == 0);
      }
      else {
        uVar14 = *(uint *)(&DAT_00458d58 + iVar8);
      }
      iVar5 = DAT_0047657c;
      puVar4 = rand_(puVar4,iVar8,4);
      iVar5 = iVar5 + param_2 * -3;
      puVar4 = rand_((undefined8 *)((int)puVar4 / iVar5),(int)puVar4 % iVar5,uVar11);
      uVar13 = param_2 + extraout_EDX;
      plVar9 = (longlong *)0x2;
      iVar8 = (int)puVar4 % 2;
      if (uVar14 == 1) {
        uVar6 = iVar8 + 2;
      }
      else {
        uVar6 = iVar8 + 7;
      }
      if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        fatal_exit((longlong *)((int)puVar4 / 2),iVar8,2,(byte *)0x0);
      }
      fVar15 = __CHP();
      __return_storage_ptr__ = (longlong *)FUN_004052ee(uVar13,uVar6);
      uVar7 = extraout_EDX_00;
    } while (__return_storage_ptr__ != (longlong *)0xffffffff);
    FUN_0040525a(param_1,uVar13);
    puVar2 = (uint *)FUN_004051fe(s_opponent_cpp_00442629,0x3ca);
    *puVar2 = uVar13;
    *(uint *)(DAT_00473008 + 0xd4 + iVar12) = uVar13;
    *(uint *)(DAT_00473008 + 0xcc + iVar12) = uVar6;
    *(uint *)(DAT_00473008 + 200 + iVar12) = uVar6;
    *(uint *)(DAT_00473008 + 0xd8 + iVar12) = uVar14;
    iVar8 = uVar13 * 0x38;
    *(undefined4 *)(DAT_00473008 + 4 + iVar12) =
         *(undefined4 *)
          (*(int *)(*(int *)(DAT_00476570 + iVar8 + 8) * 0x54 + DAT_00476560) * 0x21 + DAT_004767c8)
    ;
    *(undefined4 *)(DAT_00473008 + 8 + iVar12) =
         *(undefined4 *)
          (*(int *)(*(int *)(DAT_00476570 + iVar8 + 8) * 0x54 + DAT_00476560) * 0x21 + DAT_004767c8
          + 4);
    *(undefined4 *)(DAT_00473008 + 0xc + iVar12) =
         *(undefined4 *)
          (*(int *)(*(int *)(DAT_00476570 + iVar8 + 8) * 0x54 + DAT_00476560) * 0x21 + DAT_004767c8
          + 8);
    fVar1 = (float)(int)ROUND(fVar15);
    *(float *)(DAT_00473008 + 4 + iVar12) =
         *(float *)(DAT_00476570 + iVar8 + 0x1c) * fVar1 + *(float *)(DAT_00473008 + 4 + iVar12);
    *(float *)(DAT_00473008 + 8 + iVar12) =
         *(float *)(DAT_00476570 + iVar8 + 0x20) * fVar1 + *(float *)(DAT_00473008 + 8 + iVar12);
    *(float *)(DAT_00473008 + 0xc + iVar12) =
         fVar1 * *(float *)(DAT_00476570 + iVar8 + 0x24) + *(float *)(DAT_00473008 + 0xc + iVar12);
    *(float *)(DAT_00473008 + 4 + iVar12) =
         *(float *)(DAT_00473008 + 4 + iVar12) - *(float *)(DAT_00476570 + iVar8 + 0x24);
    pbVar10 = DAT_00476570;
    *(float *)(DAT_00473008 + 0xc + iVar12) =
         *(float *)(DAT_00476570 + iVar8 + 0x1c) + *(float *)(DAT_00473008 + 0xc + iVar12);
    *(undefined4 *)(DAT_00473008 + 0xb8 + iVar12) = *(undefined4 *)(DAT_00473008 + 4 + iVar12);
    *(undefined4 *)(DAT_00473008 + 0xbc + iVar12) = *(undefined4 *)(DAT_00473008 + 8 + iVar12);
    uVar11 = *(undefined4 *)(DAT_00473008 + 0xc + iVar12);
    *(undefined4 *)(DAT_00473008 + 0xc0 + iVar12) = uVar11;
    *(undefined4 *)(DAT_00473008 + 0x10 + iVar12) = 0;
    debugmsg(param_1,uVar11,pbVar10);
    iVar8 = DAT_00473008;
    if (uVar14 == 0) {
      iVar5 = uVar13 + 1;
    }
    else if (uVar14 == 1) {
      iVar5 = uVar13 - 1;
    }
    else {
      iVar5 = uVar13 - 1;
    }
    *(int *)(DAT_00473008 + 0xd0 + iVar12) = iVar5;
    debugmsg(iVar8,iVar5,pbVar10);
    uVar7 = *(uint *)(DAT_00473008 + iVar12 + 0xe0);
    if (uVar7 != 0xffffffff) {
      FUN_0040d414(uVar7,param_1);
      uVar7 = extraout_EDX_01;
    }
    if (uVar14 == 0) {
      uVar7 = *(int *)(DAT_00476560 + 0x40 + uVar13 * 0x54) + 0x100;
      *(uint *)(DAT_00473008 + 0x24 + iVar12) = uVar7;
    }
    if (uVar14 == 1) {
      uVar7 = *(int *)(uVar13 * 0x54 + 0x40 + DAT_00476560) - 0x100;
      *(uint *)(DAT_00473008 + 0x24 + iVar12) = uVar7;
    }
    *(undefined4 *)(DAT_00473008 + 0x18 + iVar12) = 0;
    *(undefined4 *)(DAT_00473008 + 0x1c + iVar12) = 0;
    iVar12 = iVar12 + 0x100;
    *(undefined4 *)(DAT_00473008 + -0xe0 + iVar12) = 0;
    param_1 = (longlong *)((int)param_1 + 1);
    *(undefined4 *)(DAT_00473008 + -4 + iVar12) = 0;
  } while( true );
}


