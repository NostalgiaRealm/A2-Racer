
/* ==== get_string_height @ 004123d8 ==== 
 * signature: HDC __watcall get_string_height(undefined4 param_1, int param_2)
 * body: 004123d8-00412442
 */

HDC __watcall get_string_height(LPCSTR param_1,int param_2)

{
  int iVar1;
  tagSIZE tStack_28;
  HDC pHStack_20;
  undefined1 local_18 [4];
  
  tStack_28.cy = (LONG)local_18;
  tStack_28.cx = (LONG)DAT_00438130;
  iVar1 = (**(code **)(*DAT_00438130 + 0x44))();
  if (iVar1 == 0) {
    if (DAT_0043832c != 0) {
      SelectObject(pHStack_20,(HGDIOBJ)(&DAT_00435e9c)[DAT_00435e98 * 4]);
    }
    GetTextExtentPoint32A(pHStack_20,param_1,param_2,&tStack_28);
    (**(code **)(*DAT_00438130 + 0x68))(DAT_00438130);
  }
  else {
    pHStack_20 = (HDC)0xffffffff;
  }
  return pHStack_20;
}


