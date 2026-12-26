
/* ==== FUN_00410270 @ 00410270 ==== 
 * signature: undefined __stdcall FUN_00410270(UINT param_1, HINSTANCE param_2, HICON param_3, HCURSOR param_4, HBRUSH param_5, LPCSTR param_6, LPCSTR param_7)
 * body: 00410270-004102e9
 */

void FUN_00410270(UINT param_1,HINSTANCE param_2,HICON param_3,HCURSOR param_4,HBRUSH param_5,
                 LPCSTR param_6,LPCSTR param_7)

{
  ATOM AVar1;
  undefined2 extraout_var;
  WNDCLASSA local_28;
  
  local_28.style = param_1;
  local_28.cbClsExtra = 0;
  local_28.cbWndExtra = 0;
  local_28.hCursor = param_4;
  local_28.hInstance = param_2;
  local_28.hIcon = param_3;
  local_28.lpfnWndProc = FUN_00401b20;
  local_28.hbrBackground = param_5;
  local_28.lpszMenuName = param_6;
  local_28.lpszClassName = param_7;
  AVar1 = RegisterClassA(&local_28);
  if (AVar1 == 0) {
    FUN_00408230((char *)CONCAT22(extraout_var,AVar1));
  }
  return;
}


