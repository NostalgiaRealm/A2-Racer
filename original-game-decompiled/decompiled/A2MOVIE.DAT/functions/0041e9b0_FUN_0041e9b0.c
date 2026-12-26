
/* ==== FUN_0041e9b0 @ 0041e9b0 ==== 
 * signature: undefined4 __watcall FUN_0041e9b0(int * param_1)
 * body: 0041e9b0-0041ea26
 */

undefined4 __watcall FUN_0041e9b0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_stack_00000004;
  
  puVar3 = (undefined4 *)0xffffffff;
  piVar1 = *(int **)(in_stack_00000004 + 0xc);
  if (((uint)piVar1 & 0x40) != 0) {
    *(undefined4 *)(in_stack_00000004 + 0xc) = 0;
    return 0xffffffff;
  }
  if (((uint)piVar1 & 0x83) != 0) {
    puVar3 = (undefined4 *)FUN_00422660(piVar1);
    FUN_004225d0(puVar3);
    iVar2 = FUN_004224f0(*(uint *)(in_stack_00000004 + 0x10));
    if (iVar2 < 0) {
      *(undefined4 *)(in_stack_00000004 + 0xc) = 0;
      return 0xffffffff;
    }
    if (*(undefined **)(in_stack_00000004 + 0x1c) != (undefined *)0x0) {
      FUN_0041ed70(*(undefined **)(in_stack_00000004 + 0x1c));
      *(undefined4 *)(in_stack_00000004 + 0x1c) = 0;
    }
  }
  *(undefined4 *)(in_stack_00000004 + 0xc) = 0;
  return puVar3;
}


