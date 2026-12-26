
/* ==== FUN_004224d0 @ 004224d0 ==== 
 * signature: undefined4 __watcall FUN_004224d0(undefined4 * param_1)
 * body: 004224d0-004224e1
 */

undefined4 __watcall FUN_004224d0(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined4 *in_stack_00000004;
  
  puVar1 = (undefined2 *)*in_stack_00000004;
  puVar2 = puVar1 + 2;
  *in_stack_00000004 = puVar2;
  return CONCAT22((short)((uint)puVar2 >> 0x10),*puVar1);
}


