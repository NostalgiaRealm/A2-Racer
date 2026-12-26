
/* ==== FUN_00401035 @ 00401035 ==== 
 * signature: undefined8 __watcall FUN_00401035(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00401035-00401075
 */

undefined8 * __watcall
FUN_00401035(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  BOOL BVar1;
  undefined8 *puVar2;
  tagMSG local_24;
  undefined4 uStack_8;
  
  uStack_8 = param_1;
  while( true ) {
    BVar1 = PeekMessageA(&local_24,(HWND)0x0,0,0,1);
    if (BVar1 == 0) {
      return (undefined8 *)0x0;
    }
    if (local_24.message == 0x12) break;
    TranslateMessage(&local_24);
    DispatchMessageA(&local_24);
  }
  puVar2 = (undefined8 *)FUN_00401076();
  return puVar2;
}


