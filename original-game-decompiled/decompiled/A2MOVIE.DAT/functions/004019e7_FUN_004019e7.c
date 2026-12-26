
/* ==== FUN_004019e7 @ 004019e7 ==== 
 * signature: undefined4 __watcall FUN_004019e7(void)
 * body: 004019e7-00401a31
 */

undefined4 __watcall FUN_004019e7(void)

{
  tagMSG local_1c;
  
  PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  if (local_1c.message == 0x12) {
    return 1;
  }
  TranslateMessage(&local_1c);
  DispatchMessageA(&local_1c);
  return 0;
}


