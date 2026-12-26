
/* ==== FUN_0041e860 @ 0041e860 ==== 
 * signature: undefined __watcall FUN_0041e860(undefined4 param_1, int param_2)
 * body: 0041e860-0041e8dd
 */

void __watcall FUN_0041e860(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  SIZE_T SVar2;
  int *piVar3;
  uint extraout_EDX;
  int in_stack_00000004;
  
  puVar1 = (undefined *)FUN_004218c0((undefined *)DAT_00440b8c);
  if (puVar1 < (undefined *)((int)DAT_00440b88 + (4 - (int)DAT_00440b8c))) {
    SVar2 = FUN_004218c0(puVar1);
    piVar3 = FUN_00421720((int *)(SVar2 + 0x10),extraout_EDX);
    if (piVar3 == (int *)0x0) {
      return;
    }
    DAT_00440b88 = piVar3 + ((int)DAT_00440b88 - (int)DAT_00440b8c >> 2);
    DAT_00440b8c = piVar3;
  }
  *DAT_00440b88 = in_stack_00000004;
  DAT_00440b88 = DAT_00440b88 + 1;
  return;
}


