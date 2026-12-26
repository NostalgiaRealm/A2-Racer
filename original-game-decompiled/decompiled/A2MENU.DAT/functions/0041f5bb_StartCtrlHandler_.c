
/* ==== StartCtrlHandler_ @ 0041f5bb ==== 
 * signature: undefined8 __watcall StartCtrlHandler_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0041f5bb-0041f5e6
 */

undefined8 * __watcall
StartCtrlHandler_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  BOOL BVar1;
  
  if (DAT_004364e8 == 0) {
    BVar1 = SetConsoleCtrlHandler(_CtrlSignalHandler,1);
    if (BVar1 != 0) {
      DAT_004364e8 = 1;
    }
  }
  return (undefined8 *)(uint)DAT_004364e8;
}


