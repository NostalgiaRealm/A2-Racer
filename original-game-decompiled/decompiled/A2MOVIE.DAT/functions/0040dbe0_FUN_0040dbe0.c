
/* ==== FUN_0040dbe0 @ 0040dbe0 ==== 
 * signature: undefined __watcall FUN_0040dbe0(int param_1)
 * body: 0040dbe0-0040dc15;0040dc17-0040dc2f
 */

int __watcall FUN_0040dbe0(int param_1)

{
  int *piVar1;
  char *pcVar2;
  int in_ECX;
  int iVar3;
  
  if (*(int *)(in_ECX + 8) == 1) {
    iVar3 = 0;
    do {
      if ((iVar3 < 0) || (*(int *)(in_ECX + 0x2ec) <= iVar3)) {
        FUN_00408230((char *)(in_ECX + 0x315));
      }
      if (*(char *)(*(int *)(in_ECX + 0x2f8) + iVar3) == '\x01') {
        (**(code **)(**(int **)(*(int *)(in_ECX + 0x2e8) + iVar3 * 4) + 0x1c))();
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 10000);
    if (*(int *)(in_ECX + 0x2f4) == 1) {
      FUN_00408060(*(char **)(in_ECX + 0x2ec));
      FUN_0041e420(*(undefined **)(in_ECX + 0x2e8));
    }
    if (*(undefined **)(in_ECX + 0x2f4) != (undefined *)0x0) {
      FUN_0041e420(*(undefined **)(in_ECX + 0x2f4));
      *(undefined4 *)(in_ECX + 0x2f4) = 0;
    }
    (**(code **)(**(int **)(in_ECX + 0x336) + 8))(*(int **)(in_ECX + 0x336));
    (**(code **)(**(int **)(in_ECX + 0x32e) + 8))(*(int **)(in_ECX + 0x32e));
    piVar1 = (int *)(**(code **)(**(int **)(in_ECX + 0x332) + 8))(*(int **)(in_ECX + 0x332));
    pcVar2 = (char *)FUN_00418b90(piVar1);
    param_1 = FUN_00408060(pcVar2);
    *(undefined4 *)(in_ECX + 8) = 0;
  }
  return param_1;
}


