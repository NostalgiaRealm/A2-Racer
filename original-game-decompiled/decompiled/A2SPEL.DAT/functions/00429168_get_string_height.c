
/* ==== get_string_height @ 00429168 ==== 
 * signature: HDC __watcall get_string_height(undefined4 param_1, int param_2)
 * body: 00429168-004291d2
 */

HDC __watcall get_string_height(LPCSTR param_1,int param_2)

{
  int iVar1;
  tagSIZE tStack_28;
  HDC pHStack_20;
  undefined1 local_18 [4];
  
  tStack_28.cy = (LONG)local_18;
  tStack_28.cx = (LONG)DAT_00475f24;
  iVar1 = (**(code **)(*DAT_00475f24 + 0x44))();
  if (iVar1 == 0) {
    if (DAT_004770e4 != 0) {
      SelectObject(pHStack_20,(HGDIOBJ)(&DAT_00459708)[DAT_00459704 * 4]);
    }
    GetTextExtentPoint32A(pHStack_20,param_1,param_2,&tStack_28);
    (**(code **)(*DAT_00475f24 + 0x68))(DAT_00475f24);
  }
  else {
    pHStack_20 = (HDC)0xffffffff;
  }
  return pHStack_20;
}


