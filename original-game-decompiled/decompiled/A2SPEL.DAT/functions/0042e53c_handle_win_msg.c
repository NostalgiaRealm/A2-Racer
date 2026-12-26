
/* ==== handle_win_msg @ 0042e53c ==== 
 * signature: undefined __watcall handle_win_msg(undefined4 param_1, undefined4 param_2)
 * body: 0042e53c-0042e57c
 */

void __watcall handle_win_msg(undefined4 param_1,undefined4 param_2)

{
  BOOL BVar1;
  tagMSG local_24;
  undefined4 uStack_8;
  
  uStack_8 = param_2;
  while( true ) {
    BVar1 = PeekMessageA(&local_24,(HWND)0x0,0,0,1);
    if (BVar1 == 0) {
      return;
    }
    if (local_24.message == 0x12) break;
    TranslateMessage(&local_24);
    DispatchMessageA(&local_24);
  }
  FUN_0042e57d();
  return;
}


