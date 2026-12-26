
/* ==== FUN_00401403 @ 00401403 ==== 
 * signature: LRESULT __stdcall FUN_00401403(HWND param_1, uint param_2, WPARAM param_3, LPARAM param_4)
 * body: 00401403-00401485
 */

LRESULT FUN_00401403(HWND param_1,uint param_2,WPARAM param_3,LPARAM param_4)

{
  LRESULT LVar1;
  tagPAINTSTRUCT tStack_44;
  
  if (param_2 < 0xf) {
    if (param_2 == 0) {
LAB_0040145a:
      LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
      return LVar1;
    }
    if (1 < param_2) {
      if (param_2 != 2) goto LAB_0040145a;
      PostQuitMessage(0);
    }
  }
  else if (param_2 < 0x10) {
    BeginPaint(param_1,&tStack_44);
    EndPaint(param_1,&tStack_44);
  }
  else if (param_2 < 0x11) {
    DestroyWindow(param_1);
  }
  else {
    if (param_2 != 0x200) goto LAB_0040145a;
    SetCursor((HCURSOR)0x0);
  }
  return 0;
}


