
/* ==== FUN_00416320 @ 00416320 ==== 
 * signature: HDC __watcall FUN_00416320(void)
 * body: 00416320-00416320
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

HDC __watcall FUN_00416320(void)

{
  HDC hdc;
  int iVar1;
  int unaff_retaddr;
  tagSIZE tStack_10;
  LPCSTR pCStack_4;
  
  tStack_10.cx = (LONG)DAT_0043ea28;
  FUN_00409010(&DAT_0043ea28->unused);
  hdc = DAT_0043ea28;
  tStack_10.cx = (LONG)&tStack_10.cy;
  iVar1 = (**(code **)(DAT_0043ea28->unused + 0x44))();
  if (iVar1 == 0) {
    if (_DAT_0043f0d4 != 0) {
      SelectObject(hdc,(HGDIOBJ)(&DAT_00436168)[DAT_00436160 * 4]);
    }
    GetTextExtentPoint32A(hdc,pCStack_4,unaff_retaddr,&tStack_10);
    (**(code **)(DAT_0043ea28->unused + 0x68))(DAT_0043ea28,hdc);
    return hdc;
  }
  return (HDC)0xffffffff;
}


