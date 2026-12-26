
/* ==== handle_quit_msg @ 00414b3f ==== 
 * signature: longlong __watcall handle_quit_msg(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00414b3f-00414b88
 */

longlong * __watcall
handle_quit_msg(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  BOOL BVar1;
  undefined4 extraout_EDX;
  tagMSG local_24;
  undefined4 uStack_8;
  
  uStack_8 = param_1;
  BVar1 = PeekMessageA(&local_24,(HWND)0x0,0,0,1);
  if (BVar1 == 0) {
    handle_mouse((longlong *)0x0,extraout_EDX,param_2);
  }
  else {
    if (local_24.message == 0x12) {
      exit_(0,extraout_EDX);
    }
    TranslateMessage(&local_24);
    DispatchMessageA(&local_24);
  }
  return (longlong *)0x0;
}


