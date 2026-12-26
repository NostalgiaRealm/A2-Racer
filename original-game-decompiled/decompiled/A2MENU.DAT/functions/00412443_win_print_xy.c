
/* ==== win_print_xy @ 00412443 ==== 
 * signature: undefined8 __watcall win_print_xy(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5, byte * param_6)
 * body: 00412443-004124bb;004124bf-00412973
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004124bc-004124be 004124bc-004124be
 */

/* WARNING: Removing unreachable block (ram,0x0041296f) */

undefined8 * __watcall
win_print_xy(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2,
            undefined4 param_3,int param_4,int param_5,byte *param_6)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  UINT UVar4;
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
  undefined1 *local_20;
  undefined1 local_1c [4];
  
  local_20 = &stack0x00000014;
  puStack_1fc = (undefined1 *)0x412487;
  pbVar1 = (byte *)vsprintf_(auStack_1f8,in_stack_00000010);
  local_20 = (undefined1 *)0x0;
  if (param_4 == 0) {
    if (DAT_00438160 == 0) {
      return (undefined8 *)0x2711;
    }
    puStack_1fc = local_1c;
    piStack_200 = DAT_00438130;
    iVar3 = (**(code **)(*DAT_00438130 + 0x44))();
    if (iVar3 != 0) {
      return (undefined8 *)0x0;
    }
    if (DAT_0043832c == 0) {
      SetBkColor(pHStack_24,0xff0000);
      SetTextColor(pHStack_24,0xffff);
      iVar3 = lstrlenA((LPCSTR)&piStack_200);
      TextOutA(pHStack_24,param_5,(int)param_6,(LPCSTR)&piStack_200,iVar3);
      piVar2 = DAT_00438130;
    }
    else {
      SelectObject(pHStack_24,(HGDIOBJ)(&DAT_00435e9c)[DAT_00435e98 * 4]);
      SetTextColor(pHStack_24,*(COLORREF *)(&DAT_00435ea8 + DAT_00435e98 * 0x10));
      SetBkColor(pHStack_24,*(COLORREF *)(&DAT_00435ea4 + DAT_00435e98 * 0x10));
      SetBkMode(pHStack_24,*(int *)(&DAT_00435ea0 + DAT_00435e98 * 0x10));
      ptVar5 = &tStack_40;
      iVar3 = lstrlenA((LPCSTR)&piStack_200);
      GetTextExtentPoint32A(pHStack_24,(LPCSTR)&piStack_200,iVar3,ptVar5);
      SetRect(&tStack_50,param_5,(int)param_6,tStack_40.cx + param_5,(int)(param_6 + tStack_40.cy));
      pIVar6 = (INT *)0x0;
      UVar4 = lstrlenA((LPCSTR)&piStack_200);
      ExtTextOutA(pHStack_24,param_5,(int)param_6,0,&tStack_50,(LPCSTR)&piStack_200,UVar4,pIVar6);
      piVar2 = DAT_00438130;
    }
  }
  else if ((uint)param_4 < 2) {
    if (DAT_00438164 == 0) {
      return (undefined8 *)0x2711;
    }
    puStack_1fc = local_1c;
    piStack_200 = DAT_00438134;
    iVar3 = (**(code **)(*DAT_00438134 + 0x44))();
    if (iVar3 != 0) {
      return (undefined8 *)0x0;
    }
    if (DAT_0043832c == 0) {
      SetBkColor(pHStack_24,0xff0000);
      SetTextColor(pHStack_24,0xffff);
      iVar3 = lstrlenA((LPCSTR)&piStack_200);
      TextOutA(pHStack_24,param_5,(int)param_6,(LPCSTR)&piStack_200,iVar3);
      piVar2 = DAT_00438134;
    }
    else {
      SelectObject(pHStack_24,(HGDIOBJ)(&DAT_00435e9c)[DAT_00435e98 * 4]);
      SetTextColor(pHStack_24,*(COLORREF *)(&DAT_00435ea8 + DAT_00435e98 * 0x10));
      SetBkColor(pHStack_24,*(COLORREF *)(&DAT_00435ea4 + DAT_00435e98 * 0x10));
      SetBkMode(pHStack_24,*(int *)(&DAT_00435ea0 + DAT_00435e98 * 0x10));
      ptVar5 = &tStack_30;
      iVar3 = lstrlenA((LPCSTR)&piStack_200);
      GetTextExtentPoint32A(pHStack_24,(LPCSTR)&piStack_200,iVar3,ptVar5);
      SetRect(&tStack_60,param_5,(int)param_6,tStack_30.cx + param_5,(int)(param_6 + tStack_30.cy));
      pIVar6 = (INT *)0x0;
      UVar4 = lstrlenA((LPCSTR)&piStack_200);
      ExtTextOutA(pHStack_24,param_5,(int)param_6,0,&tStack_60,(LPCSTR)&piStack_200,UVar4,pIVar6);
      piVar2 = DAT_00438134;
    }
  }
  else {
    if (param_4 != 2) {
      puStack_1fc = (undefined1 *)0xac;
      piStack_200 = (int *)s_font_cpp_0042de98;
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar1);
    }
    if (DAT_00438168 == 0) {
      return (undefined8 *)0x2711;
    }
    puStack_1fc = local_1c;
    piStack_200 = DAT_00438138;
    iVar3 = (**(code **)(*DAT_00438138 + 0x44))();
    if (iVar3 != 0) {
      return (undefined8 *)0x0;
    }
    if (DAT_0043832c == 0) {
      SetBkColor(pHStack_24,0xff0000);
      SetTextColor(pHStack_24,0xffff);
      iVar3 = lstrlenA((LPCSTR)&piStack_200);
      TextOutA(pHStack_24,param_5,(int)param_6,(LPCSTR)&piStack_200,iVar3);
      piVar2 = DAT_00438138;
    }
    else {
      SelectObject(pHStack_24,(HGDIOBJ)(&DAT_00435e9c)[DAT_00435e98 * 4]);
      SetTextColor(pHStack_24,*(COLORREF *)(&DAT_00435ea8 + DAT_00435e98 * 0x10));
      SetBkColor(pHStack_24,*(COLORREF *)(&DAT_00435ea4 + DAT_00435e98 * 0x10));
      SetBkMode(pHStack_24,*(int *)(&DAT_00435ea0 + DAT_00435e98 * 0x10));
      ptVar5 = &tStack_38;
      iVar3 = lstrlenA((LPCSTR)&piStack_200);
      GetTextExtentPoint32A(pHStack_24,(LPCSTR)&piStack_200,iVar3,ptVar5);
      SetRect(&tStack_70,param_5,(int)param_6,tStack_38.cx + param_5,(int)(param_6 + tStack_38.cy));
      pIVar6 = (INT *)0x0;
      UVar4 = lstrlenA((LPCSTR)&piStack_200);
      ExtTextOutA(pHStack_24,param_5,(int)param_6,0,&tStack_70,(LPCSTR)&piStack_200,UVar4,pIVar6);
      piVar2 = DAT_00438138;
    }
  }
  (**(code **)(*piVar2 + 0x68))(piVar2,pHStack_24);
  return (undefined8 *)0x0;
}


