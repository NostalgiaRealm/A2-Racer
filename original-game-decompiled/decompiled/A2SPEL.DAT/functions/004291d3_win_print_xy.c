
/* ==== win_print_xy @ 004291d3 ==== 
 * signature: undefined8 __watcall win_print_xy(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5, byte * param_6)
 * body: 004291d3-004291d3
 */

/* WARNING: Removing unreachable block (ram,0x004296ff) */

undefined8 * __watcall
win_print_xy(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2,
            undefined4 param_3,int param_4,int param_5,byte *param_6)

{
  longlong *__return_storage_ptr___00;
  int *piVar1;
  int iVar2;
  UINT UVar3;
  undefined1 **ppuVar4;
  byte *in_stack_00000010;
  tagSIZE *ptVar5;
  INT *pIVar6;
  int *piStack_200;
  undefined1 *puStack_1fc;
  undefined1 auStack_1f8 [392];
  tagRECT tStack_70;
  tagRECT tStack_60;
  tagRECT tStack_50;
  tagSIZE tStack_40;
  tagSIZE tStack_38;
  tagSIZE tStack_30;
  HDC pHStack_24;
  undefined1 *puStack_20;
  undefined1 auStack_1c [4];
  
  puStack_20 = &stack0x00000014;
  ppuVar4 = &puStack_20;
  puStack_1fc = (undefined1 *)0x429217;
  __return_storage_ptr___00 = (longlong *)vsprintf_(auStack_1f8,in_stack_00000010);
  puStack_20 = (undefined1 *)0x0;
  if ((byte *)param_4 == (byte *)0x0) {
    if (DAT_00475f54 == 0) {
      return (undefined8 *)0x2711;
    }
    puStack_1fc = auStack_1c;
    piStack_200 = DAT_00475f24;
    iVar2 = (**(code **)(*DAT_00475f24 + 0x44))();
    if (iVar2 != 0) {
      return (undefined8 *)0x0;
    }
    if (DAT_004770e4 == 0) {
      SetBkColor(pHStack_24,0xff0000);
      SetTextColor(pHStack_24,0xffff);
      iVar2 = lstrlenA((LPCSTR)&piStack_200);
      TextOutA(pHStack_24,param_5,(int)param_6,(LPCSTR)&piStack_200,iVar2);
      piVar1 = DAT_00475f24;
    }
    else {
      SelectObject(pHStack_24,(HGDIOBJ)(&DAT_00459708)[DAT_00459704 * 4]);
      SetTextColor(pHStack_24,*(COLORREF *)(&DAT_00459714 + DAT_00459704 * 0x10));
      SetBkColor(pHStack_24,*(COLORREF *)(&DAT_00459710 + DAT_00459704 * 0x10));
      SetBkMode(pHStack_24,*(int *)(&DAT_0045970c + DAT_00459704 * 0x10));
      ptVar5 = &tStack_40;
      iVar2 = lstrlenA((LPCSTR)&piStack_200);
      GetTextExtentPoint32A(pHStack_24,(LPCSTR)&piStack_200,iVar2,ptVar5);
      SetRect(&tStack_50,param_5,(int)param_6,tStack_40.cx + param_5,(int)(param_6 + tStack_40.cy));
      pIVar6 = (INT *)0x0;
      UVar3 = lstrlenA((LPCSTR)&piStack_200);
      ExtTextOutA(pHStack_24,param_5,(int)param_6,0,&tStack_50,(LPCSTR)&piStack_200,UVar3,pIVar6);
      piVar1 = DAT_00475f24;
    }
  }
  else if ((uint)param_4 < (byte *)0x2) {
    if (DAT_00475f58 == 0) {
      return (undefined8 *)0x2711;
    }
    puStack_1fc = auStack_1c;
    piStack_200 = DAT_00475f28;
    iVar2 = (**(code **)(*DAT_00475f28 + 0x44))();
    if (iVar2 != 0) {
      return (undefined8 *)0x0;
    }
    if (DAT_004770e4 == 0) {
      SetBkColor(pHStack_24,0xff0000);
      SetTextColor(pHStack_24,0xffff);
      iVar2 = lstrlenA((LPCSTR)&piStack_200);
      TextOutA(pHStack_24,param_5,(int)param_6,(LPCSTR)&piStack_200,iVar2);
      piVar1 = DAT_00475f28;
    }
    else {
      SelectObject(pHStack_24,(HGDIOBJ)(&DAT_00459708)[DAT_00459704 * 4]);
      SetTextColor(pHStack_24,*(COLORREF *)(&DAT_00459714 + DAT_00459704 * 0x10));
      SetBkColor(pHStack_24,*(COLORREF *)(&DAT_00459710 + DAT_00459704 * 0x10));
      SetBkMode(pHStack_24,*(int *)(&DAT_0045970c + DAT_00459704 * 0x10));
      ptVar5 = &tStack_30;
      iVar2 = lstrlenA((LPCSTR)&piStack_200);
      GetTextExtentPoint32A(pHStack_24,(LPCSTR)&piStack_200,iVar2,ptVar5);
      SetRect(&tStack_60,param_5,(int)param_6,tStack_30.cx + param_5,(int)(param_6 + tStack_30.cy));
      pIVar6 = (INT *)0x0;
      UVar3 = lstrlenA((LPCSTR)&piStack_200);
      ExtTextOutA(pHStack_24,param_5,(int)param_6,0,&tStack_60,(LPCSTR)&piStack_200,UVar3,pIVar6);
      piVar1 = DAT_00475f28;
    }
  }
  else {
    if ((byte *)param_4 != (byte *)0x2) {
      puStack_1fc = (undefined1 *)0xac;
      piStack_200 = (int *)s_font_cpp_00450ab4;
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr___00,0,(uint)ppuVar4,(byte *)param_4);
    }
    if (DAT_00475f5c == 0) {
      return (undefined8 *)0x2711;
    }
    puStack_1fc = auStack_1c;
    piStack_200 = DAT_00475f2c;
    iVar2 = (**(code **)(*DAT_00475f2c + 0x44))();
    if (iVar2 != 0) {
      return (undefined8 *)0x0;
    }
    if (DAT_004770e4 == 0) {
      SetBkColor(pHStack_24,0xff0000);
      SetTextColor(pHStack_24,0xffff);
      iVar2 = lstrlenA((LPCSTR)&piStack_200);
      TextOutA(pHStack_24,param_5,(int)param_6,(LPCSTR)&piStack_200,iVar2);
      piVar1 = DAT_00475f2c;
    }
    else {
      SelectObject(pHStack_24,(HGDIOBJ)(&DAT_00459708)[DAT_00459704 * 4]);
      SetTextColor(pHStack_24,*(COLORREF *)(&DAT_00459714 + DAT_00459704 * 0x10));
      SetBkColor(pHStack_24,*(COLORREF *)(&DAT_00459710 + DAT_00459704 * 0x10));
      SetBkMode(pHStack_24,*(int *)(&DAT_0045970c + DAT_00459704 * 0x10));
      ptVar5 = &tStack_38;
      iVar2 = lstrlenA((LPCSTR)&piStack_200);
      GetTextExtentPoint32A(pHStack_24,(LPCSTR)&piStack_200,iVar2,ptVar5);
      SetRect(&tStack_70,param_5,(int)param_6,tStack_38.cx + param_5,(int)(param_6 + tStack_38.cy));
      pIVar6 = (INT *)0x0;
      UVar3 = lstrlenA((LPCSTR)&piStack_200);
      ExtTextOutA(pHStack_24,param_5,(int)param_6,0,&tStack_70,(LPCSTR)&piStack_200,UVar3,pIVar6);
      piVar1 = DAT_00475f2c;
    }
  }
  (**(code **)(*piVar1 + 0x68))(piVar1,pHStack_24);
  return (undefined8 *)0x0;
}


