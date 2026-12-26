
/* ==== FUN_00401ac0 @ 00401ac0 ==== 
 * signature: undefined4 __watcall FUN_00401ac0(void)
 * body: 00401ac0-00401b11
 */

undefined4 __watcall FUN_00401ac0(void)

{
  UINT UVar1;
  tagMSG local_1c;
  
  UVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  if (UVar1 != 0) {
    if (local_1c.message == 0x12) {
      FUN_0041e570(UVar1);
    }
    TranslateMessage(&local_1c);
    DispatchMessageA(&local_1c);
    return 0;
  }
  FUN_00407fa0();
  return 0;
}


