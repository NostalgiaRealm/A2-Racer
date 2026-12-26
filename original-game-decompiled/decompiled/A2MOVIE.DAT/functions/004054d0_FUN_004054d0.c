
/* ==== FUN_004054d0 @ 004054d0 ==== 
 * signature: undefined __fastcall FUN_004054d0(int param_1)
 * body: 004054d0-0040553d
 */

void __fastcall FUN_004054d0(int param_1)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *local_8 [2];
  
  piVar3 = *(int **)(param_1 + 0x100);
  uVar4 = 2;
  iVar1 = (**(code **)(*piVar3 + 0x40))(piVar3,2,local_8);
  if (iVar1 != 0) {
    if (iVar1 != -0x7789ff29) {
      pcVar2 = FUN_00408490(iVar1);
      FUN_00408230(pcVar2);
    }
    *local_8[0] = 0xffffffff;
    local_8[0][1] = 0xffffffff;
    return;
  }
  *local_8[0] = piVar3;
  local_8[0][1] = uVar4;
  return;
}


