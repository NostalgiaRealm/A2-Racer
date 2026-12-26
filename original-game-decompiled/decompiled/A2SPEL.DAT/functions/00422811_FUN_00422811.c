
/* ==== FUN_00422811 @ 00422811 ==== 
 * signature: undefined __watcall FUN_00422811(undefined4 * param_1, undefined4 * param_2)
 * body: 00422811-0042282f
 */

void __watcall FUN_00422811(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined4 *in_EBX;
  
  uVar1 = *param_1;
  uVar2 = *param_2;
  *param_1 = *in_EBX;
  *param_2 = *in_ECX;
  *in_EBX = uVar1;
  *in_ECX = uVar2;
  return;
}


