
/* ==== FUN_00401970 @ 00401970 ==== 
 * signature: undefined4 __watcall FUN_00401970(void)
 * body: 00401970-004019e6
 */

undefined4 __watcall FUN_00401970(void)

{
  BOOL BVar1;
  tagMSG local_1c;
  
  BVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  if (BVar1 == 0) {
    return 0;
  }
  do {
    if (local_1c.message == 0x12) {
      return 1;
    }
    TranslateMessage(&local_1c);
    DispatchMessageA(&local_1c);
    BVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  } while (BVar1 != 0);
  return 0;
}


