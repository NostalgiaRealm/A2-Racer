
/* ==== FUN_00401a32 @ 00401a32 ==== 
 * signature: undefined4 __watcall FUN_00401a32(void)
 * body: 00401a32-00401a3f
 */

undefined4 __watcall FUN_00401a32(void)

{
  BOOL BVar1;
  tagMSG tStack_1c;
  
  BVar1 = PeekMessageA(&tStack_1c,(HWND)0x0,0,0,1);
  if (BVar1 == 0) {
    return 0;
  }
  do {
    if (tStack_1c.message == 0x12) {
      return 1;
    }
    TranslateMessage(&tStack_1c);
    DispatchMessageA(&tStack_1c);
    BVar1 = PeekMessageA(&tStack_1c,(HWND)0x0,0,0,1);
  } while (BVar1 != 0);
  return 0;
}


