
/* ==== FUN_0040fef0 @ 0040fef0 ==== 
 * signature: undefined __watcall FUN_0040fef0(int param_1)
 * body: 0040fef0-0040ff8e;0040ff90-0040ffd8
 */

void __watcall FUN_0040fef0(int param_1)

{
  char *pcVar1;
  undefined *puVar2;
  int in_ECX;
  int iVar3;
  
  if (*(int *)(in_ECX + 8) == 1) {
    pcVar1 = (char *)0x0;
    if (0 < *(int *)(in_ECX + 0x10)) {
      do {
        pcVar1 = pcVar1 + 1;
      } while ((int)pcVar1 < *(int *)(in_ECX + 0x10));
    }
    FUN_00408060(pcVar1);
    iVar3 = 0;
    do {
      if ((iVar3 < 0) || (*(int *)(in_ECX + 0x10) <= iVar3)) {
        FUN_00408230((char *)(in_ECX + 0x39));
      }
      if (*(char *)(*(int *)(in_ECX + 0x1c) + iVar3) == '\x01') {
        FUN_00419ec0(*(int *)(in_ECX + 0x1c));
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 1000);
    if (*(int *)(in_ECX + 0x18) == 1) {
      puVar2 = (undefined *)FUN_00408060((char *)(in_ECX + 0x20));
      FUN_0041e420(puVar2);
    }
    if (*(int *)(in_ECX + 0x18) != 0) {
      FUN_0041e420(*(undefined **)(in_ECX + 0x1c));
      *(undefined4 *)(in_ECX + 0x18) = 0;
    }
    pcVar1 = (char *)(**(code **)(**(int **)(in_ECX + 0x52) + 8))(*(int **)(in_ECX + 0x52));
    FUN_00408060(pcVar1);
    *(undefined4 *)(in_ECX + 8) = 0;
  }
  return;
}


