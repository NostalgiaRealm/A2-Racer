
/* ==== FUN_00414af6 @ 00414af6 ==== 
 * signature: undefined8 __watcall FUN_00414af6(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00414af6-00414af7
 */

undefined8 * __watcall
FUN_00414af6(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  BOOL BVar1;
  tagMSG tStack_24;
  undefined4 uStack_8;
  
  *(char *)__return_storage_ptr__ = *(char *)__return_storage_ptr__ + (char)__return_storage_ptr__;
  uStack_8 = param_1;
  while( true ) {
    BVar1 = PeekMessageA(&tStack_24,(HWND)0x0,0,0,1);
    if (BVar1 == 0) {
      return (undefined8 *)0x0;
    }
    if (tStack_24.message == 0x12) break;
    TranslateMessage(&tStack_24);
    DispatchMessageA(&tStack_24);
  }
  return (undefined8 *)0x1;
}


