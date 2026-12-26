
/* ==== FUN_00405cf4 @ 00405cf4 ==== 
 * signature: undefined __watcall FUN_00405cf4(undefined4 param_1, int param_2)
 * body: 00405cf4-00405d4e;00405d52-0040608c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00405d4f-00405d51
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_00405cf4(byte *param_1,int param_2)

{
  float fVar1;
  longlong *__return_storage_ptr__;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint in_EBX;
  int iVar5;
  int iVar6;
  float10 fVar7;
  
  iVar5 = (int)param_1 * 0x100;
  iVar6 = -1;
  fVar7 = __CHP();
  iVar2 = *(int *)((int)__return_storage_ptr__ + 0xd4);
  if (iVar2 < 0) {
    if (-1 < (int)__return_storage_ptr__[0x1a]) {
      iVar2 = (int)param_1 * 0x100 + DAT_00473008;
      *(undefined4 *)(iVar2 + 0xd4) = *(undefined4 *)(iVar2 + 0xd0);
      return;
    }
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,iVar2,in_EBX,param_1);
  }
  *(int *)(__return_storage_ptr__ + 0x1a) = iVar2;
  if (*(int *)(iVar5 + 0xd8 + DAT_00473008) == 1) {
    piVar3 = (int *)FUN_004051fe(s_opponent_cpp_00442207,0x1d6);
    *(int *)(iVar5 + 0xd4 + DAT_00473008) = param_2 + *piVar3;
    if (*(int *)(iVar5 + 0xd4 + DAT_00473008) <= DAT_0047657c + -1) goto LAB_00405ee2;
    puVar4 = (undefined4 *)FUN_004051fe(s_opponent_cpp_00442214,0x1da);
    *puVar4 = 3;
    *(undefined4 *)(iVar5 + 0xd4 + DAT_00473008) = 5;
    piVar3 = (int *)FUN_004051fe(s_opponent_cpp_00442221,0x1dc);
    iVar6 = *piVar3;
    piVar3 = (int *)FUN_004051fe(s_opponent_cpp_0044222e,0x1dd);
    iVar2 = *(int *)(DAT_00476560 + 0x40 + *piVar3 * 0x54) + -0x100;
  }
  else {
    piVar3 = (int *)FUN_004051fe(s_opponent_cpp_0044223b,0x1e2);
    *(int *)(iVar5 + 0xd4 + DAT_00473008) = *piVar3 - param_2;
    if (-1 < *(int *)(iVar5 + 0xd4 + DAT_00473008)) goto LAB_00405ee2;
    iVar2 = DAT_0047657c + -4;
    piVar3 = (int *)FUN_004051fe(s_opponent_cpp_00442248,0x1e6);
    *piVar3 = iVar2;
    *(int *)(iVar5 + 0xd4 + DAT_00473008) = DAT_0047657c + -6;
    piVar3 = (int *)FUN_004051fe(s_opponent_cpp_00442255,0x1e8);
    iVar6 = *piVar3;
    piVar3 = (int *)FUN_004051fe(s_opponent_cpp_00442262,0x1e9);
    iVar2 = *(int *)(DAT_00476560 + 0x40 + *piVar3 * 0x54) + 0x100;
  }
  *(int *)(iVar5 + 0x24 + DAT_00473008) = iVar2;
LAB_00405ee2:
  if (iVar6 != -1) {
    iVar6 = iVar6 * 0x38;
    iVar2 = (int)param_1 * 0x100;
    *(undefined4 *)(iVar2 + 4 + DAT_00473008) =
         *(undefined4 *)
          (DAT_004767c8 + *(int *)(DAT_00476560 + *(int *)(DAT_00476570 + 8 + iVar6) * 0x54) * 0x21)
    ;
    *(undefined4 *)(iVar2 + 8 + DAT_00473008) =
         *(undefined4 *)
          (DAT_004767c8 + *(int *)(*(int *)(DAT_00476570 + 8 + iVar6) * 0x54 + DAT_00476560) * 0x21
          + 4);
    *(undefined4 *)(iVar2 + 0xc + DAT_00473008) =
         *(undefined4 *)
          (*(int *)(*(int *)(DAT_00476570 + 8 + iVar6) * 0x54 + DAT_00476560) * 0x21 + DAT_004767c8
          + 8);
    fVar1 = (float)(int)ROUND(fVar7);
    *(float *)(iVar2 + 4 + DAT_00473008) =
         *(float *)(DAT_00476570 + 0x1c + iVar6) * fVar1 + *(float *)(iVar2 + 4 + DAT_00473008);
    *(float *)(iVar2 + 8 + DAT_00473008) =
         *(float *)(DAT_00476570 + 0x20 + iVar6) * fVar1 + *(float *)(iVar2 + 8 + DAT_00473008);
    *(float *)(iVar2 + 0xc + DAT_00473008) =
         fVar1 * *(float *)(DAT_00476570 + 0x24 + iVar6) + *(float *)(iVar2 + 0xc + DAT_00473008);
    *(float *)(iVar2 + 4 + DAT_00473008) =
         *(float *)(iVar2 + 4 + DAT_00473008) -
         -*(float *)(iVar6 + 0x24 + DAT_00476570) * (float)_DAT_0044226f;
    *(float *)(iVar2 + 0xc + DAT_00473008) =
         -*(float *)(iVar6 + 0x1c + DAT_00476570) * (float)_DAT_0044226f +
         *(float *)(iVar2 + 0xc + DAT_00473008);
    *(undefined4 *)(iVar2 + 0xf4 + DAT_00473008) = 0;
    *(undefined4 *)(iVar2 + 0xf8 + DAT_00473008) = 0;
    *(undefined4 *)(iVar2 + 0xec + DAT_00473008) = 0;
    *(undefined4 *)(iVar2 + 0xf0 + DAT_00473008) = 0;
    *(undefined4 *)(iVar2 + 0xfc + DAT_00473008) = 0;
  }
  return;
}


