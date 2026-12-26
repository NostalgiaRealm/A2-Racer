
/* ==== FUN_00408cad @ 00408cad ==== 
 * signature: undefined __watcall FUN_00408cad(undefined4 param_1, undefined4 param_2)
 * body: 00408cad-00408ced
 */

void __watcall FUN_00408cad(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    piVar1 = *(int **)(*(int *)((int)&DAT_00457c60 + iVar2) * 0xc + 4 + DAT_00476798);
    (**(code **)(*piVar1 + 8))(piVar1,param_2);
    piVar1 = *(int **)(DAT_00476798 + 8 + *(int *)((int)&DAT_00457c60 + iVar2) * 0xc);
    iVar2 = iVar2 + 0x10;
    (**(code **)(*piVar1 + 8))(piVar1);
  } while (iVar2 != 0x300);
  return;
}


