
/* ==== KillCtrlHandler_ @ 0041f5e7 ==== 
 * signature: undefined8 __watcall KillCtrlHandler_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0041f5e7-0041f61d
 */

undefined8 * __watcall
KillCtrlHandler_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  BOOL BVar1;
  
  if (DAT_004364e8 != '\0') {
    BVar1 = SetConsoleCtrlHandler(_CtrlSignalHandler,0);
    if (BVar1 != 0) {
      DAT_004364e8 = '\0';
    }
  }
  return (undefined8 *)(uint)(DAT_004364e8 == '\0');
}


