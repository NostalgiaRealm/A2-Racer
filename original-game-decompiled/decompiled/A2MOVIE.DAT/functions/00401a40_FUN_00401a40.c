
/* ==== FUN_00401a40 @ 00401a40 ==== 
 * signature: undefined4 __watcall FUN_00401a40(void)
 * body: 00401a40-00401ab6
 */

undefined4 __watcall FUN_00401a40(void)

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


