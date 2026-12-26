
/* ==== KillCtrlHandler_ @ 00402989 ==== 
 * signature: undefined8 __watcall KillCtrlHandler_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00402989-004029bf
 */

undefined8 * __watcall
KillCtrlHandler_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  BOOL BVar1;
  
  if (DAT_00405abc != '\0') {
    BVar1 = SetConsoleCtrlHandler(_CtrlSignalHandler,0);
    if (BVar1 != 0) {
      DAT_00405abc = '\0';
    }
  }
  return (undefined8 *)(uint)(DAT_00405abc == '\0');
}


