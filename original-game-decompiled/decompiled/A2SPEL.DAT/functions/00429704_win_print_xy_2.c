
/* ==== win_print_xy_2 @ 00429704 ==== 
 * signature: undefined8 __watcall win_print_xy_2(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5, COLORREF param_6, COLORREF param_7, byte * param_8)
 * body: 00429704-00429bfe
 */

/* WARNING: Removing unreachable block (ram,0x00429bfa) */

undefined8 * __watcall
win_print_xy_2(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2,
              undefined4 param_3,int param_4,int param_5,COLORREF param_6,COLORREF param_7,
              byte *param_8)

{
  longlong *__return_storage_ptr___00;
  int *piVar1;
  int iVar2;
  UINT UVar3;
  undefined1 **ppuVar4;
  byte *in_stack_00000018;
  tagSIZE *ptVar5;
  INT *pIVar6;
  int *piStack_1f0;
  undefined1 *puStack_1ec;
  undefined1 auStack_1e8 [392];
  tagRECT tStack_60;
  tagRECT tStack_50;
  tagRECT tStack_40;
  tagSIZE tStack_30;
  HDC pHStack_28;
  undefined1 local_20 [4];
  undefined1 *local_1c;
  
  local_1c = &stack0x0000001c;
  ppuVar4 = &local_1c;
  puStack_1ec = (undefined1 *)0x42974f;
  __return_storage_ptr___00 = (longlong *)vsprintf_(auStack_1e8,in_stack_00000018);
  local_1c = (undefined1 *)0x0;
  if ((byte *)param_4 == (byte *)0x0) {
    if (DAT_00475f54 == 0) {
      return (undefined8 *)0x2711;
    }
    puStack_1ec = local_20;
    piStack_1f0 = DAT_00475f24;
    iVar2 = (**(code **)(*DAT_00475f24 + 0x44))();
    if (iVar2 == 0) {
      if (DAT_004770e4 == 0) {
        SetBkColor(pHStack_28,param_7);
        SetTextColor(pHStack_28,param_6);
        iVar2 = lstrlenA((LPCSTR)&piStack_1f0);
        TextOutA(pHStack_28,param_5,param_6,(LPCSTR)&piStack_1f0,iVar2);
      }
      else {
        SelectObject(pHStack_28,(HGDIOBJ)(&DAT_00459708)[DAT_00459704 * 4]);
        SetTextColor(pHStack_28,param_6);
        SetBkColor(pHStack_28,param_7);
        SetBkMode(pHStack_28,*(int *)(&DAT_0045970c + DAT_00459704 * 0x10));
        ptVar5 = &tStack_30;
        iVar2 = lstrlenA((LPCSTR)&piStack_1f0);
        GetTextExtentPoint32A(pHStack_28,(LPCSTR)&piStack_1f0,iVar2,ptVar5);
        SetRect(&tStack_50,param_5,param_6,tStack_30.cx + param_5,tStack_30.cy + param_6);
        pIVar6 = (INT *)0x0;
        UVar3 = lstrlenA((LPCSTR)&piStack_1f0);
        ExtTextOutA(pHStack_28,param_5,param_6,0,&tStack_50,(LPCSTR)&piStack_1f0,UVar3,pIVar6);
      }
      (**(code **)(*DAT_00475f24 + 0x68))(DAT_00475f24,pHStack_28);
    }
  }
  else {
    if ((uint)param_4 < (byte *)0x2) {
      if (DAT_00475f58 == 0) {
        return (undefined8 *)0x2711;
      }
      puStack_1ec = local_20;
      piStack_1f0 = DAT_00475f28;
      iVar2 = (**(code **)(*DAT_00475f28 + 0x44))();
      if (iVar2 != 0) {
        return (undefined8 *)0x0;
      }
      if (DAT_004770e4 == 0) {
        SetBkColor(pHStack_28,param_7);
        SetTextColor(pHStack_28,param_6);
        iVar2 = lstrlenA((LPCSTR)&piStack_1f0);
        TextOutA(pHStack_28,param_5,param_6,(LPCSTR)&piStack_1f0,iVar2);
        piVar1 = DAT_00475f28;
      }
      else {
        SelectObject(pHStack_28,(HGDIOBJ)(&DAT_00459708)[DAT_00459704 * 4]);
        SetTextColor(pHStack_28,param_6);
        SetBkColor(pHStack_28,param_7);
        SetBkMode(pHStack_28,*(int *)(&DAT_0045970c + DAT_00459704 * 0x10));
        ptVar5 = &tStack_30;
        iVar2 = lstrlenA((LPCSTR)&piStack_1f0);
        GetTextExtentPoint32A(pHStack_28,(LPCSTR)&piStack_1f0,iVar2,ptVar5);
        SetRect(&tStack_40,param_5,param_6,tStack_30.cx + param_5,tStack_30.cy + param_6);
        pIVar6 = (INT *)0x0;
        UVar3 = lstrlenA((LPCSTR)&piStack_1f0);
        ExtTextOutA(pHStack_28,param_5,param_6,0,&tStack_40,(LPCSTR)&piStack_1f0,UVar3,pIVar6);
        piVar1 = DAT_00475f28;
      }
    }
    else {
      if ((byte *)param_4 != (byte *)0x2) {
        puStack_1ec = (undefined1 *)0x110;
        piStack_1f0 = (int *)s_font_cpp_00450ae2;
                    /* WARNING: Subroutine does not return */
        fatal_exit(__return_storage_ptr___00,0,(uint)ppuVar4,(byte *)param_4);
      }
      if (DAT_00475f5c == 0) {
        return (undefined8 *)0x2711;
      }
      puStack_1ec = local_20;
      piStack_1f0 = DAT_00475f2c;
      iVar2 = (**(code **)(*DAT_00475f2c + 0x44))();
      if (iVar2 != 0) {
        return (undefined8 *)0x0;
      }
      if (DAT_004770e4 == 0) {
        SetBkColor(pHStack_28,param_7);
        SetTextColor(pHStack_28,param_6);
        iVar2 = lstrlenA((LPCSTR)&piStack_1f0);
        TextOutA(pHStack_28,param_5,param_6,(LPCSTR)&piStack_1f0,iVar2);
        piVar1 = DAT_00475f2c;
      }
      else {
        SelectObject(pHStack_28,(HGDIOBJ)(&DAT_00459708)[DAT_00459704 * 4]);
        SetTextColor(pHStack_28,param_6);
        SetBkColor(pHStack_28,param_7);
        SetBkMode(pHStack_28,*(int *)(&DAT_0045970c + DAT_00459704 * 0x10));
        ptVar5 = &tStack_30;
        iVar2 = lstrlenA((LPCSTR)&piStack_1f0);
        GetTextExtentPoint32A(pHStack_28,(LPCSTR)&piStack_1f0,iVar2,ptVar5);
        SetRect(&tStack_60,param_5,param_6,tStack_30.cx + param_5,tStack_30.cy + param_6);
        pIVar6 = (INT *)0x0;
        UVar3 = lstrlenA((LPCSTR)&piStack_1f0);
        ExtTextOutA(pHStack_28,param_5,param_6,0,&tStack_60,(LPCSTR)&piStack_1f0,UVar3,pIVar6);
        piVar1 = DAT_00475f2c;
      }
    }
    (**(code **)(*piVar1 + 0x68))(piVar1,pHStack_28);
  }
  return (undefined8 *)0x0;
}


