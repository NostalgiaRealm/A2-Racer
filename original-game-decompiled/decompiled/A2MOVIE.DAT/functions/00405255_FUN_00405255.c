
/* ==== FUN_00405255 @ 00405255 ==== 
 * signature: int __watcall FUN_00405255(undefined4 param_1)
 * body: 00405255-0040525f
 */

int __watcall FUN_00405255(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x24);
  if ((char *)(uVar1 & 0x20) + (uVar1 & 0x1000) + (uVar1 & 0x800) + (uVar1 & 0x10) + (uVar1 & 8) ==
      (char *)0x0) {
    FUN_00408060((char *)(uVar1 & 0x20));
    return 10000;
  }
  iVar2 = (**(code **)(**(int **)(in_ECX + 0xfc) + 0x7c))(*(int **)(in_ECX + 0xfc));
  if (iVar2 != 0) {
    pcVar3 = FUN_00408490(iVar2);
    FUN_00408060(pcVar3);
  }
  return iVar2;
}


