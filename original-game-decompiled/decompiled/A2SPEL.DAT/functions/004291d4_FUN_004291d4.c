
/* ==== FUN_004291d4 @ 004291d4 ==== 
 * signature: undefined8 __watcall FUN_004291d4(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6, byte * param_7)
 * body: 004291d4-00429703
 */

/* WARNING: Removing unreachable block (ram,0x004296ff) */

undefined8 * __watcall
FUN_004291d4(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2,
            undefined4 param_3,undefined4 param_4,int param_5,int param_6,byte *param_7)

{
  longlong *__return_storage_ptr___00;
  int *piVar1;
  int iVar2;
  UINT UVar3;
  undefined1 **ppuVar4;
  byte *in_stack_00000014;
  tagSIZE *ptVar5;
  INT *pIVar6;
  int *piStack_1fc;
  undefined1 *puStack_1f8;
  undefined1 auStack_1f4 [392];
  tagRECT tStack_6c;
  tagRECT tStack_5c;
  tagRECT tStack_4c;
  tagSIZE tStack_3c;
  tagSIZE tStack_34;
  tagSIZE tStack_2c;
  HDC pHStack_20;
  undefined1 *local_1c;
  undefined1 local_18 [4];
  
  local_1c = &stack0x00000018;
  ppuVar4 = &local_1c;
  puStack_1f8 = (undefined1 *)0x429217;
  __return_storage_ptr___00 = (longlong *)vsprintf_(auStack_1f4,in_stack_00000014);
  local_1c = (undefined1 *)0x0;
  if ((byte *)param_5 == (byte *)0x0) {
    if (DAT_00475f54 == 0) {
      return (undefined8 *)0x2711;
    }
    puStack_1f8 = local_18;
    piStack_1fc = DAT_00475f24;
    iVar2 = (**(code **)(*DAT_00475f24 + 0x44))();
    if (iVar2 != 0) {
      return (undefined8 *)0x0;
    }
    if (DAT_004770e4 == 0) {
      SetBkColor(pHStack_20,0xff0000);
      SetTextColor(pHStack_20,0xffff);
      iVar2 = lstrlenA((LPCSTR)&piStack_1fc);
      TextOutA(pHStack_20,param_6,(int)param_7,(LPCSTR)&piStack_1fc,iVar2);
      piVar1 = DAT_00475f24;
    }
    else {
      SelectObject(pHStack_20,(HGDIOBJ)(&DAT_00459708)[DAT_00459704 * 4]);
      SetTextColor(pHStack_20,*(COLORREF *)(&DAT_00459714 + DAT_00459704 * 0x10));
      SetBkColor(pHStack_20,*(COLORREF *)(&DAT_00459710 + DAT_00459704 * 0x10));
      SetBkMode(pHStack_20,*(int *)(&DAT_0045970c + DAT_00459704 * 0x10));
      ptVar5 = &tStack_3c;
      iVar2 = lstrlenA((LPCSTR)&piStack_1fc);
      GetTextExtentPoint32A(pHStack_20,(LPCSTR)&piStack_1fc,iVar2,ptVar5);
      SetRect(&tStack_4c,param_6,(int)param_7,tStack_3c.cx + param_6,(int)(param_7 + tStack_3c.cy));
      pIVar6 = (INT *)0x0;
      UVar3 = lstrlenA((LPCSTR)&piStack_1fc);
      ExtTextOutA(pHStack_20,param_6,(int)param_7,0,&tStack_4c,(LPCSTR)&piStack_1fc,UVar3,pIVar6);
      piVar1 = DAT_00475f24;
    }
  }
  else if ((uint)param_5 < (byte *)0x2) {
    if (DAT_00475f58 == 0) {
      return (undefined8 *)0x2711;
    }
    puStack_1f8 = local_18;
    piStack_1fc = DAT_00475f28;
    iVar2 = (**(code **)(*DAT_00475f28 + 0x44))();
    if (iVar2 != 0) {
      return (undefined8 *)0x0;
    }
    if (DAT_004770e4 == 0) {
      SetBkColor(pHStack_20,0xff0000);
      SetTextColor(pHStack_20,0xffff);
      iVar2 = lstrlenA((LPCSTR)&piStack_1fc);
      TextOutA(pHStack_20,param_6,(int)param_7,(LPCSTR)&piStack_1fc,iVar2);
      piVar1 = DAT_00475f28;
    }
    else {
      SelectObject(pHStack_20,(HGDIOBJ)(&DAT_00459708)[DAT_00459704 * 4]);
      SetTextColor(pHStack_20,*(COLORREF *)(&DAT_00459714 + DAT_00459704 * 0x10));
      SetBkColor(pHStack_20,*(COLORREF *)(&DAT_00459710 + DAT_00459704 * 0x10));
      SetBkMode(pHStack_20,*(int *)(&DAT_0045970c + DAT_00459704 * 0x10));
      ptVar5 = &tStack_2c;
      iVar2 = lstrlenA((LPCSTR)&piStack_1fc);
      GetTextExtentPoint32A(pHStack_20,(LPCSTR)&piStack_1fc,iVar2,ptVar5);
      SetRect(&tStack_5c,param_6,(int)param_7,tStack_2c.cx + param_6,(int)(param_7 + tStack_2c.cy));
      pIVar6 = (INT *)0x0;
      UVar3 = lstrlenA((LPCSTR)&piStack_1fc);
      ExtTextOutA(pHStack_20,param_6,(int)param_7,0,&tStack_5c,(LPCSTR)&piStack_1fc,UVar3,pIVar6);
      piVar1 = DAT_00475f28;
    }
  }
  else {
    if ((byte *)param_5 != (byte *)0x2) {
      puStack_1f8 = (undefined1 *)0xac;
      piStack_1fc = (int *)s_font_cpp_00450ab4;
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr___00,0,(uint)ppuVar4,(byte *)param_5);
    }
    if (DAT_00475f5c == 0) {
      return (undefined8 *)0x2711;
    }
    puStack_1f8 = local_18;
    piStack_1fc = DAT_00475f2c;
    iVar2 = (**(code **)(*DAT_00475f2c + 0x44))();
    if (iVar2 != 0) {
      return (undefined8 *)0x0;
    }
    if (DAT_004770e4 == 0) {
      SetBkColor(pHStack_20,0xff0000);
      SetTextColor(pHStack_20,0xffff);
      iVar2 = lstrlenA((LPCSTR)&piStack_1fc);
      TextOutA(pHStack_20,param_6,(int)param_7,(LPCSTR)&piStack_1fc,iVar2);
      piVar1 = DAT_00475f2c;
    }
    else {
      SelectObject(pHStack_20,(HGDIOBJ)(&DAT_00459708)[DAT_00459704 * 4]);
      SetTextColor(pHStack_20,*(COLORREF *)(&DAT_00459714 + DAT_00459704 * 0x10));
      SetBkColor(pHStack_20,*(COLORREF *)(&DAT_00459710 + DAT_00459704 * 0x10));
      SetBkMode(pHStack_20,*(int *)(&DAT_0045970c + DAT_00459704 * 0x10));
      ptVar5 = &tStack_34;
      iVar2 = lstrlenA((LPCSTR)&piStack_1fc);
      GetTextExtentPoint32A(pHStack_20,(LPCSTR)&piStack_1fc,iVar2,ptVar5);
      SetRect(&tStack_6c,param_6,(int)param_7,tStack_34.cx + param_6,(int)(param_7 + tStack_34.cy));
      pIVar6 = (INT *)0x0;
      UVar3 = lstrlenA((LPCSTR)&piStack_1fc);
      ExtTextOutA(pHStack_20,param_6,(int)param_7,0,&tStack_6c,(LPCSTR)&piStack_1fc,UVar3,pIVar6);
      piVar1 = DAT_00475f2c;
    }
  }
  (**(code **)(*piVar1 + 0x68))(piVar1,pHStack_20);
  return (undefined8 *)0x0;
}


