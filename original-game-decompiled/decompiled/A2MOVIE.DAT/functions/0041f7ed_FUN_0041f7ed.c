
/* ==== FUN_0041f7ed @ 0041f7ed ==== 
 * signature: undefined __watcall FUN_0041f7ed(int param_1, int param_2, byte * param_3, byte * param_4)
 * body: 0041f7ed-0041f7ef
 */

void __watcall FUN_0041f7ed(int param_1,int param_2,byte *param_3,byte *param_4)

{
  int *piVar1;
  void *pvVar2;
  bool bVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar4;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined4 *puVar5;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  undefined3 extraout_var_07;
  UINT_PTR extraout_EDX;
  int *extraout_EDX_00;
  UINT_PTR extraout_EDX_01;
  undefined4 *extraout_EDX_02;
  int *extraout_EDX_03;
  UINT_PTR extraout_EDX_04;
  int *extraout_EDX_05;
  undefined4 *extraout_EDX_06;
  UINT_PTR extraout_EDX_07;
  undefined *UNRECOVERED_JUMPTABLE;
  undefined *UNRECOVERED_JUMPTABLE_00;
  void **ppvVar6;
  uint in_stack_00000004;
  UINT_PTR in_stack_00000008;
  byte *in_stack_0000000c;
  byte *in_stack_00000010;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  ppvVar6 = &ExceptionList;
  puStack_c = &DAT_00429378;
  pcStack_10 = FUN_00420a48;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (((*(int *)(in_stack_0000000c + 4) != 0) &&
      (ExceptionList = &pvStack_14, *(char *)(*(int *)(in_stack_0000000c + 4) + 8) != '\0')) &&
     (pvVar2 = *(void **)(in_stack_0000000c + 8), ExceptionList = &pvStack_14, pvVar2 != (void *)0x0
     )) {
    piVar1 = (int *)(in_stack_00000008 + 0xc + (int)pvVar2);
    uStack_8 = 0;
    if ((*in_stack_0000000c & 8) == 0) {
      if ((*in_stack_00000010 & 1) == 0) {
        if (*(void **)(in_stack_00000010 + 0x18) == (void *)0x0) {
          ExceptionList = &pvStack_14;
          bVar3 = FUN_004236c0((void *)0x0,*(UINT_PTR *)(in_stack_00000004 + 0x18));
          if (((LPVOID)CONCAT31(extraout_var_03,bVar3) != (LPVOID)0x0) &&
             (bVar3 = FUN_004236e0((LPVOID)CONCAT31(extraout_var_03,bVar3),extraout_EDX_04),
             CONCAT31(extraout_var_04,bVar3) != 0)) {
            puVar5 = (undefined4 *)FUN_0041fa80(*(int *)(in_stack_00000010 + 0x14),extraout_EDX_05);
            FUN_00423720(puVar5,extraout_EDX_06,in_stack_00000004);
            goto LAB_0041f9e0;
          }
        }
        else {
          ExceptionList = &pvStack_14;
          bVar3 = FUN_004236c0(*(void **)(in_stack_00000010 + 0x18),
                               *(UINT_PTR *)(in_stack_00000004 + 0x18));
          if (((LPVOID)CONCAT31(extraout_var_05,bVar3) != (LPVOID)0x0) &&
             (bVar3 = FUN_004236e0((LPVOID)CONCAT31(extraout_var_05,bVar3),extraout_EDX_07),
             CONCAT31(extraout_var_06,bVar3) != 0)) {
            bVar3 = FUN_00423700(*(FARPROC *)(in_stack_00000010 + 0x18));
            iVar4 = CONCAT31(extraout_var_07,bVar3);
            if (iVar4 != 0) {
              if ((*in_stack_00000010 & 4) == 0) {
                FUN_0041fa80(iVar4,*(int **)(in_stack_00000004 + 0x18));
                FUN_0041de10(*(undefined4 *)(in_stack_00000010 + 0x18),UNRECOVERED_JUMPTABLE_00);
              }
              else {
                FUN_0041fa80(iVar4,*(int **)(in_stack_00000004 + 0x18));
                FUN_0041de10(*(undefined4 *)(in_stack_00000010 + 0x18),UNRECOVERED_JUMPTABLE);
              }
              goto LAB_0041f9e0;
            }
          }
        }
      }
      else {
        ExceptionList = &pvStack_14;
        bVar3 = FUN_004236c0(pvVar2,*(UINT_PTR *)(in_stack_00000004 + 0x18));
        if (((LPVOID)CONCAT31(extraout_var_01,bVar3) != (LPVOID)0x0) &&
           (bVar3 = FUN_004236e0((LPVOID)CONCAT31(extraout_var_01,bVar3),extraout_EDX_01),
           CONCAT31(extraout_var_02,bVar3) != 0)) {
          FUN_00423720(*(undefined4 **)(in_stack_00000010 + 0x14),extraout_EDX_02,in_stack_00000004)
          ;
          if ((*(int *)(in_stack_00000010 + 0x14) == 4) && (*piVar1 != 0)) {
            iVar4 = FUN_0041fa80(*piVar1,extraout_EDX_03);
            *piVar1 = iVar4;
          }
          goto LAB_0041f9e0;
        }
      }
    }
    else {
      ExceptionList = &pvStack_14;
      bVar3 = FUN_004236c0(*(void **)(in_stack_00000004 + 0x18),in_stack_00000008);
      if (((LPVOID)CONCAT31(extraout_var,bVar3) != (LPVOID)0x0) &&
         (bVar3 = FUN_004236e0((LPVOID)CONCAT31(extraout_var,bVar3),extraout_EDX),
         CONCAT31(extraout_var_00,bVar3) != 0)) {
        iVar4 = *(int *)(in_stack_00000004 + 0x18);
        *piVar1 = iVar4;
        iVar4 = FUN_0041fa80(iVar4,extraout_EDX_00);
        *piVar1 = iVar4;
        goto LAB_0041f9e0;
      }
    }
    FUN_0041fb90();
  }
LAB_0041f9e0:
  *ppvVar6 = pvStack_14;
  return;
}


