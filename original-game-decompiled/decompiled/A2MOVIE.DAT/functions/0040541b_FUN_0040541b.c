
/* ==== FUN_0040541b @ 0040541b ==== 
 * signature: undefined __watcall FUN_0040541b(int param_1)
 * body: 0040541b-0040541f
 */

void __watcall FUN_0040541b(int param_1)

{
  int iVar1;
  char *pcVar2;
  int in_ECX;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *apuStack_8 [2];
  
  piVar3 = *(int **)(in_ECX + 0x100);
  uVar4 = 8;
  iVar1 = (**(code **)(*piVar3 + 0x40))(piVar3,8,apuStack_8);
  if (iVar1 != 0) {
    if (iVar1 != -0x7789ff29) {
      pcVar2 = FUN_00408490(iVar1);
      FUN_00408230(pcVar2);
    }
    *apuStack_8[0] = 0xffffffff;
    apuStack_8[0][1] = 0xffffffff;
    return;
  }
  *apuStack_8[0] = piVar3;
  apuStack_8[0][1] = uVar4;
  return;
}


