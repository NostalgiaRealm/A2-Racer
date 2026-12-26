
/* ==== FUN_0041a2a0 @ 0041a2a0 ==== 
 * signature: bool __watcall FUN_0041a2a0(int param_1)
 * body: 0041a2a0-0041a2ae
 */

bool __watcall FUN_0041a2a0(int param_1)

{
  int *piVar1;
  
  piVar1 = FUN_00419ef0(param_1);
  return (bool)('\x01' - (((byte)piVar1 & 1) != 1));
}


