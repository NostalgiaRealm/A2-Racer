
/* ==== FUN_0040dae0 @ 0040dae0 ==== 
 * signature: undefined __watcall FUN_0040dae0(undefined4 * param_1)
 * body: 0040dae0-0040db04
 */

void __watcall FUN_0040dae0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = FUN_00407190((int)param_1);
  iVar1 = (**(code **)*in_ECX)(iVar1);
  if (iVar1 == 0) {
    iVar1 = FUN_0040ded0(in_ECX,8);
    if (iVar1 == 0) {
      FUN_0040dfa0(0);
    }
  }
  return;
}


