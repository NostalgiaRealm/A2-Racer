
/* ==== StartCtrlHandler_ @ 004380c9 ==== 
 * signature: undefined8 __watcall StartCtrlHandler_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004380c9-004380f4
 */

undefined8 * __watcall
StartCtrlHandler_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  BOOL BVar1;
  
  if (DAT_00459d34 == 0) {
    BVar1 = SetConsoleCtrlHandler(_CtrlSignalHandler,1);
    if (BVar1 != 0) {
      DAT_00459d34 = 1;
    }
  }
  return (undefined8 *)(uint)DAT_00459d34;
}


