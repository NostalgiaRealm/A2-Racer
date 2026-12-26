
/* ==== FUN_0040b830 @ 0040b830 ==== 
 * signature: undefined __watcall FUN_0040b830(int param_1, LPCSTR param_2, int param_3, int param_4)
 * body: 0040b830-0040b92b;0040b92d-0040b93f
 */

void __watcall FUN_0040b830(int param_1,LPCSTR param_2,int param_3,int param_4)

{
  HDC hdc;
  int iVar1;
  int iVar2;
  char *in_stack_00000004;
  LPCSTR in_stack_00000008;
  int in_stack_0000000c;
  int in_stack_00000010;
  UINT format;
  tagRECT local_10;
  
  iVar1 = (int)in_stack_00000004 * 0x1c;
  if (((*(int *)(DAT_0043eaa8 + 0x18 + iVar1) == 0) || ((int)in_stack_00000004 < 0)) ||
     (DAT_0043eaa4 < (int)in_stack_00000004)) {
    FUN_00408230(in_stack_00000004);
  }
  GetClientRect(*(HWND *)(DAT_0043eaa8 + 0x18 + iVar1),&local_10);
  hdc = GetDC(*(HWND *)(DAT_0043eaa8 + 0x18 + iVar1));
  iVar2 = in_stack_0000000c * 0x10;
  if ((HGDIOBJ)(&DAT_00436168)[in_stack_0000000c * 4] != (HGDIOBJ)0x0) {
    SelectObject(hdc,(HGDIOBJ)(&DAT_00436168)[in_stack_0000000c * 4]);
    SetTextColor(hdc,*(COLORREF *)(&DAT_00436174 + iVar2));
    SetBkColor(hdc,*(COLORREF *)(&DAT_00436170 + iVar2));
    SetBkMode(hdc,*(int *)(&DAT_0043616c + iVar2));
  }
  if (in_stack_00000010 != 0) {
    if (in_stack_00000010 == 1) {
      format = 0x24;
      goto LAB_0040b921;
    }
    if (in_stack_00000010 == 2) {
      format = 0x26;
      goto LAB_0040b921;
    }
  }
  format = 0x25;
LAB_0040b921:
  DrawTextA(hdc,in_stack_00000008,-1,&local_10,format);
  ReleaseDC(*(HWND *)(DAT_0043eaa8 + 0x18 + iVar1),hdc);
  return;
}


