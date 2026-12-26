
/* ==== win_print_xy_2 @ 00412974 ==== 
 * signature: undefined8 __watcall win_print_xy_2(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5, COLORREF param_6, COLORREF param_7, byte * param_8)
 * body: 00412974-00412e6e
 */

/* WARNING: Removing unreachable block (ram,0x00412e6a) */

undefined8 * __watcall
win_print_xy_2(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2,
              undefined4 param_3,int param_4,int param_5,COLORREF param_6,COLORREF param_7,
              byte *param_8)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  UINT UVar4;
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
  puStack_1ec = (undefined1 *)0x4129bf;
  pbVar1 = (byte *)vsprintf_(auStack_1e8,in_stack_00000018);
  local_1c = (undefined1 *)0x0;
  if (param_4 == 0) {
    if (DAT_00438160 == 0) {
      return (undefined8 *)0x2711;
    }
    puStack_1ec = local_20;
    piStack_1f0 = DAT_00438130;
    iVar3 = (**(code **)(*DAT_00438130 + 0x44))();
    if (iVar3 == 0) {
      if (DAT_0043832c == 0) {
        SetBkColor(pHStack_28,param_7);
        SetTextColor(pHStack_28,param_6);
        iVar3 = lstrlenA((LPCSTR)&piStack_1f0);
        TextOutA(pHStack_28,param_5,param_6,(LPCSTR)&piStack_1f0,iVar3);
      }
      else {
        SelectObject(pHStack_28,(HGDIOBJ)(&DAT_00435e9c)[DAT_00435e98 * 4]);
        SetTextColor(pHStack_28,param_6);
        SetBkColor(pHStack_28,param_7);
        SetBkMode(pHStack_28,*(int *)(&DAT_00435ea0 + DAT_00435e98 * 0x10));
        ptVar5 = &tStack_30;
        iVar3 = lstrlenA((LPCSTR)&piStack_1f0);
        GetTextExtentPoint32A(pHStack_28,(LPCSTR)&piStack_1f0,iVar3,ptVar5);
        SetRect(&tStack_50,param_5,param_6,tStack_30.cx + param_5,tStack_30.cy + param_6);
        pIVar6 = (INT *)0x0;
        UVar4 = lstrlenA((LPCSTR)&piStack_1f0);
        ExtTextOutA(pHStack_28,param_5,param_6,0,&tStack_50,(LPCSTR)&piStack_1f0,UVar4,pIVar6);
      }
      (**(code **)(*DAT_00438130 + 0x68))(DAT_00438130,pHStack_28);
    }
  }
  else {
    if ((uint)param_4 < 2) {
      if (DAT_00438164 == 0) {
        return (undefined8 *)0x2711;
      }
      puStack_1ec = local_20;
      piStack_1f0 = DAT_00438134;
      iVar3 = (**(code **)(*DAT_00438134 + 0x44))();
      if (iVar3 != 0) {
        return (undefined8 *)0x0;
      }
      if (DAT_0043832c == 0) {
        SetBkColor(pHStack_28,param_7);
        SetTextColor(pHStack_28,param_6);
        iVar3 = lstrlenA((LPCSTR)&piStack_1f0);
        TextOutA(pHStack_28,param_5,param_6,(LPCSTR)&piStack_1f0,iVar3);
        piVar2 = DAT_00438134;
      }
      else {
        SelectObject(pHStack_28,(HGDIOBJ)(&DAT_00435e9c)[DAT_00435e98 * 4]);
        SetTextColor(pHStack_28,param_6);
        SetBkColor(pHStack_28,param_7);
        SetBkMode(pHStack_28,*(int *)(&DAT_00435ea0 + DAT_00435e98 * 0x10));
        ptVar5 = &tStack_30;
        iVar3 = lstrlenA((LPCSTR)&piStack_1f0);
        GetTextExtentPoint32A(pHStack_28,(LPCSTR)&piStack_1f0,iVar3,ptVar5);
        SetRect(&tStack_40,param_5,param_6,tStack_30.cx + param_5,tStack_30.cy + param_6);
        pIVar6 = (INT *)0x0;
        UVar4 = lstrlenA((LPCSTR)&piStack_1f0);
        ExtTextOutA(pHStack_28,param_5,param_6,0,&tStack_40,(LPCSTR)&piStack_1f0,UVar4,pIVar6);
        piVar2 = DAT_00438134;
      }
    }
    else {
      if (param_4 != 2) {
        puStack_1ec = (undefined1 *)0x110;
        piStack_1f0 = (int *)s_font_cpp_0042dec6;
                    /* WARNING: Subroutine does not return */
        fatal_exit(pbVar1);
      }
      if (DAT_00438168 == 0) {
        return (undefined8 *)0x2711;
      }
      puStack_1ec = local_20;
      piStack_1f0 = DAT_00438138;
      iVar3 = (**(code **)(*DAT_00438138 + 0x44))();
      if (iVar3 != 0) {
        return (undefined8 *)0x0;
      }
      if (DAT_0043832c == 0) {
        SetBkColor(pHStack_28,param_7);
        SetTextColor(pHStack_28,param_6);
        iVar3 = lstrlenA((LPCSTR)&piStack_1f0);
        TextOutA(pHStack_28,param_5,param_6,(LPCSTR)&piStack_1f0,iVar3);
        piVar2 = DAT_00438138;
      }
      else {
        SelectObject(pHStack_28,(HGDIOBJ)(&DAT_00435e9c)[DAT_00435e98 * 4]);
        SetTextColor(pHStack_28,param_6);
        SetBkColor(pHStack_28,param_7);
        SetBkMode(pHStack_28,*(int *)(&DAT_00435ea0 + DAT_00435e98 * 0x10));
        ptVar5 = &tStack_30;
        iVar3 = lstrlenA((LPCSTR)&piStack_1f0);
        GetTextExtentPoint32A(pHStack_28,(LPCSTR)&piStack_1f0,iVar3,ptVar5);
        SetRect(&tStack_60,param_5,param_6,tStack_30.cx + param_5,tStack_30.cy + param_6);
        pIVar6 = (INT *)0x0;
        UVar4 = lstrlenA((LPCSTR)&piStack_1f0);
        ExtTextOutA(pHStack_28,param_5,param_6,0,&tStack_60,(LPCSTR)&piStack_1f0,UVar4,pIVar6);
        piVar2 = DAT_00438138;
      }
    }
    (**(code **)(*piVar2 + 0x68))(piVar2,pHStack_28);
  }
  return (undefined8 *)0x0;
}


