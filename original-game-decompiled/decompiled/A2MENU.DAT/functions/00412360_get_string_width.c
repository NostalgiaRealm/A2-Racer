
/* ==== get_string_width @ 00412360 ==== 
 * signature: int * __watcall get_string_width(undefined4 param_1, int param_2)
 * body: 00412360-004123d7
 */

int * __watcall get_string_width(LPCSTR param_1,int param_2)

{
  int iVar1;
  int *piVar2;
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
    piVar2 = DAT_00438130;
    (**(code **)(*DAT_00438130 + 0x68))(DAT_00438130,pHStack_20);
  }
  else {
    piVar2 = (int *)0xffffffff;
  }
  return piVar2;
}


