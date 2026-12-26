
/* ==== FUN_0041ed40 @ 0041ed40 ==== 
 * signature: uint __watcall FUN_0041ed40(int * param_1)
 * body: 0041ed40-0041ed60
 */

uint __watcall FUN_0041ed40(int *param_1)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *in_stack_00000004;
  
  piVar2 = (int *)(in_stack_00000004[1] + -1);
  in_stack_00000004[1] = piVar2;
  if (-1 < (int)piVar2) {
    bVar1 = *(byte *)*in_stack_00000004;
    *in_stack_00000004 = (byte *)*in_stack_00000004 + 1;
    return (uint)bVar1;
  }
  uVar3 = FUN_00420df0(piVar2);
  return uVar3;
}


