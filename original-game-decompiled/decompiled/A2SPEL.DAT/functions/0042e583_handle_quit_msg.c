
/* ==== handle_quit_msg @ 0042e583 ==== 
 * signature: undefined __watcall handle_quit_msg(undefined4 param_1, undefined4 param_2)
 * body: 0042e583-0042e5cc
 */

void __watcall handle_quit_msg(undefined4 param_1,undefined4 param_2)

{
  BOOL BVar1;
  undefined4 extraout_EDX;
  uint in_EBX;
  tagMSG local_24;
  undefined4 uStack_8;
  
  uStack_8 = param_2;
  BVar1 = PeekMessageA(&local_24,(HWND)0x0,0,0,1);
  if (BVar1 == 0) {
    handle_mouse((longlong *)0x0,extraout_EDX,in_EBX);
  }
  else {
    if (local_24.message == 0x12) {
      exit_(0,extraout_EDX);
    }
    TranslateMessage(&local_24);
    DispatchMessageA(&local_24);
  }
  FUN_0042e57d();
  return;
}


