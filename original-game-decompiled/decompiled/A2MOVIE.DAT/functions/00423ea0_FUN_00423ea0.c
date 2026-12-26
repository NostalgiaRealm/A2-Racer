
/* ==== FUN_00423ea0 @ 00423ea0 ==== 
 * signature: undefined4 __watcall FUN_00423ea0(undefined4 param_1)
 * body: 00423ea0-00423ebf
 */

undefined4 __watcall FUN_00423ea0(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_0043f92c != (code *)0x0) {
    iVar1 = (*DAT_0043f92c)();
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


