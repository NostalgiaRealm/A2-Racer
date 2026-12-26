
/* ==== KillCtrlHandler_ @ 004380f5 ==== 
 * signature: undefined8 __watcall KillCtrlHandler_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004380f5-0043812b
 */

undefined8 * __watcall
KillCtrlHandler_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  BOOL BVar1;
  
  if (DAT_00459d34 != '\0') {
    BVar1 = SetConsoleCtrlHandler(_CtrlSignalHandler,0);
    if (BVar1 != 0) {
      DAT_00459d34 = '\0';
    }
  }
  return (undefined8 *)(uint)(DAT_00459d34 == '\0');
}


