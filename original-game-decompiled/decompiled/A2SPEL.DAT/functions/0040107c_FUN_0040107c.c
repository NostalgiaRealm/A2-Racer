
/* ==== FUN_0040107c @ 0040107c ==== 
 * signature: undefined8 __watcall FUN_0040107c(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0040107c-004010ba
 */

undefined8 * __watcall
FUN_0040107c(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  tagMSG local_24;
  undefined4 uStack_8;
  
  uStack_8 = param_1;
  PeekMessageA(&local_24,(HWND)0x0,0,0,1);
  if (local_24.message == 0x12) {
    puVar1 = (undefined8 *)FUN_00401076();
    return puVar1;
  }
  TranslateMessage(&local_24);
  DispatchMessageA(&local_24);
  puVar1 = (undefined8 *)FUN_00401076();
  return puVar1;
}


