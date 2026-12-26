/* Ghidra 12.1.4 generated C-like pseudocode for A2.EXE.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== __break @ 00401000 ==== 
 * signature: noreturn undefined __watcall __break(void)
 * body: 00401000-00401000
 */

void __watcall __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00401010 @ 00401010 ==== 
 * signature: undefined __watcall FUN_00401010(undefined4 param_1, LPCSTR param_2)
 * body: 00401010-00401022
 */

void __watcall FUN_00401010(LPCSTR param_1,LPCSTR param_2)

{
  GetPrivateProfileIntA(param_1,param_2,0,&DAT_00405898);
  return;
}



/* ==== FUN_00401023 @ 00401023 ==== 
 * signature: undefined __watcall FUN_00401023(undefined4 param_1)
 * body: 00401023-004010b6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_00401023(char *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  byte bVar7;
  
  bVar7 = 0;
  getcwd_(&DAT_00405898,0x118);
  uVar2 = 0xffffffff;
  pcVar6 = &DAT_00405898;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + (uint)bVar7 * -2 + 1;
  } while (cVar1 != '\0');
  if (*(char *)(~uVar2 + 0x405896) != '\\') {
    pcVar4 = &DAT_00405004;
    iVar3 = -1;
    pcVar6 = &DAT_00405898;
    do {
      pcVar5 = pcVar6;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar5 = pcVar6 + (uint)bVar7 * -2 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar5;
    } while (cVar1 != '\0');
    pcVar5 = pcVar5 + -1;
    do {
      cVar1 = *pcVar4;
      *pcVar5 = cVar1;
      if (cVar1 == '\0') break;
      cVar1 = pcVar4[1];
      pcVar4 = pcVar4 + 2;
      pcVar5[1] = cVar1;
      pcVar5 = pcVar5 + 2;
    } while (cVar1 != '\0');
  }
  iVar3 = -1;
  pcVar6 = &DAT_00405898;
  do {
    pcVar4 = pcVar6;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar4 = pcVar6 + (uint)bVar7 * -2 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar4;
  } while (cVar1 != '\0');
  pcVar4 = pcVar4 + -1;
  do {
    cVar1 = *param_1;
    *pcVar4 = cVar1;
    if (cVar1 == '\0') {
      _DAT_00406018 = 1;
      return;
    }
    cVar1 = param_1[1];
    param_1 = param_1 + 2;
    pcVar4[1] = cVar1;
    pcVar4 = pcVar4 + 2;
  } while (cVar1 != '\0');
  _DAT_00406018 = 1;
  return;
}



/* ==== FUN_004010b7 @ 004010b7 ==== 
 * signature: int __watcall FUN_004010b7(undefined4 param_1, undefined4 param_2)
 * body: 004010b7-00401166
 */

int __watcall FUN_004010b7(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  char *lpText;
  char *lpCaption;
  undefined4 local_58 [22];
  
  iVar3 = 0;
  do {
    iVar2 = iVar3 + 4;
    *(undefined4 *)((int)local_58 + iVar3) = 0;
    iVar3 = iVar2;
  } while (iVar2 != 0x50);
  local_58[0] = param_1;
  local_58[1] = param_2;
  iVar3 = FUN_004014ff();
  if (iVar3 == -1) {
    puVar4 = (uint *)FUN_0040150d();
    uVar1 = *puVar4;
    if (uVar1 < 3) {
      if (uVar1 == 0) {
        return iVar3;
      }
      if (uVar1 < 2) {
        lpCaption = s_A2_MOTOR_00405052;
        lpText = s_File_or_path_is_not_found_0040505b;
      }
      else {
        lpCaption = s_A2_MOTOR_00405006;
        lpText = s_Argument_list_exceeds_1024_bytes_0040500f;
      }
    }
    else if (uVar1 < 4) {
      lpCaption = s_A2_MOTOR_00405075;
      lpText = s_Specified_file_is_not_executable_0040507e;
    }
    else {
      if (uVar1 < 5) {
        return iVar3;
      }
      if (uVar1 < 6) {
        lpCaption = s_A2_MOTOR_004050c5;
        lpText = s_Not_enough_memory_is_available_t_004050ce;
      }
      else {
        if (uVar1 != 9) {
          return iVar3;
        }
        lpCaption = s_A2_MOTOR_00405030;
        lpText = s_mode_argument_is_invalid_00405039;
      }
    }
    MessageBoxA((HWND)0x0,lpText,lpCaption,0);
  }
  return iVar3;
}



/* ==== FUN_00401167 @ 00401167 ==== 
 * signature: undefined4 __stdcall FUN_00401167(HINSTANCE param_1, int param_2, undefined4 param_3, int param_4)
 * body: 00401167-00401402
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00401167(HINSTANCE param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  ATOM AVar2;
  int iVar3;
  int iVar4;
  BOOL BVar5;
  int iVar6;
  LPCSTR extraout_EDX;
  bool bVar7;
  char *pcVar8;
  char *pcVar9;
  HWND hWndParent;
  HMENU hMenu;
  LPVOID lpParam;
  char local_c0 [100];
  WNDCLASSEXA local_5c;
  tagMSG local_2c;
  
  _DAT_00406010 = param_1;
  bVar7 = false;
  if (param_2 == 0) {
    local_5c.hInstance = param_1;
    local_5c.cbSize = 0x30;
    local_5c.lpszClassName = s_A2MOTOR_00405104;
    local_5c.lpfnWndProc = FUN_00401403;
    local_5c.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_5c.hIcon = LoadIconA(param_1,(LPCSTR)0x7f00);
    local_5c.lpszMenuName = (LPCSTR)0x0;
    local_5c.hbrBackground = GetStockObject(4);
    local_5c.style = 0;
    local_5c.cbClsExtra = 0;
    local_5c.cbWndExtra = 0;
    local_5c.hIconSm = LoadIconA(param_1,(LPCSTR)0x7f00);
    AVar2 = RegisterClassExA(&local_5c);
    if (AVar2 != 0) {
      lpParam = (LPVOID)0x0;
      hMenu = (HMENU)0x0;
      hWndParent = (HWND)0x0;
      iVar3 = GetSystemMetrics(1);
      iVar4 = GetSystemMetrics(0);
      pcVar9 = local_c0;
      DAT_00406014 = CreateWindowExA(0x40000,s_A2MOTOR_00405140,&DAT_0040513f,0x80000000,0,0,iVar4,
                                     iVar3,hWndParent,hMenu,param_1,lpParam);
      if (DAT_00406014 == (HWND)0x0) {
        return 0;
      }
      pcVar8 = s__FIRST_00405148;
      ShowWindow(DAT_00406014,param_4);
      do {
        cVar1 = *pcVar8;
        *pcVar9 = cVar1;
        if (cVar1 == '\0') break;
        cVar1 = pcVar8[1];
        pcVar8 = pcVar8 + 2;
        pcVar9[1] = cVar1;
        pcVar9 = pcVar9 + 2;
      } while (cVar1 != '\0');
      FUN_004010b7(s_a2movie_dat_0040515b,s_a2intro_smk_0040514f);
      do {
        while( true ) {
          BVar5 = PeekMessageA(&local_2c,(HWND)0x0,0,0,1);
          if (BVar5 == 0) break;
          iVar3 = TranslateAcceleratorA(DAT_00406014,(HACCEL)&local_2c,&local_2c);
          if (iVar3 == 0) {
            if (local_2c.message == 0x12) {
              FUN_004010b7(s_a2movie_dat_004051d2,&DAT_004051c7);
              return local_2c.wParam;
            }
            TranslateMessage(&local_2c);
            DispatchMessageA(&local_2c);
          }
        }
        if (!bVar7) {
          iVar3 = FUN_004010b7(s_a2menu_dat_00405167,local_c0);
          if (iVar3 == 0x28) {
            FUN_004010b7(s_a2spel_dat_00405172,local_c0);
            FUN_00401023(s_infio_ini_0040517d);
            iVar3 = FUN_00401010(&DAT_0040518e,extraout_EDX);
            iVar4 = FUN_00401010(&DAT_0040519e,s_RACE_KLAAR_00405193);
            iVar6 = FUN_00401010(&DAT_004051ab,s_POSITIE_004051a3);
            if (((iVar3 == 5) && (iVar4 != 0)) && (iVar6 != 0)) {
              FUN_004010b7(s_a2movie_dat_004051ba,s_a2win_smk_004051b0);
            }
          }
          else {
            SendMessageA(DAT_00406014,0x10,0,0);
            bVar7 = true;
          }
        }
        pcVar9 = local_c0;
        pcVar8 = &DAT_004051c6;
        do {
          cVar1 = *pcVar8;
          *pcVar9 = cVar1;
          if (cVar1 == '\0') break;
          cVar1 = pcVar8[1];
          pcVar8 = pcVar8 + 2;
          pcVar9[1] = cVar1;
          pcVar9 = pcVar9 + 2;
        } while (cVar1 != '\0');
      } while( true );
    }
    MessageBoxA((HWND)0x0,s_WinMain____RegisterClass___faile_0040511d,s_Err___7_CCWINMAP_0040510c,
                0x30);
  }
  return 0;
}



/* ==== FUN_00401403 @ 00401403 ==== 
 * signature: LRESULT __stdcall FUN_00401403(HWND param_1, uint param_2, WPARAM param_3, LPARAM param_4)
 * body: 00401403-00401485
 */

LRESULT FUN_00401403(HWND param_1,uint param_2,WPARAM param_3,LPARAM param_4)

{
  LRESULT LVar1;
  tagPAINTSTRUCT tStack_44;
  
  if (param_2 < 0xf) {
    if (param_2 == 0) {
LAB_0040145a:
      LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
      return LVar1;
    }
    if (1 < param_2) {
      if (param_2 != 2) goto LAB_0040145a;
      PostQuitMessage(0);
    }
  }
  else if (param_2 < 0x10) {
    BeginPaint(param_1,&tStack_44);
    EndPaint(param_1,&tStack_44);
  }
  else if (param_2 < 0x11) {
    DestroyWindow(param_1);
  }
  else {
    if (param_2 != 0x200) goto LAB_0040145a;
    SetCursor((HCURSOR)0x0);
  }
  return 0;
}



/* ==== getcwd_ @ 00401486 ==== 
 * signature: undefined4 * __watcall getcwd_(undefined4 param_1, uint param_2)
 * body: 00401486-004014fe
 */

undefined4 * __watcall getcwd_(undefined8 *param_1,uint param_2)

{
  DWORD DVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar4;
  CHAR *pCVar5;
  undefined8 *puVar6;
  byte bVar7;
  CHAR aCStack_114 [260];
  
  bVar7 = 0;
  DVar1 = GetCurrentDirectoryA(0x104,aCStack_114);
  if (DVar1 == 0) {
    __set_errno_nt_((undefined8 *)0x0,extraout_EDX,param_1);
  }
  else {
    if (param_1 == (undefined8 *)0x0) {
      param_1 = malloc_((undefined8 *)(DVar1 + 1),extraout_EDX,0);
      if (param_1 != (undefined8 *)0x0) {
LAB_004014d7:
        pCVar5 = aCStack_114;
        puVar6 = param_1;
        for (uVar3 = DVar1 + 1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined4 *)puVar6 = *(undefined4 *)pCVar5;
          pCVar5 = (CHAR *)((int)pCVar5 + ((uint)bVar7 * -2 + 1) * 4);
          puVar6 = (undefined8 *)((int)puVar6 + (uint)bVar7 * -8 + 4);
        }
        for (uVar3 = DVar1 + 1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(CHAR *)puVar6 = *pCVar5;
          pCVar5 = (CHAR *)((int)pCVar5 + (uint)bVar7 * -2 + 1);
          puVar6 = (undefined8 *)((int)puVar6 + (uint)bVar7 * -2 + 1);
        }
        return (undefined4 *)param_1;
      }
      uVar2 = 5;
      uVar4 = extraout_EDX_00;
    }
    else {
      if (DVar1 <= param_2) goto LAB_004014d7;
      uVar2 = 0xe;
      uVar4 = extraout_EDX;
    }
    __set_errno_(uVar2,uVar4);
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_004014ff @ 004014ff ==== 
 * signature: undefined __watcall FUN_004014ff(void)
 * body: 004014ff-0040150c
 */

void __watcall FUN_004014ff(void)

{
  void *in_EAX;
  
  FUN_00401750(in_EAX);
  return;
}



/* ==== FUN_0040150d @ 0040150d ==== 
 * signature: int __watcall FUN_0040150d(void)
 * body: 0040150d-00401516
 */

int __watcall FUN_0040150d(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_FUN_004059f0)();
  return iVar1 + 4;
}



/* ==== entry @ 00401522 ==== 
 * signature: undefined __watcall entry(void)
 * body: 00401522-00401530
 */

void __watcall entry(void)

{
  DAT_00406024 = FUN_00401167;
  FUN_00401c0b();
  return;
}



/* ==== __set_errno_dos_ @ 004015ab ==== 
 * signature: undefined8 __watcall __set_errno_dos_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004015ab-004015fb
 */

undefined8 * __watcall
__set_errno_dos_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint extraout_EDX;
  uint uVar2;
  
  __set_doserrno_(__return_storage_ptr__,__return_storage_ptr__);
  uVar2 = extraout_EDX;
  if (extraout_EDX == 0x7b) {
    iVar1 = 1;
  }
  else if (extraout_EDX == 0xce) {
    iVar1 = 9;
  }
  else if (extraout_EDX == 0xb7) {
    iVar1 = 7;
  }
  else {
    if (0x13 < extraout_EDX) {
      uVar2 = 0x13;
    }
    iVar1 = *(int *)(&DAT_004059c1 + uVar2) >> 0x18;
  }
  __set_errno_(iVar1,uVar2);
  return (undefined8 *)0xffffffff;
}



/* ==== __set_errno_nt_ @ 004015fc ==== 
 * signature: undefined8 __watcall __set_errno_nt_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004015fc-0040160a
 */

undefined8 * __watcall
__set_errno_nt_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined4 extraout_EDX;
  
  puVar1 = (undefined8 *)GetLastError();
  puVar1 = __set_errno_dos_(puVar1,extraout_EDX,param_2);
  return puVar1;
}



/* ==== malloc_ @ 0040160b ==== 
 * signature: undefined8 __watcall malloc_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0040160b-004016f9
 */

undefined8 * __watcall malloc_(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  bool bVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 extraout_EDX;
  undefined4 uVar6;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined8 *extraout_EDX_02;
  uint uVar7;
  
  if ((__return_storage_ptr__ == (undefined8 *)0x0) ||
     ((undefined8 *)0xffffffd4 < __return_storage_ptr__)) {
    puVar2 = (undefined8 *)0x0;
  }
  else {
    bVar1 = false;
    uVar7 = (int)__return_storage_ptr__ + 3U & 0xfffffffc;
    (*(code *)PTR_FUN_00405a0c)();
    uVar6 = extraout_EDX;
    while( true ) {
      while( true ) {
        uVar3 = uVar7;
        if (uVar7 < 0xc) {
          uVar3 = 0xc;
        }
        if ((uVar3 <= DAT_004059e0) || (iVar5 = DAT_004059dc, DAT_004059dc == 0)) {
          DAT_004059e0 = 0;
          iVar5 = DAT_004059d8;
        }
        for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 8)) {
          DAT_004059dc = iVar5;
          puVar4 = __MemAllocator();
          param_2 = DAT_004059e0;
          if (puVar4 != (uint *)0x0) goto LAB_004016db;
          if (DAT_004059e0 < *(uint *)(iVar5 + 0x14)) {
            DAT_004059e0 = *(uint *)(iVar5 + 0x14);
          }
          uVar6 = 0;
        }
        if ((bVar1) ||
           (puVar2 = __ExpandDGROUP_(__return_storage_ptr__,uVar6,param_2),
           puVar2 == (undefined8 *)0x0)) break;
        bVar1 = true;
        uVar6 = extraout_EDX_00;
      }
      iVar5 = __nmemneed_();
      if (iVar5 == 0) break;
      bVar1 = false;
      uVar6 = extraout_EDX_01;
    }
LAB_004016db:
    DAT_00406028 = 0;
    (*(code *)PTR_FUN_00405a14)();
    puVar2 = extraout_EDX_02;
  }
  return puVar2;
}



/* ==== __set_errno_ @ 004016ff ==== 
 * signature: undefined __watcall __set_errno_(undefined4 param_1, undefined4 param_2)
 * body: 004016ff-0040170c
 */

void __watcall __set_errno_(undefined4 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  uVar1 = (*(code *)PTR_FUN_004059f0)(param_2);
  *(int *)((int)uVar1 + 4) = (int)((ulonglong)uVar1 >> 0x20);
  return;
}



/* ==== FUN_0040170d @ 0040170d ==== 
 * signature: undefined __watcall FUN_0040170d(undefined4 param_1, undefined4 param_2)
 * body: 0040170d-00401713
 */

void __watcall FUN_0040170d(undefined4 param_1,undefined4 param_2)

{
  __set_errno_(0xe,param_2);
  return;
}



/* ==== __set_EINVAL_ @ 00401714 ==== 
 * signature: undefined4 __watcall __set_EINVAL_(undefined4 param_1, undefined4 param_2)
 * body: 00401714-00401723
 */

undefined4 __watcall __set_EINVAL_(undefined4 param_1,undefined4 param_2)

{
  __set_errno_(9,param_2);
  return 0xffffffff;
}



/* ==== __set_doserrno_ @ 00401724 ==== 
 * signature: undefined __watcall __set_doserrno_(undefined4 param_1, undefined4 param_2)
 * body: 00401724-00401731
 */

void __watcall __set_doserrno_(undefined4 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  uVar1 = (*(code *)PTR_FUN_004059f0)(param_2);
  *(int *)((int)uVar1 + 8) = (int)((ulonglong)uVar1 >> 0x20);
  return;
}



/* ==== FUN_00401732 @ 00401732 ==== 
 * signature: undefined __watcall FUN_00401732(void)
 * body: 00401732-0040173d
 */

void __watcall FUN_00401732(void)

{
  undefined1 *in_EAX;
  
  *in_EAX = 0x2f;
  in_EAX[1] = 99;
  in_EAX[2] = 0;
  return;
}



/* ==== FUN_0040173e @ 0040173e ==== 
 * signature: undefined8 __watcall FUN_0040173e(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0040173e-0040174f
 */

undefined8 * __watcall
FUN_0040173e(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *plVar1;
  
  plVar1 = access_(__return_storage_ptr__,0,param_2);
  return (undefined8 *)(uint)(plVar1 == (longlong *)0x0);
}



/* ==== FUN_00401750 @ 00401750 ==== 
 * signature: uint __watcall FUN_00401750(void * param_1)
 * body: 00401750-00401a62
 */

uint __watcall FUN_00401750(void *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  void *in_ECX;
  int *extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int extraout_EDX;
  int extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined8 *extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  int extraout_EDX_07;
  undefined4 *puVar4;
  undefined4 extraout_EDX_08;
  undefined4 *extraout_EDX_09;
  undefined4 uVar5;
  undefined4 *extraout_EDX_10;
  int *extraout_EDX_11;
  undefined4 extraout_EDX_12;
  undefined4 extraout_EDX_13;
  int **ppiVar6;
  undefined8 *puVar7;
  byte **ppbVar8;
  undefined4 uVar9;
  byte bVar10;
  undefined8 uVar11;
  uint local_c0 [28];
  int local_50;
  byte *local_4c;
  byte *local_48;
  undefined4 local_44 [2];
  undefined8 *local_3c;
  undefined4 local_38;
  undefined1 local_34 [4];
  int *local_30;
  LPSTR local_2c;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_1c;
  LPSTR local_18;
  char local_14;
  
  bVar10 = 0;
  local_c0[0] = FUN_004020fd(in_ECX);
  local_14 = '\0';
  if (1 < local_c0[0]) {
    __set_errno_(9,extraout_ECX);
    return 0xffffffff;
  }
  ppiVar6 = &local_30;
  local_1c = (undefined8 *)FUN_0040216b(local_34,extraout_ECX,&local_38,(int *)&local_3c,0);
  if (local_1c == (undefined8 *)0xffffffff) {
    return 0xffffffff;
  }
  iVar1 = FUN_004022be();
  local_2c = (LPSTR)malloc_((undefined8 *)(iVar1 + 0x10e),(undefined8 *)(iVar1 + 0x10e),ppiVar6);
  iVar1 = extraout_EDX;
  local_18 = local_2c;
  if (local_2c == (LPSTR)0x0) {
    puVar7 = (undefined8 *)(extraout_EDX + 3U & 0xfffffffc);
    puVar2 = stackavail_((undefined8 *)0x0,extraout_EDX,puVar7);
    if (puVar7 < puVar2) {
      local_18 = (LPSTR)local_c0;
    }
    else {
      local_18 = (LPSTR)0x0;
    }
    iVar1 = extraout_EDX_00;
    if (local_18 == (LPSTR)0x0) {
      free_();
      return 0xffffffff;
    }
  }
  ppbVar8 = &local_48;
  FUN_004023e6(local_44,(byte *)(local_18 + iVar1 + -0x107));
  (*(code *)PTR_FUN_00405a4c)();
  local_28 = malloc_(local_3c,extraout_EDX_01,ppbVar8);
  local_20 = local_28;
  if (local_28 == (undefined8 *)0x0) {
    puVar2 = stackavail_((undefined8 *)0x0,(int)local_3c + 3U & 0xfffffffc,ppbVar8);
    if (extraout_EDX_02 < puVar2) {
      local_20 = (undefined8 *)local_c0;
    }
    else {
      local_20 = (undefined8 *)0x0;
    }
    if (local_20 == (undefined8 *)0x0) {
      __set_errno_(2,extraout_EDX_02);
      local_1c = (undefined8 *)0xffffffff;
      __set_doserrno_(10,extraout_EDX_03);
      goto LAB_00401a34;
    }
  }
  _makepath_(local_50,local_48,local_4c);
  iVar1 = extraout_ECX_00;
  __set_errno_(1,extraout_EDX_04);
  uVar9 = local_44[0];
  if (*local_4c == 0) {
LAB_004018e8:
    iVar3 = (*(code *)PTR_FUN_004059f0)();
    iVar1 = extraout_ECX_01;
    if ((*(int *)(iVar3 + 4) != 1) &&
       (iVar3 = (*(code *)PTR_FUN_004059f0)(), iVar1 = extraout_ECX_02, *(int *)(iVar3 + 4) != 9))
    goto LAB_00401a34;
    iVar3 = FUN_004022be();
    puVar4 = (undefined4 *)(extraout_EDX_07 + iVar3);
    if (local_14 == '\0') {
      *puVar4 = DAT_004051e5;
      *(undefined1 *)(puVar4 + (uint)bVar10 * -2 + 1) = (&DAT_004051e9)[(uint)bVar10 * -8];
      puVar2 = (undefined8 *)__set_errno_(0,puVar4);
      local_1c = FUN_00402708(puVar2,extraout_EDX_08,uVar9,iVar1,local_c0[0],local_18,local_20,
                              local_30);
    }
    else {
      __set_errno_(1,puVar4);
    }
    uVar11 = (*(code *)PTR_FUN_004059f0)();
    uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
    iVar1 = extraout_ECX_03;
    if (*(int *)((int)uVar11 + 4) != 1) {
      uVar11 = (*(code *)PTR_FUN_004059f0)();
      uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
      iVar1 = extraout_ECX_04;
      if (*(int *)((int)uVar11 + 4) != 9) goto LAB_00401a34;
    }
    puVar2 = (undefined8 *)__set_errno_(0,uVar5);
    *extraout_EDX_09 = DAT_004051ea;
    *(undefined1 *)(extraout_EDX_09 + (uint)bVar10 * -2 + 1) = (&DAT_004051ee)[(uint)bVar10 * -8];
    local_1c = FUN_00402708(puVar2,extraout_EDX_09,uVar9,iVar1,local_c0[0],local_18,local_20,
                            local_30);
    uVar11 = (*(code *)PTR_FUN_004059f0)();
    uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
    if (*(int *)((int)uVar11 + 4) != 1) {
      uVar11 = (*(code *)PTR_FUN_004059f0)();
      uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
      if (*(int *)((int)uVar11 + 4) != 9) goto LAB_00401a34;
    }
    __set_errno_(0,uVar5);
    *extraout_EDX_10 = DAT_004051e0;
    *(undefined1 *)(extraout_EDX_10 + (uint)bVar10 * -2 + 1) = (&DAT_004051e4)[(uint)bVar10 * -8];
    puVar2 = FUN_0040173e((undefined8 *)local_18,extraout_EDX_10,uVar9);
    if (puVar2 == (undefined8 *)0x0) goto LAB_00401a34;
  }
  else {
    iVar3 = stricmp_(local_4c,(byte *)&DAT_004051e0);
    if (iVar3 != 0) {
      puVar2 = (undefined8 *)__set_errno_(0,extraout_EDX_05);
      local_1c = FUN_00402708(puVar2,extraout_EDX_06,local_44[0],iVar1,local_c0[0],local_18,local_20
                              ,local_30);
      uVar9 = local_44[0];
      goto LAB_004018e8;
    }
    local_1c = (undefined8 *)0xffffffff;
    puVar2 = FUN_0040173e((undefined8 *)local_18,extraout_EDX_05,local_44[0]);
    uVar9 = local_44[0];
    if (puVar2 == (undefined8 *)0x0) goto LAB_004018e8;
  }
  puVar2 = local_20;
  free_();
  local_30 = (int *)0x0;
  FUN_0040227d((int)local_18,extraout_EDX_11);
  FUN_00401732();
  puVar2 = getenv_((undefined8 *)s_COMSPEC_004051ef,extraout_EDX_12,puVar2);
  local_1c = (undefined8 *)FUN_004028a7(puVar2,extraout_EDX_13);
LAB_00401a34:
  free_();
  free_();
  free_();
  (*(code *)PTR_FUN_00405a50)();
  return (uint)local_1c;
}



/* ==== FUN_00401a63 @ 00401a63 ==== 
 * signature: int __watcall FUN_00401a63(void)
 * body: 00401a63-00401a6e
 */

int __watcall FUN_00401a63(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_FUN_004059f0)();
  return iVar1 + 0xda;
}



/* ==== FUN_00401a6f @ 00401a6f ==== 
 * signature: undefined4 __watcall FUN_00401a6f(void)
 * body: 00401a6f-00401a73
 */

undefined4 __watcall FUN_00401a6f(void)

{
  return DAT_00406020;
}



/* ==== FUN_00401a74 @ 00401a74 ==== 
 * signature: undefined __watcall FUN_00401a74(void)
 * body: 00401a74-00401a74
 */

void __watcall FUN_00401a74(void)

{
  return;
}



/* ==== __NTAddFileHandle_ @ 00401a75 ==== 
 * signature: undefined8 __watcall __NTAddFileHandle_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00401a75-00401a79
 * thunk to: __NTAddFileHandle_
 */

undefined8 * __watcall
__NTAddFileHandle_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = __NTAddFileHandle_(__return_storage_ptr__,param_1,param_2);
  return puVar1;
}



/* ==== __NTRemoveFileHandle_ @ 00401a7a ==== 
 * signature: undefined __watcall __NTRemoveFileHandle_(undefined4 param_1, undefined4 param_2)
 * body: 00401a7a-00401a7e
 * thunk to: __NTRemoveFileHandle_
 */

void __watcall __NTRemoveFileHandle_(undefined4 param_1,undefined4 param_2)

{
  __NTRemoveFileHandle_(param_1,param_2);
  return;
}



/* ==== __NTInit_ @ 00401a7f ==== 
 * signature: undefined4 __watcall __NTInit_(undefined4 param_1, undefined4 param_2)
 * body: 00401a7f-00401ba5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __watcall __NTInit_(int param_1,undefined8 *param_2)

{
  LPSTR __return_storage_ptr__;
  DWORD DVar1;
  undefined4 extraout_EDX;
  undefined4 uVar2;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  HMODULE in_EBX;
  CHAR local_10c [260];
  
  DAT_0040601c = param_1;
  DAT_00406020 = __InitThreadData_(param_2,param_2,in_EBX);
  if (DAT_00406020 == (undefined8 *)0x0) {
    if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      ExitProcess(1);
    }
    uVar2 = 0;
  }
  else {
    __NTInitFileHandles_(DAT_00406020,extraout_EDX,in_EBX);
    DAT_00405b09 = GetEnvironmentStrings();
    GetModuleFileNameA((HMODULE)0x0,local_10c,0x104);
    _DAT_00405adc = FUN_004035b3((undefined8 *)local_10c,extraout_EDX_00,in_EBX);
    __return_storage_ptr__ = GetCommandLineA();
    uVar2 = 0;
    _DAT_00405ad8 =
         (char *)FUN_004035b3((undefined8 *)__return_storage_ptr__,extraout_EDX_01,in_EBX);
    if (CONCAT31((int3)((uint)uVar2 >> 8),*_DAT_00405ad8) != 0x22) {
      do {
        if (((&DAT_0040543c)[(byte)(*_DAT_00405ad8 + 1)] & 2) != 0) goto LAB_00401b2b;
        if (*_DAT_00405ad8 == '\0') goto LAB_00401b2b;
        _DAT_00405ad8 = _DAT_00405ad8 + 1;
      } while( true );
    }
    do {
      _DAT_00405ad8 = _DAT_00405ad8 + 1;
      if (*_DAT_00405ad8 == '\"') break;
    } while (*_DAT_00405ad8 != '\0');
    if (*_DAT_00405ad8 == '\0') goto LAB_00401b2b;
    do {
      _DAT_00405ad8 = _DAT_00405ad8 + 1;
LAB_00401b2b:
    } while (((&DAT_0040543c)[(byte)(*_DAT_00405ad8 + 1)] & 2) != 0);
    if (param_1 != 0) {
      GetModuleFileNameA(in_EBX,local_10c,0x104);
      _DAT_00405ae0 = FUN_004035b3((undefined8 *)local_10c,extraout_EDX_02,in_EBX);
    }
    DVar1 = GetVersion();
    DAT_00405b0f = (undefined1)(DVar1 >> 0x18);
    DAT_00405b11 = (undefined2)DVar1;
    DAT_00405b10 = (byte)(DVar1 >> 0x10) & 0xf;
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== __NTMainInit_ @ 00401ba6 ==== 
 * signature: undefined __watcall __NTMainInit_(undefined4 param_1, undefined4 param_2)
 * body: 00401ba6-00401beb
 */

void __watcall __NTMainInit_(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 extraout_EDX;
  int in_FS_OFFSET;
  
  GetModuleHandleA((LPCSTR)0x0);
  __NTInit_(0,param_2);
  __NewExceptionHandler_(param_1,extraout_EDX);
  (*(code *)PTR___SigInit__00405a30)();
  uVar1 = *(undefined4 *)(in_FS_OFFSET + 8);
  puVar2 = (undefined4 *)(*(code *)PTR_FUN_004059f0)();
  *puVar2 = uVar1;
  __InitRtns();
  return;
}



/* ==== __exit_ @ 00401bec ==== 
 * signature: undefined __watcall __exit_(undefined4 param_1, undefined4 param_2)
 * body: 00401bec-00401c0a
 */

void __watcall __exit_(UINT param_1,undefined4 param_2)

{
  __DoneExceptionHandler_(param_1,param_2);
  __FiniRtns(0,0xff);
  (*(code *)PTR_FUN_00405a2c)();
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_00401c0b @ 00401c0b ==== 
 * signature: undefined __watcall FUN_00401c0b(void)
 * body: 00401c0b-00401cfb
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_00401c0b(void)

{
  int iVar1;
  undefined8 *puVar2;
  LPSTR __return_storage_ptr__;
  char *pcVar3;
  HMODULE pHVar4;
  undefined1 *puVar5;
  undefined8 *extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined8 uVar10;
  undefined4 uStack_1c;
  undefined1 local_18 [8];
  
  uStack_1c = 0x401c1e;
  __InitRtns();
  iVar1 = -(DAT_00405b18 + 3U & 0xfffffffc);
  puVar5 = local_18 + iVar1;
  puVar8 = local_18 + iVar1;
  *(undefined4 *)(local_18 + iVar1 + -4) = 0x401c3b;
  iVar6 = DAT_00405b18;
  memset_(local_18 + iVar1,0);
  *(undefined4 *)(local_18 + iVar1 + -4) = 0x401c45;
  puVar2 = (undefined8 *)__NTMainInit_(local_18,puVar5);
  *(undefined4 *)(local_18 + iVar1 + -4) = 0x401c56;
  puVar2 = stackavail_(puVar2,DAT_00405af0 + 3U & 0xfffffffc,iVar6);
  if (extraout_EDX < puVar2) {
    puVar8 = local_18 + -(int)extraout_EDX + iVar1;
    _DAT_00405af4 = local_18 + -(int)extraout_EDX + iVar1;
  }
  else {
    _DAT_00405af4 = (undefined1 *)0x0;
  }
  _DAT_00405af4 = _DAT_00405af4 + DAT_00405af0;
  uVar7 = 0;
  *(undefined4 *)(puVar8 + -4) = 0x401c78;
  FUN_004036c8();
  *(undefined4 *)(puVar8 + -4) = 0x401c7d;
  __return_storage_ptr__ = GetCommandLineA();
  *(undefined4 *)(puVar8 + -4) = 0x401c82;
  pcVar3 = (char *)FUN_004035b3((undefined8 *)__return_storage_ptr__,extraout_EDX_00,uVar7);
  if (CONCAT31((int3)((uint)uVar7 >> 8),*pcVar3) != 0x22) {
    do {
      if (((&DAT_0040543c)[(byte)(*pcVar3 + 1)] & 2) != 0) goto LAB_00401cc4;
      if (*pcVar3 == '\0') goto LAB_00401cc4;
      pcVar3 = pcVar3 + 1;
    } while( true );
  }
  do {
    pcVar3 = pcVar3 + 1;
    if (*pcVar3 == '\"') break;
  } while (*pcVar3 != '\0');
  if (*pcVar3 == '\0') goto LAB_00401cc4;
  do {
    pcVar3 = pcVar3 + 1;
LAB_00401cc4:
  } while (((&DAT_0040543c)[(byte)(*pcVar3 + 1)] & 2) != 0);
  *(undefined4 *)(puVar8 + -4) = 10;
  *(char **)(puVar8 + -8) = pcVar3;
  *(undefined4 *)(puVar8 + -0xc) = 0;
  *(undefined4 *)(puVar8 + -0x10) = 0;
  *(undefined4 *)(puVar8 + -0x14) = 0x401ce9;
  pHVar4 = GetModuleHandleA(*(LPCSTR *)(puVar8 + -0x10));
  *(HMODULE *)(puVar8 + -0x10) = pHVar4;
  puVar9 = puVar8 + -0x14;
  *(undefined4 *)(puVar8 + -0x14) = 0x401cf0;
  uVar10 = (*DAT_00406024)();
  *(undefined4 *)(puVar9 + -4) = 0x401cf5;
  exit_((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  return;
}



/* ==== __MemAllocator @ 00401cfc ==== 
 * signature: uint * __watcall __MemAllocator(void)
 * body: 00401cfc-00401d9e
 */

uint * __watcall __MemAllocator(void)

{
  uint uVar1;
  uint in_EAX;
  uint uVar2;
  int in_EBX;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  if (((in_EAX != 0) && (in_EAX < 0xfffffff5)) &&
     (uVar2 = in_EAX + 0xb & 0xfffffff8, uVar2 = (uVar2 - 0x10 & -(uint)(0xf < uVar2)) + 0x10,
     uVar2 <= *(uint *)(in_EBX + 0x14))) {
    puVar3 = *(uint **)(in_EBX + 0xc);
    uVar4 = *(uint *)(in_EBX + 0x10);
    if (uVar2 <= uVar4) {
      puVar3 = *(uint **)(in_EBX + 0x28);
      uVar4 = 0;
    }
    do {
      uVar1 = *puVar3;
      if (uVar2 <= uVar1) {
        *(uint *)(in_EBX + 0x10) = uVar4;
        *(int *)(in_EBX + 0x18) = *(int *)(in_EBX + 0x18) + 1;
        uVar4 = puVar3[2];
        if (uVar1 - uVar2 < 0x10) {
          *(int *)(in_EBX + 0x1c) = *(int *)(in_EBX + 0x1c) + -1;
          uVar2 = puVar3[1];
          *(uint *)(uVar2 + 8) = uVar4;
          *(uint *)(uVar4 + 4) = uVar2;
          *(uint *)(in_EBX + 0xc) = uVar2;
        }
        else {
          puVar5 = (uint *)((int)puVar3 + uVar2);
          *(uint **)(in_EBX + 0xc) = puVar5;
          *puVar5 = uVar1 - uVar2;
          *puVar3 = uVar2;
          uVar2 = puVar3[1];
          puVar5[1] = uVar2;
          puVar5[2] = uVar4;
          *(uint **)(uVar2 + 8) = puVar5;
          *(uint **)(uVar4 + 4) = puVar5;
        }
        *puVar3 = *puVar3 | 1;
        return puVar3 + 1;
      }
      uVar4 = (uVar4 - uVar1 & -(uint)(uVar1 <= uVar4)) + uVar1;
      puVar3 = (uint *)puVar3[2];
    } while (puVar3 != (uint *)(in_EBX + 0x20U));
    *(uint *)(in_EBX + 0x14) = uVar4;
  }
  return (uint *)0x0;
}



/* ==== __MemFree @ 00401da4 ==== 
 * signature: undefined __watcall __MemFree(void)
 * body: 00401d9f-00401eae
 */

void __watcall __MemFree(void)

{
  undefined4 *in_EAX;
  uint uVar1;
  int iVar2;
  uint uVar3;
  int in_EBX;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  
  if (in_EAX == (undefined4 *)0x0) {
    return;
  }
  puVar4 = in_EAX + -1;
  if ((*puVar4 & 1) == 0) {
    return;
  }
  uVar3 = *puVar4 & 0xfffffffe;
  puVar6 = (uint *)((int)puVar4 + uVar3);
  if ((*puVar6 & 1) == 0) {
    if (puVar6 == *(uint **)(in_EBX + 0xc)) {
      *(uint **)(in_EBX + 0xc) = puVar4;
    }
    *puVar4 = uVar3 + *puVar6;
    uVar3 = puVar6[1];
    puVar6 = (uint *)puVar6[2];
    *(uint **)(uVar3 + 8) = puVar6;
    puVar6[1] = uVar3;
    *(int *)(in_EBX + 0x1c) = *(int *)(in_EBX + 0x1c) + -1;
  }
  else {
    *puVar4 = uVar3;
    puVar6 = *(uint **)(in_EBX + 0xc);
    if (puVar4 < puVar6) {
      if (((uint *)puVar6[1] < puVar4) || (puVar6 = *(uint **)(in_EBX + 0x28), puVar4 < puVar6))
      goto LAB_00401e62;
    }
    else {
      puVar6 = (uint *)puVar6[2];
      if ((puVar4 < puVar6) ||
         (puVar6 = (uint *)(in_EBX + 0x20), *(uint **)(in_EBX + 0x24) < puVar4)) goto LAB_00401e62;
    }
    uVar3 = *(uint *)(in_EBX + 0x1c);
    uVar1 = *(uint *)(in_EBX + 0x18) / (uVar3 + 1);
    if (uVar1 < uVar3) {
      iVar2 = uVar1 * 2;
      if (*(int *)(in_EBX + 0x18) - uVar3 <= uVar3) {
        iVar2 = 0;
      }
      puVar6 = (uint *)((int)puVar4 + *puVar4);
      do {
        uVar3 = *puVar6;
        if ((uVar3 & 1) == 0) goto LAB_00401e62;
        if (uVar3 == 0xffffffff) break;
        puVar6 = (uint *)((int)puVar6 + (uVar3 & 0xfffffffe));
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    puVar6 = *(uint **)(in_EBX + 0xc);
    if (puVar4 < puVar6) {
      puVar6 = *(uint **)(in_EBX + 0x28);
    }
    while (((puVar6 <= puVar4 && (puVar6 = (uint *)puVar6[2], puVar6 <= puVar4)) &&
           (puVar6 = (uint *)puVar6[2], puVar6 <= puVar4))) {
      puVar6 = (uint *)puVar6[2];
    }
  }
LAB_00401e62:
  puVar5 = (uint *)puVar6[1];
  uVar3 = *puVar4;
  if ((uint *)((int)puVar5 + *puVar5) == puVar4) {
    uVar3 = uVar3 + *puVar5;
    *puVar5 = uVar3;
    if (puVar4 == *(uint **)(in_EBX + 0xc)) {
      *(uint **)(in_EBX + 0xc) = puVar5;
    }
  }
  else {
    *(int *)(in_EBX + 0x1c) = *(int *)(in_EBX + 0x1c) + 1;
    in_EAX[1] = puVar6;
    *in_EAX = puVar5;
    puVar5[2] = (uint)puVar4;
    puVar6[1] = (uint)puVar4;
    puVar5 = puVar4;
  }
  *(int *)(in_EBX + 0x18) = *(int *)(in_EBX + 0x18) + -1;
  if ((puVar5 < *(uint **)(in_EBX + 0xc)) && (*(uint *)(in_EBX + 0x10) < uVar3)) {
    *(uint *)(in_EBX + 0x10) = uVar3;
  }
  if (*(uint *)(in_EBX + 0x14) < uVar3) {
    *(uint *)(in_EBX + 0x14) = uVar3;
  }
  return;
}



/* ==== __LinkUpNewMHeap_ @ 00401eaf ==== 
 * signature: undefined8 __watcall __LinkUpNewMHeap_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00401eaf-00401f22
 */

undefined8 * __watcall
__LinkUpNewMHeap_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int *piVar3;
  undefined8 *puVar4;
  
  puVar1 = DAT_004059d8;
  puVar4 = (undefined8 *)0x0;
  while ((puVar2 = puVar1, puVar2 != (undefined8 *)0x0 && (puVar2 <= __return_storage_ptr__))) {
    puVar4 = puVar2;
    puVar1 = *(undefined8 **)(puVar2 + 1);
  }
  *(undefined8 **)((int)__return_storage_ptr__ + 4) = puVar4;
  *(undefined8 **)(__return_storage_ptr__ + 1) = puVar2;
  puVar1 = __return_storage_ptr__;
  if (puVar4 != (undefined8 *)0x0) {
    *(undefined8 **)(puVar4 + 1) = __return_storage_ptr__;
    puVar1 = DAT_004059d8;
  }
  DAT_004059d8 = puVar1;
  if (puVar2 != (undefined8 *)0x0) {
    *(undefined8 **)((int)puVar2 + 4) = __return_storage_ptr__;
  }
  puVar1 = __return_storage_ptr__ + 4;
  piVar3 = (int *)((int)__return_storage_ptr__ + 0x2c);
  *(undefined4 *)(__return_storage_ptr__ + 4) = 0;
  *(undefined4 *)(__return_storage_ptr__ + 2) = 0;
  *(undefined4 *)(__return_storage_ptr__ + 3) = 0;
  *(undefined4 *)((int)__return_storage_ptr__ + 0x1c) = 0;
  *(undefined8 **)((int)__return_storage_ptr__ + 0x24) = puVar1;
  *(undefined8 **)(__return_storage_ptr__ + 5) = puVar1;
  *(undefined8 **)((int)__return_storage_ptr__ + 0xc) = puVar1;
  *piVar3 = *(int *)__return_storage_ptr__ + -0x2c;
  *(undefined4 *)((int)piVar3 + *(int *)__return_storage_ptr__ + -0x2c) = 0xffffffff;
  return (undefined8 *)piVar3;
}



/* ==== __CreateNewNHeap_ @ 00401f23 ==== 
 * signature: undefined8 __watcall __CreateNewNHeap_(undefined8 * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00401f23-00401fb2
 */

undefined8 * __watcall
__CreateNewNHeap_(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *plVar1;
  undefined8 *__return_storage_ptr___00;
  undefined8 *puVar2;
  uint *puVar3;
  int extraout_EDX;
  undefined8 *local_18;
  
  if ((DAT_00405b28 != 0) && (DAT_00405ad4 != -2)) {
    local_18 = __return_storage_ptr__;
    plVar1 = __AdjustAmount_((longlong *)&local_18,param_1,param_2);
    if (plVar1 == (longlong *)0x0) {
      return (undefined8 *)0x0;
    }
    __return_storage_ptr___00 = VirtualAlloc((LPVOID)0x0,(SIZE_T)local_18,0x1000,0x40);
    if (__return_storage_ptr___00 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    puVar2 = (undefined8 *)((int)local_18 + -4);
    if ((puVar2 <= local_18) && ((undefined8 *)0x37 < puVar2)) {
      *(undefined8 **)__return_storage_ptr___00 = puVar2;
      local_18 = puVar2;
      puVar3 = (uint *)__LinkUpNewMHeap_(__return_storage_ptr___00,__return_storage_ptr___00,param_2
                                        );
      local_18 = (undefined8 *)*puVar3;
      *puVar3 = (uint)local_18 | 1;
      *(undefined4 *)(extraout_EDX + 0x14) = 0xffffffff;
      *(int *)(extraout_EDX + 0x18) = *(int *)(extraout_EDX + 0x18) + 1;
      free_();
      return (undefined8 *)0x1;
    }
  }
  return (undefined8 *)0x0;
}



/* ==== __ExpandDGROUP_ @ 00401fb3 ==== 
 * signature: undefined8 __watcall __ExpandDGROUP_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00401fb3-00401fc3
 */

undefined8 * __watcall
__ExpandDGROUP_(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined8 *__return_storage_ptr___00;
  
  _nheapshrink_(__return_storage_ptr__,__return_storage_ptr__,param_2);
  puVar1 = __CreateNewNHeap_(__return_storage_ptr___00,__return_storage_ptr___00,param_2);
  return puVar1;
}



/* ==== __AdjustAmount_ @ 00401fc4 ==== 
 * signature: longlong __watcall __AdjustAmount_(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00401fc4-0040200d
 */

longlong * __watcall
__AdjustAmount_(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = (int)*__return_storage_ptr__ + 0xbU & 0xfffffff8;
  if (uVar1 == 0) {
    return (longlong *)0x0;
  }
  *(uint *)__return_storage_ptr__ = uVar1;
  uVar1 = uVar1 + 0x3c;
  if ((uint)*__return_storage_ptr__ <= uVar1) {
    if (uVar1 < DAT_00405b2c) {
      uVar1 = DAT_00405b2c & 0xfffffffe;
    }
    *(uint *)__return_storage_ptr__ = uVar1;
    if ((uint)*__return_storage_ptr__ <= uVar1 + 0xfff) {
      uVar1 = uVar1 + 0xfff >> 8 & 0xfffff0;
      *(uint *)__return_storage_ptr__ = uVar1 << 8;
      return (longlong *)(uint)(uVar1 != 0);
    }
  }
  return (longlong *)0x0;
}



/* ==== __nmemneed_ @ 0040200e ==== 
 * signature: undefined4 __watcall __nmemneed_(void)
 * body: 0040200e-00402010
 */

undefined4 __watcall __nmemneed_(void)

{
  return 0;
}



/* ==== __setenvp_ @ 00402011 ==== 
 * signature: undefined __watcall __setenvp_(undefined4 param_1, uint param_2)
 * body: 00402011-004020c8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall __setenvp_(undefined4 param_1,uint param_2)

{
  char cVar1;
  char *pcVar2;
  undefined8 *puVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  char *in_EBX;
  
  pcVar4 = DAT_00405b09;
  if (DAT_004059e4 == (undefined8 *)0x0) {
    iVar5 = 0;
    uVar6 = param_2 & 0xffffff00;
    pcVar2 = DAT_00405b09;
    while (*pcVar2 != '\0') {
      do {
        cVar1 = *pcVar2;
        uVar6 = (uint)CONCAT21((short)(uVar6 >> 0x10),cVar1) << 8;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      iVar5 = iVar5 + 1;
      in_EBX = pcVar2;
    }
    pcVar2 = pcVar2 + -(int)DAT_00405b09;
    if (pcVar2 == (char *)0x0) {
      pcVar2 = (char *)0x1;
    }
    pcVar2 = (char *)malloc_((undefined8 *)pcVar2,uVar6,in_EBX);
    if (pcVar2 != (char *)0x0) {
      puVar3 = malloc_((undefined8 *)(iVar5 * 5 + 4),pcVar2,pcVar2);
      if (puVar3 == (undefined8 *)0x0) {
        free_();
      }
      else {
        iVar5 = 0;
        DAT_004059e4 = puVar3;
        while (puVar3 = DAT_004059e4, *pcVar4 != '\0') {
          *(char **)(iVar5 + (int)DAT_004059e4) = pcVar2;
          do {
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
            *pcVar2 = cVar1;
            pcVar2 = pcVar2 + 1;
          } while (cVar1 != '\0');
          iVar5 = iVar5 + 4;
        }
        *(undefined4 *)(iVar5 + (int)DAT_004059e4) = 0;
        _DAT_004059e8 = (int)puVar3 + iVar5 + 4;
        memset_(_DAT_004059e8,0);
      }
    }
  }
  return;
}



/* ==== access_ @ 004020c9 ==== 
 * signature: longlong __watcall access_(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 004020c9-004020fa
 */

longlong * __watcall access_(longlong *__return_storage_ptr__,uint param_1,uint param_2)

{
  DWORD DVar1;
  longlong *plVar2;
  undefined4 extraout_EDX;
  
  DVar1 = GetFileAttributesA((LPCSTR)__return_storage_ptr__);
  if (DVar1 == 0xffffffff) {
    plVar2 = __set_errno_nt_((undefined8 *)0xffffffff,extraout_EDX,param_1);
    return plVar2;
  }
  if (((param_1 & 2) != 0) && ((DVar1 & 1) != 0)) {
    plVar2 = __set_errno_dos_((undefined8 *)0x5,extraout_EDX,param_1);
    return plVar2;
  }
  return (longlong *)0x0;
}



/* ==== FUN_004020fc @ 004020fc ==== 
 * signature: undefined __watcall FUN_004020fc(void)
 * body: 004020fc-004020fc
 */

void __watcall FUN_004020fc(void)

{
  return;
}



/* ==== FUN_004020fd @ 004020fd ==== 
 * signature: undefined4 __fastcall FUN_004020fd(void * param_1)
 * body: 004020fd-0040210c
 */

undefined4 __fastcall FUN_004020fd(void *param_1)

{
  undefined4 in_EAX;
  int in_stack_00000004;
  
  LOCK();
  UNLOCK();
  FUN_0040210d(in_stack_00000004);
  return in_EAX;
}



/* ==== FUN_0040210d @ 0040210d ==== 
 * signature: undefined4 __watcall FUN_0040210d(int param_1)
 * body: 0040210d-0040213b
 */

undefined4 __watcall FUN_0040210d(int param_1)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  int in_stack_00000004;
  
  if ((uint)param_1 < &stack0xfffffffc) {
    iVar2 = param_1 - (int)&stack0xfffffffc;
    puVar3 = (uint *)(*(code *)PTR_FUN_004059f0)();
    if (*puVar3 < (uint)-iVar2) {
      uVar4 = FUN_0040213c(param_1);
      return uVar4;
    }
  }
  uVar4 = __fatal_runtime_error_(s_Stack_Overflow__00405a38,1);
  iVar2 = -4;
  do {
    *(int *)(&stack0xfffffff8 + iVar2) = iVar2;
    iVar2 = iVar2 + -0x1000;
    iVar5 = in_stack_00000004 + -0x1000;
    bVar1 = 0xfff < in_stack_00000004;
    in_stack_00000004 = iVar5;
  } while (iVar5 != 0 && bVar1);
  return uVar4;
}



/* ==== FUN_0040213c @ 0040213c ==== 
 * signature: undefined4 __stdcall FUN_0040213c(int param_1)
 * body: 0040213c-0040215b
 */

undefined4 FUN_0040213c(int param_1)

{
  bool bVar1;
  undefined4 in_EAX;
  int iVar2;
  int iVar3;
  
  iVar3 = -4;
  do {
    *(int *)(&stack0xfffffff8 + iVar3) = iVar3;
    iVar3 = iVar3 + -0x1000;
    iVar2 = param_1 + -0x1000;
    bVar1 = 0xfff < param_1;
    param_1 = iVar2;
  } while (iVar2 != 0 && bVar1);
  return in_EAX;
}



/* ==== FUN_0040215c @ 0040215c ==== 
 * signature: undefined __watcall FUN_0040215c(undefined4 param_1, char * param_2)
 * body: 0040215c-0040216a
 */

void __watcall FUN_0040215c(char *param_1,char *param_2)

{
  char cVar1;
  
  for (; cVar1 = *param_2, *param_1 = cVar1, cVar1 != '\0'; param_2 = param_2 + 1) {
    param_1 = param_1 + 1;
  }
  return;
}



/* ==== FUN_0040216b @ 0040216b ==== 
 * signature: uint __fastcall FUN_0040216b(undefined4 param_1, int * param_2, undefined4 * param_3, int * param_4, int param_5)
 * body: 0040216b-0040227c
 */

uint __fastcall
FUN_0040216b(undefined4 *param_1,int *param_2,undefined4 *param_3,int *param_4,int param_5)

{
  undefined4 uVar1;
  int *in_EAX;
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  int *piVar5;
  int extraout_EDX;
  int *piVar6;
  int *extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  int extraout_EDX_04;
  undefined4 *unaff_EBX;
  int iVar7;
  undefined8 *__return_storage_ptr__;
  
  piVar5 = param_2;
  if (param_2 == (int *)0x0) {
    piVar5 = DAT_004059e4;
  }
  iVar7 = 0;
  piVar6 = piVar5;
  if (piVar5 != (int *)0x0) {
    while (param_2 = piVar6, *piVar6 != 0) {
      iVar2 = FUN_004022be();
      iVar7 = iVar7 + iVar2 + 1;
      piVar6 = (int *)(extraout_EDX + 4);
    }
  }
  iVar7 = iVar7 + 1;
  if (param_5 != 0) {
    iVar2 = FUN_004022be();
    iVar7 = iVar7 + iVar2 + 3;
    param_2 = extraout_EDX_00;
  }
  uVar1 = DAT_00405b2c;
  __return_storage_ptr__ = (undefined8 *)(iVar7 + 0xf);
  DAT_00405b2c = 0x10;
  puVar3 = malloc_(__return_storage_ptr__,param_2,__return_storage_ptr__);
  if ((puVar3 == (undefined8 *)0x0) &&
     (puVar3 = malloc_(__return_storage_ptr__,extraout_EDX_01,__return_storage_ptr__),
     puVar3 == (undefined8 *)0x0)) {
    __set_errno_(5,extraout_EDX_02);
    __set_doserrno_(8,extraout_EDX_03);
    uVar4 = 0xffffffff;
    DAT_00405b2c = uVar1;
  }
  else {
    DAT_00405b2c = uVar1;
    *unaff_EBX = puVar3;
    *param_3 = 0;
    *param_1 = puVar3;
    if (piVar5 != (int *)0x0) {
      for (; *piVar5 != 0; piVar5 = piVar5 + 1) {
        iVar7 = FUN_0040215c(puVar3,(char *)*piVar5);
        puVar3 = (undefined8 *)(iVar7 + 1);
      }
    }
    *(undefined1 *)puVar3 = 0;
    if (param_5 != 0) {
      FUN_0040384c((undefined1 *)((int)puVar3 + 3),(char *)*in_EAX);
    }
    iVar7 = 0;
    if (*in_EAX != 0) {
      while (in_EAX = in_EAX + 1, *in_EAX != 0) {
        iVar7 = FUN_004022be();
        iVar7 = extraout_EDX_04 + iVar7;
      }
    }
    *param_4 = iVar7 + 0x108;
    uVar4 = (uint)__return_storage_ptr__ >> 4;
  }
  return uVar4;
}



/* ==== FUN_0040227d @ 0040227d ==== 
 * signature: undefined __watcall FUN_0040227d(int param_1, int * param_2)
 * body: 0040227d-004022bd
 */

void __watcall FUN_0040227d(int param_1,int *param_2)

{
  char *pcVar1;
  undefined1 *puVar2;
  int in_ECX;
  undefined1 *in_EBX;
  int *piVar3;
  
  if (in_ECX == 0) {
    puVar2 = (undefined1 *)FUN_0040215c(in_EBX,(char *)param_1);
    *puVar2 = 0x20;
    in_EBX = puVar2 + 1;
  }
  if ((*param_2 != 0) && (piVar3 = param_2 + 1, *piVar3 != 0)) {
    while( true ) {
      pcVar1 = (char *)*piVar3;
      piVar3 = piVar3 + 1;
      in_EBX = (undefined1 *)FUN_0040215c(in_EBX,pcVar1);
      if (*piVar3 == 0) break;
      *in_EBX = 0x20;
      in_EBX = in_EBX + 1;
    }
  }
  *in_EBX = 0;
  return;
}



/* ==== FUN_004022be @ 004022be ==== 
 * signature: int __watcall FUN_004022be(void)
 * body: 004022be-004022d6
 */

int __watcall FUN_004022be(void)

{
  char cVar1;
  char *in_EAX;
  uint uVar2;
  
  uVar2 = 0xffffffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *in_EAX;
    in_EAX = in_EAX + 1;
  } while (cVar1 != '\0');
  return ~uVar2 - 1;
}



/* ==== stackavail_ @ 004022d7 ==== 
 * signature: undefined8 __watcall stackavail_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004022d7-00402305
 */

undefined8 * __watcall
stackavail_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  uVar3 = (*(code *)PTR_FUN_004059f0)();
  uVar2 = (uint)((ulonglong)uVar3 >> 0x20);
  if (*(uint *)uVar3 < uVar2) {
    return (undefined8 *)((int)&uStack_4 - uVar2);
  }
  uVar3 = (*(code *)PTR_FUN_004059f0)();
  *(undefined4 *)uVar3 = (int)((ulonglong)uVar3 >> 0x20);
  piVar1 = (int *)(*(code *)PTR_FUN_004059f0)();
  return (undefined8 *)((int)&uStack_4 - *piVar1);
}



/* ==== free_ @ 00402306 ==== 
 * signature: undefined __watcall free_(void)
 * body: 00402306-00402393
 */

void __watcall free_(void)

{
  uint in_EAX;
  uint uVar1;
  uint uVar2;
  
  if (in_EAX != 0) {
    (*(code *)PTR_FUN_00405a0c)();
    uVar1 = DAT_004059d8;
    if (((DAT_0040602c == 0) || (in_EAX < DAT_0040602c)) ||
       (uVar2 = DAT_0040602c, *(uint *)(DAT_0040602c + 8) <= in_EAX)) {
      for (; (uVar2 = uVar1, *(uint *)(uVar1 + 8) != 0 &&
             ((in_EAX < uVar1 || (*(uint *)(uVar1 + 8) <= in_EAX)))); uVar1 = *(uint *)(uVar1 + 8))
      {
      }
    }
    __MemFree();
    if ((uVar2 < DAT_004059dc) && (DAT_004059e0 < *(uint *)(uVar2 + 0x14))) {
      DAT_004059e0 = *(uint *)(uVar2 + 0x14);
    }
    DAT_00406028 = 0;
    DAT_0040602c = uVar2;
    (*(code *)PTR_FUN_00405a14)();
  }
  return;
}



/* ==== FUN_00402394 @ 00402394 ==== 
 * signature: int __watcall FUN_00402394(int param_1, int param_2)
 * body: 00402394-004023e5
 */

int __watcall FUN_00402394(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  char *in_EBX;
  
  if (param_1 == 0) {
    return param_2;
  }
  *(int *)param_1 = param_2;
  uVar3 = in_ECX - (int)in_EBX;
  if (0x106 < uVar3) {
    uVar3 = 0x106;
  }
  iVar1 = _mbsnccnt_(in_EBX,uVar3);
  _mbsncpy_(param_2,in_EBX);
  iVar2 = _mbsnbcnt_(param_2,iVar1);
  *(undefined1 *)(param_2 + iVar2) = 0;
  iVar1 = _mbsnbcnt_(param_2,iVar1);
  return iVar1 + param_2 + 1;
}



/* ==== FUN_004023e6 @ 004023e6 ==== 
 * signature: undefined __fastcall FUN_004023e6(undefined4 param_1, byte * param_2)
 * body: 004023e6-004024c0
 */

void __fastcall FUN_004023e6(int param_1,byte *param_2)

{
  byte bVar1;
  byte *in_EAX;
  uint uVar2;
  int iVar3;
  byte *extraout_EDX;
  undefined4 *unaff_EBX;
  byte *pbVar4;
  byte *__return_storage_ptr__;
  int in_stack_00000004;
  int in_stack_00000008;
  
  pbVar4 = param_2;
  if ((*in_EAX == 0) || (in_EAX[1] != 0x3a)) {
    __return_storage_ptr__ = in_EAX;
    if (unaff_EBX != (undefined4 *)0x0) {
      *unaff_EBX = param_2;
      *param_2 = 0;
      pbVar4 = param_2 + 1;
    }
  }
  else {
    if (unaff_EBX != (undefined4 *)0x0) {
      *unaff_EBX = param_2;
      bVar1 = *in_EAX;
      param_2[1] = 0x3a;
      param_2[2] = 0;
      pbVar4 = param_2 + 3;
      *param_2 = bVar1;
    }
    in_EAX = (byte *)_mbsninc_(in_EAX,2);
    param_2 = extraout_EDX;
    __return_storage_ptr__ = in_EAX;
  }
  while (param_2 = (byte *)_mbptov_((undefined8 *)__return_storage_ptr__,param_2,in_EAX),
        param_2 != (byte *)0x0) {
    if (param_2 == (byte *)0x2e) {
      __return_storage_ptr__ = __return_storage_ptr__ + 1;
    }
    else {
      if (DAT_00405b30 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (uint)((&DAT_00405b35)[*__return_storage_ptr__] & 1);
      }
      __return_storage_ptr__ = __return_storage_ptr__ + uVar2 + 1;
    }
  }
  iVar3 = FUN_00402394(param_1,(int)pbVar4);
  iVar3 = FUN_00402394(in_stack_00000004,iVar3);
  FUN_00402394(in_stack_00000008,iVar3);
  return;
}



/* ==== FUN_004024c1 @ 004024c1 ==== 
 * signature: undefined __watcall FUN_004024c1(void)
 * body: 004024c1-004024c1
 */

void __watcall FUN_004024c1(void)

{
  return;
}



/* ==== pickup_ @ 004024c2 ==== 
 * signature: undefined __watcall pickup_(undefined4 param_1, int * param_2)
 * body: 004024c2-004024d5
 */

int __watcall pickup_(int param_1,int *param_2)

{
  if ((param_1 == 0x5c) || (param_1 == 0x2f)) {
    if (*param_2 == 0) {
      *param_2 = param_1;
    }
    param_1 = *param_2;
  }
  return param_1;
}



/* ==== _makepath_ @ 004024d6 ==== 
 * signature: undefined __fastcall _makepath_(int param_1, byte * param_2, byte * param_3)
 * body: 004024d6-004026c0
 */

void __fastcall _makepath_(int param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte *in_EAX;
  undefined8 *puVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  int *extraout_EDX;
  undefined4 extraout_EDX_00;
  int *extraout_EDX_01;
  int *extraout_EDX_02;
  undefined4 extraout_EDX_03;
  byte *unaff_EBX;
  byte *pbVar6;
  byte *pbVar7;
  uint local_10;
  
  local_10 = 0;
  pbVar6 = in_EAX;
  if ((param_2 != (byte *)0x0) && (*param_2 != 0)) {
    *in_EAX = *param_2;
    in_EAX[1] = 0x3a;
    pbVar6 = in_EAX + 2;
  }
  *pbVar6 = 0;
  if ((unaff_EBX != (byte *)0x0) && (*unaff_EBX != 0)) {
    do {
      puVar2 = _mbptov_((undefined8 *)unaff_EBX,&local_10,unaff_EBX);
      puVar2 = (undefined8 *)pickup_(puVar2,extraout_EDX);
      pbVar3 = (byte *)__mbvtop_(puVar2,extraout_EDX_00,unaff_EBX);
      pbVar7 = pbVar6;
      do {
        bVar1 = *pbVar3;
        *pbVar7 = bVar1;
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        pbVar3 = pbVar3 + 2;
        pbVar7[1] = bVar1;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      if (DAT_00405b30 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = (uint)((&DAT_00405b35)[*pbVar6] & 1);
      }
      pbVar6 = pbVar6 + uVar4 + 1;
      uVar4 = 0;
      if (DAT_00405b30 != 0) {
        uVar4 = (uint)((&DAT_00405b35)[*unaff_EBX] & 1);
      }
      unaff_EBX = unaff_EBX + uVar4 + 1;
    } while (*unaff_EBX != 0);
    if (local_10 == 0) {
      local_10 = 0x5c;
    }
    pbVar7 = _mbsdec_(in_EAX,pbVar6);
    if (*pbVar7 == local_10) {
      pbVar6 = pbVar6 + -1;
    }
    else {
      *pbVar6 = (byte)local_10;
    }
  }
  if (local_10 == 0) {
    local_10 = 0x5c;
  }
  pbVar7 = pbVar6 + 1;
  if ((byte *)param_1 == (byte *)0x0) {
    if (*pbVar6 == local_10) {
      pbVar6 = pbVar7;
    }
  }
  else {
    puVar2 = _mbptov_((undefined8 *)param_1,&local_10,pbVar7);
    uVar4 = pickup_(puVar2,extraout_EDX_01);
    if ((uVar4 != local_10) && (*pbVar6 == local_10)) {
      pbVar6 = pbVar7;
    }
    do {
      puVar2 = _mbptov_((undefined8 *)param_1,&local_10,pbVar7);
      puVar2 = (undefined8 *)pickup_(puVar2,extraout_EDX_02);
      pbVar5 = (byte *)__mbvtop_(puVar2,extraout_EDX_03,pbVar7);
      pbVar3 = pbVar6;
      do {
        bVar1 = *pbVar5;
        *pbVar3 = bVar1;
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        pbVar5 = pbVar5 + 2;
        pbVar3[1] = bVar1;
        pbVar3 = pbVar3 + 2;
      } while (bVar1 != 0);
      uVar4 = 0;
      if (DAT_00405b30 != 0) {
        uVar4 = (uint)((&DAT_00405b35)[*pbVar6] & 1);
      }
      pbVar6 = pbVar6 + uVar4 + 1;
      if (DAT_00405b30 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = (uint)((&DAT_00405b35)[*(byte *)param_1] & 1);
      }
      param_1 = param_1 + uVar4 + 1;
    } while (*(byte *)param_1 != 0);
  }
  if ((param_3 != (byte *)0x0) && (*param_3 != 0)) {
    if (*param_3 != 0x2e) {
      *pbVar6 = 0x2e;
      pbVar6 = pbVar6 + 1;
    }
    for (; *param_3 != 0; param_3 = param_3 + 1) {
      *pbVar6 = *param_3;
      pbVar6 = pbVar6 + 1;
    }
  }
  *pbVar6 = 0;
  return;
}



/* ==== stricmp_ @ 004026c1 ==== 
 * signature: int __watcall stricmp_(undefined4 param_1, byte * param_2)
 * body: 004026c1-00402707
 */

int __watcall stricmp_(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  
  while( true ) {
    bVar1 = *param_1;
    bVar2 = *param_2;
    if ((0x40 < bVar1) && (bVar1 < 0x5b)) {
      bVar1 = bVar1 + 0x20;
    }
    if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
      bVar2 = bVar2 + 0x20;
    }
    if ((bVar1 != bVar2) || (bVar2 == 0)) break;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  return (uint)bVar1 - (uint)bVar2;
}



/* ==== FUN_00402708 @ 00402708 ==== 
 * signature: undefined8 __watcall FUN_00402708(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4, LPSTR param_5, LPVOID param_6, int * param_7)
 * body: 00402708-00402845
 */

undefined8 * __watcall
FUN_00402708(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2,int param_3,
            int param_4,LPSTR param_5,LPVOID param_6,int *param_7)

{
  BOOL BVar1;
  undefined8 *puVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int *in_stack_00000014;
  _STARTUPINFOA local_70;
  _PROCESS_INFORMATION local_2c;
  undefined8 *local_1c;
  
  FUN_0040227d((int)param_5,in_stack_00000014);
  memset_(&local_70,0);
  local_70.wShowWindow = 1;
  BVar1 = CreateProcessA((LPCSTR)0x0,param_6,(LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,1
                         ,0,param_7,(LPCSTR)0x0,&local_70,&local_2c);
  if (BVar1 == 0) {
    puVar2 = (undefined8 *)GetLastError();
    if (((puVar2 == (undefined8 *)0x5) || (puVar2 == (undefined8 *)0xc1)) ||
       (puVar2 == (undefined8 *)0xa1)) {
      puVar2 = (undefined8 *)0x2;
    }
    local_1c = __set_errno_dos_(puVar2,puVar2,param_6);
  }
  else {
    puVar2 = (undefined8 *)local_2c.dwProcessId;
    if (param_4 == 0) {
      if ((DAT_00405b11 >> 8 & 0x80) == 0) {
        puVar2 = (undefined8 *)WaitForSingleObject(local_2c.hProcess,0xffffffff);
        if (puVar2 == (undefined8 *)0x0) {
          GetExitCodeProcess(local_2c.hProcess,(LPDWORD)&local_1c);
          puVar2 = local_1c;
        }
        else {
          puVar2 = __set_errno_nt_(puVar2,extraout_EDX_00,param_6);
        }
      }
      else {
        Sleep(1000);
        local_1c = (undefined8 *)0x103;
        while (puVar2 = local_1c, local_1c == (undefined8 *)0x103) {
          Sleep(100);
          BVar1 = GetExitCodeProcess(local_2c.hProcess,(LPDWORD)&local_1c);
          if (BVar1 == 0) {
            puVar2 = __set_errno_nt_((undefined8 *)0x0,extraout_EDX,param_6);
            return puVar2;
          }
        }
      }
    }
    local_1c = puVar2;
    CloseHandle(local_2c.hProcess);
    CloseHandle(local_2c.hThread);
  }
  return local_1c;
}



/* ==== getenv_ @ 00402846 ==== 
 * signature: undefined8 __watcall getenv_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00402846-004028a6
 */

undefined8 * __watcall
getenv_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  
  if ((DAT_004059e4 != (int *)0x0) && (__return_storage_ptr__ != (undefined8 *)0x0)) {
    uVar3 = 0xffffffff;
    pcVar6 = (char *)__return_storage_ptr__;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    for (piVar5 = DAT_004059e4; iVar4 = *piVar5, iVar4 != 0; piVar5 = piVar5 + 1) {
      iVar2 = strnicmp_(iVar4,(undefined1 *)__return_storage_ptr__);
      if ((iVar2 == 0) && (*(char *)(iVar4 + (~uVar3 - 1)) == '=')) {
        return (undefined8 *)(~uVar3 + iVar4);
      }
    }
  }
  return (undefined8 *)0x0;
}



/* ==== FUN_004028a7 @ 004028a7 ==== 
 * signature: undefined __watcall FUN_004028a7(undefined4 param_1, undefined4 param_2)
 * body: 004028a7-004028c4
 */

void __watcall FUN_004028a7(undefined4 param_1,undefined4 param_2)

{
  void *in_stack_00000004;
  
  FUN_00401750(in_stack_00000004);
  return;
}



/* ==== _CtrlSignalHandler @ 004028c5 ==== 
 * signature: undefined4 __stdcall _CtrlSignalHandler(int param_1)
 * body: 004028c5-004028e8;004028f5-0040290b
 */

undefined4 _CtrlSignalHandler(int param_1)

{
  int iVar1;
  undefined8 *__return_storage_ptr__;
  int extraout_EDX;
  undefined4 unaff_EBX;
  
  if (param_1 == 0) {
    iVar1 = (*(code *)PTR_FUN_004059f0)();
    iVar1 = *(int *)(iVar1 + 0x78);
    if (iVar1 == 0) {
      return 0;
    }
    __return_storage_ptr__ = (undefined8 *)0x4;
  }
  else {
    if (param_1 != 1) {
      return 0;
    }
    iVar1 = (*(code *)PTR_FUN_004059f0)();
    iVar1 = *(int *)(iVar1 + 0x90);
    if (iVar1 == 0) {
      return 0;
    }
    __return_storage_ptr__ = (undefined8 *)0x7;
  }
  raise_(__return_storage_ptr__,iVar1,unaff_EBX);
  if ((extraout_EDX != 2) && (extraout_EDX != 3)) {
    return 1;
  }
  return 0;
}



/* ==== FUN_004028e9 @ 004028e9 ==== 
 * signature: undefined4 __fastcall FUN_004028e9(undefined4 param_1, undefined4 param_2)
 * body: 004028e9-004028f4;0040290c-0040291d
 */

undefined4 __fastcall FUN_004028e9(undefined4 param_1,undefined4 param_2)

{
  int extraout_EDX;
  undefined4 unaff_EBX;
  
  raise_((undefined8 *)0x4,param_2,unaff_EBX);
  if ((extraout_EDX != 2) && (extraout_EDX != 3)) {
    return 1;
  }
  return 0;
}



/* ==== CtrlHandlerIsNeeded_ @ 0040291e ==== 
 * signature: undefined4 __watcall CtrlHandlerIsNeeded_(void)
 * body: 0040291e-0040295c
 */

undefined4 __watcall CtrlHandlerIsNeeded_(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_FUN_004059f0)();
  if ((*(int *)(iVar1 + 0x78) != 2) &&
     (iVar1 = (*(code *)PTR_FUN_004059f0)(), *(int *)(iVar1 + 0x78) != 3)) {
    return 1;
  }
  iVar1 = (*(code *)PTR_FUN_004059f0)();
  if ((*(int *)(iVar1 + 0x90) != 2) &&
     (iVar1 = (*(code *)PTR_FUN_004059f0)(), *(int *)(iVar1 + 0x90) != 3)) {
    return 1;
  }
  return 0;
}



/* ==== StartCtrlHandler_ @ 0040295d ==== 
 * signature: undefined8 __watcall StartCtrlHandler_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0040295d-00402988
 */

undefined8 * __watcall
StartCtrlHandler_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  BOOL BVar1;
  
  if (DAT_00405abc == 0) {
    BVar1 = SetConsoleCtrlHandler(_CtrlSignalHandler,1);
    if (BVar1 != 0) {
      DAT_00405abc = 1;
    }
  }
  return (undefined8 *)(uint)DAT_00405abc;
}



/* ==== KillCtrlHandler_ @ 00402989 ==== 
 * signature: undefined8 __watcall KillCtrlHandler_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00402989-004029bf
 */

undefined8 * __watcall
KillCtrlHandler_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  BOOL BVar1;
  
  if (DAT_00405abc != '\0') {
    BVar1 = SetConsoleCtrlHandler(_CtrlSignalHandler,0);
    if (BVar1 != 0) {
      DAT_00405abc = '\0';
    }
  }
  return (undefined8 *)(uint)(DAT_00405abc == '\0');
}



/* ==== raise_ @ 004029c5 ==== 
 * signature: undefined8 __watcall raise_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004029c5-004029fd;00402acc-00402b29
 */

undefined8 * __watcall
raise_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 *extraout_EDX;
  undefined8 *puVar2;
  undefined4 extraout_EDX_00;
  ulonglong uVar3;
  code *pcVar4;
  
  uVar3 = (*(code *)PTR_FUN_004059f0)();
  puVar2 = (undefined8 *)(uVar3 >> 0x20);
  pcVar4 = *(code **)((int)uVar3 + 0x58 + (int)__return_storage_ptr__ * 8);
  if (uVar3 < 0x200000000) {
    if (puVar2 != (undefined8 *)0x1) {
      return (undefined8 *)0xffffffff;
    }
    if (pcVar4 == (code *)0x2) {
      __terminate_(2);
      puVar2 = extraout_EDX;
    }
  }
  else {
    if (uVar3 < 0x300000000) {
      __sigfpe_handler_((longlong *)0x8c,puVar2,(uint)__return_storage_ptr__);
      return (undefined8 *)0x0;
    }
    if (0xcffffffff < uVar3) {
      return (undefined8 *)0xffffffff;
    }
  }
  if (((pcVar4 != (code *)0x1) && (pcVar4 != (code *)0x2)) && (pcVar4 != (code *)0x3)) {
    iVar1 = (*(code *)PTR_FUN_004059f0)(pcVar4,param_1);
    *(undefined4 *)(iVar1 + 0x58 + (int)puVar2 * 8) = 2;
    (*pcVar4)();
    __return_storage_ptr__ = puVar2;
  }
  iVar1 = CtrlHandlerIsNeeded_();
  if (iVar1 == 0) {
    KillCtrlHandler_((undefined8 *)0x0,extraout_EDX_00,__return_storage_ptr__);
  }
  return (undefined8 *)0x0;
}



/* ==== __sigfpe_handler_ @ 004029fe ==== 
 * signature: longlong __watcall __sigfpe_handler_(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 004029fe-00402a44
 */

longlong * __watcall
__sigfpe_handler_(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = (*(code *)PTR_FUN_004059f0)();
  pcVar2 = *(code **)(iVar1 + 0x68);
  if (((pcVar2 != (code *)0x1) && (pcVar2 != (code *)0x2)) && (pcVar2 != (code *)0x3)) {
    iVar1 = (*(code *)PTR_FUN_004059f0)(pcVar2,param_1);
    *(undefined4 *)(iVar1 + 0x68) = 2;
    (*pcVar2)();
    return (longlong *)0x0;
  }
  return (longlong *)0xffffffff;
}



/* ==== signal_ @ 00402a45 ==== 
 * signature: undefined4 __watcall signal_(undefined4 param_1, int param_2)
 * body: 00402a45-00402acb
 */

undefined4 __watcall signal_(int param_1,int param_2)

{
  int iVar1;
  undefined8 *__return_storage_ptr__;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined8 uVar2;
  
  if ((param_1 < 1) || (0xc < param_1)) {
    __set_errno_(9,param_2);
    return 3;
  }
  PTR___terminate__00405c38 = &DAT_004029c0;
  if ((param_2 != 2) && (param_2 != 3)) {
    uVar2 = (*(code *)PTR_FUN_004059f0)();
    if ((*(int *)((int)uVar2 + 0x5c + (int)((ulonglong)uVar2 >> 0x20) * 8) != 0) && (param_1 == 2))
    {
      _control87_(0,0x9f);
    }
  }
  (*(code *)PTR_FUN_004059f0)();
  iVar1 = (*(code *)PTR_FUN_004059f0)();
  *(undefined4 *)(iVar1 + 0x58 + param_1 * 8) = extraout_ECX;
  __return_storage_ptr__ = (undefined8 *)CtrlHandlerIsNeeded_();
  if (__return_storage_ptr__ != (undefined8 *)0x0) {
    StartCtrlHandler_(__return_storage_ptr__,extraout_EDX,param_1);
    return extraout_EDX_00;
  }
  KillCtrlHandler_((undefined8 *)0x0,extraout_EDX,param_1);
  return extraout_EDX_01;
}



/* ==== __SigInit_ @ 00402b2a ==== 
 * signature: undefined8 __watcall __SigInit_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00402b2a-00402b56
 */

undefined8 * __watcall
__SigInit_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  ushort in_DS;
  undefined8 uVar3;
  
  do {
    uVar3 = (*(code *)PTR_FUN_004059f0)();
    iVar2 = (int)((ulonglong)uVar3 >> 0x20);
    iVar1 = (int)uVar3 + iVar2;
    *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(&DAT_00405a54 + iVar2);
    *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(&DAT_00405a58 + iVar2);
  } while (iVar2 != 0x60);
  return (undefined8 *)(uint)in_DS;
}



/* ==== FUN_00402b57 @ 00402b57 ==== 
 * signature: undefined __watcall FUN_00402b57(void)
 * body: 00402b57-00402b57
 */

void __watcall FUN_00402b57(void)

{
  return;
}



/* ==== ___ExceptionFilter @ 00402b75 ==== 
 * signature: undefined ___ExceptionFilter(void)
 * body: 00402b75-00402b75
 */

/* WARNING: Removing unreachable block (ram,0x00402c10) */

undefined4 __fastcall
___ExceptionFilter(undefined4 param_1,byte *param_2,uint *param_3,int param_4,int param_5)

{
  char cVar1;
  longlong *plVar2;
  HWND pHVar3;
  int iVar4;
  undefined8 *__return_storage_ptr__;
  uint uVar5;
  HMODULE hModule;
  char *pcVar6;
  char *pcVar7;
  undefined8 uVar8;
  char *pcVar9;
  char acStack_234 [4];
  char acStack_230 [4];
  char acStack_22c [4];
  char acStack_228 [4];
  char acStack_224 [3];
  CHAR aCStack_221 [261];
  CHAR aCStack_11c [256];
  FARPROC pFStack_1c;
  DWORD DStack_18;
  
  if (param_4 == 0) {
    return 1;
  }
  if ((param_3[1] & 1) != 0) {
    return 1;
  }
  if ((param_3[1] & 6) != 0) {
    return 1;
  }
  switch(*param_3) {
  case 0xc000008d:
    plVar2 = (longlong *)0x82;
    break;
  case 0xc000008e:
code_r0x00402c91:
    plVar2 = (longlong *)0x83;
    break;
  case 0xc000008f:
    plVar2 = (longlong *)0x86;
    break;
  case 0xc0000090:
    param_2 = *(byte **)(param_5 + 0x28);
    plVar2 = (longlong *)0x81;
    if (*(short *)param_2 == -0x527) {
      plVar2 = (longlong *)0x88;
    }
    else if (*(short *)param_2 == -0xe27) {
      plVar2 = (longlong *)0x8e;
    }
    else {
      if (((*param_2 == 0xdb) || (*param_2 == 0xdf)) && ((param_2[1] & 0x30) == 0x10)) {
        plVar2 = (longlong *)0x8d;
      }
      if ((((*param_2 & 1) == 0) &&
          (param_2 = (byte *)(uint)(param_2[1] & 0x30), param_2 == (byte *)0x30)) &&
         (param_2 = (byte *)((*(uint *)(param_5 + 0x24) & 0xffff) >>
                             ((byte)((*(uint *)(param_5 + 0x20) & 0xffff) >> 0xb) & 7) * '\x02' & 1)
         , param_2 == (byte *)0x1)) goto code_r0x00402c91;
    }
    break;
  case 0xc0000091:
    plVar2 = (longlong *)0x84;
    break;
  case 0xc0000092:
    if ((*(byte *)(param_5 + 0x21) & 2) == 0) {
      plVar2 = (longlong *)0x8b;
    }
    else {
      plVar2 = (longlong *)0x8a;
    }
    break;
  case 0xc0000093:
    plVar2 = (longlong *)0x85;
    break;
  default:
    plVar2 = (longlong *)0xffffffff;
  }
  if (plVar2 != (longlong *)0xffffffff) {
    cRam00406030 = '\x01';
    plVar2 = __sigfpe_handler_(plVar2,param_2,(uint)param_3);
    if ((plVar2 == (longlong *)0x0) && (cRam00406030 != '\0')) {
      _fpreset_();
      *(ushort *)(param_5 + 0x20) = (*(ushort *)(param_5 + 0x20) >> 8 & 0x7f) << 8;
      return 0;
    }
    _fpreset_();
    return 1;
  }
  do {
    uVar8 = (*(code *)PTR_FUN_004059f0)();
    iVar4 = (int)((ulonglong)uVar8 >> 0x20);
    if (*param_3 == *(uint *)(iVar4 + 0x5c + (int)uVar8)) {
      uVar8 = (*(code *)PTR_FUN_004059f0)();
      if ((*(int *)((int)((ulonglong)uVar8 >> 0x20) + 0x58 + (int)uVar8) != 1) &&
         (uVar8 = (*(code *)PTR_FUN_004059f0)(),
         *(int *)((int)((ulonglong)uVar8 >> 0x20) + 0x58 + (int)uVar8) != 2)) {
        uVar8 = (*(code *)PTR_FUN_004059f0)();
        iVar4 = (int)((ulonglong)uVar8 >> 0x20);
        if (*(int *)(iVar4 + 0x58 + (int)uVar8) != 3) {
          cRam00406030 = '\x01';
          raise_(__return_storage_ptr__,iVar4,param_3);
          if (cRam00406030 == '\0') {
            return 1;
          }
          return 0;
        }
      }
      break;
    }
  } while (iVar4 + 8 < 0x61);
  uVar5 = *param_3;
  if (uVar5 < 0xc0000094) {
    if (0xc0000004 < uVar5) {
      if (uVar5 < 0xc0000006) {
        if (param_3[5] == 0) {
          pcVar9 = s_read_from_00405204;
        }
        else {
          pcVar9 = s_written_0040520e;
        }
        wsprintfA(aCStack_11c,s_The_instruction_at__08lx_referen_00405216,param_3[3],param_3[6],
                  pcVar9);
        goto code_r0x00402e23;
      }
      if (uVar5 == 0xc000001d) {
        uVar5 = param_3[3];
        pcVar9 = s_An_illegal_instruction_was_execu_0040529d;
        goto code_r0x00402e13;
      }
    }
code_r0x00402e0a:
    uVar5 = param_3[3];
    pcVar9 = s_The_program_encountered_a_proble_0040533f;
  }
  else if (uVar5 < 0xc0000095) {
    uVar5 = param_3[3];
    pcVar9 = s_An_integer_divide_by_zero_was_en_004052d2;
  }
  else {
    if (uVar5 < 0xc0000096) goto code_r0x00402e0a;
    if (uVar5 < 0xc0000097) {
      uVar5 = param_3[3];
      pcVar9 = s_An_privileged_instruction_was_ex_00405265;
    }
    else {
      if (uVar5 != 0xc00000fd) goto code_r0x00402e0a;
      uVar5 = param_3[3];
      pcVar9 = s_A_stack_overflow_was_encountered_0040530d;
    }
  }
code_r0x00402e13:
  wsprintfA(aCStack_11c,pcVar9,uVar5);
code_r0x00402e23:
  pHVar3 = GetActiveWindow();
  hModule = (HMODULE)0x0;
  if ((pHVar3 != (HWND)0x0) || (iVar4 = __NTConsoleOutput_(), iVar4 == -1)) {
    hModule = LoadLibraryA(s_user32_dll_00405386);
    if (hModule != (HMODULE)0x0) {
      pFStack_1c = GetProcAddress(hModule,s_MessageBoxExA_00405391);
      if (pFStack_1c == (FARPROC)0x0) {
        hModule = (HMODULE)0x0;
      }
      else {
        acStack_234[0] = s_Application_Error__0040539f[0];
        acStack_234[1] = s_Application_Error__0040539f[1];
        acStack_234[2] = s_Application_Error__0040539f[2];
        acStack_234[3] = s_Application_Error__0040539f[3];
        acStack_230[0] = s_Application_Error__0040539f[4];
        acStack_230[1] = s_Application_Error__0040539f[5];
        acStack_230[2] = s_Application_Error__0040539f[6];
        acStack_230[3] = s_Application_Error__0040539f[7];
        acStack_22c[0] = s_Application_Error__0040539f[8];
        acStack_22c[1] = s_Application_Error__0040539f[9];
        acStack_22c[2] = s_Application_Error__0040539f[10];
        acStack_22c[3] = s_Application_Error__0040539f[0xb];
        acStack_228[0] = s_Application_Error__0040539f[0xc];
        acStack_228[1] = s_Application_Error__0040539f[0xd];
        acStack_228[2] = s_Application_Error__0040539f[0xe];
        acStack_228[3] = s_Application_Error__0040539f[0xf];
        acStack_224[0] = s_Application_Error__0040539f[0x10];
        acStack_224[1] = s_Application_Error__0040539f[0x11];
        acStack_224[2] = s_Application_Error__0040539f[0x12];
        aCStack_221[0] = s_Application_Error__0040539f[0x13];
        pcVar6 = s_Click_on_OK_to_terminate_the_app_004053b3;
        GetModuleFileNameA((HMODULE)0x0,acStack_224 + 3,0x104);
        iVar4 = -1;
        pcVar9 = aCStack_11c;
        do {
          pcVar7 = pcVar9;
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          pcVar7 = pcVar9 + 1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar7;
        } while (cVar1 != '\0');
        pcVar7 = pcVar7 + -1;
        do {
          cVar1 = *pcVar6;
          *pcVar7 = cVar1;
          if (cVar1 == '\0') break;
          cVar1 = pcVar6[1];
          pcVar6 = pcVar6 + 2;
          pcVar7[1] = cVar1;
          pcVar7 = pcVar7 + 2;
        } while (cVar1 != '\0');
        (*pFStack_1c)(0,aCStack_11c,acStack_234,0x2010,0);
      }
    }
  }
  if (hModule == (HMODULE)0x0) {
    uVar5 = 0xffffffff;
    pcVar9 = aCStack_11c;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    WriteFile(*(HANDLE *)(DAT_00406038 + 8),aCStack_11c,~uVar5 - 1,&DStack_18,(LPOVERLAPPED)0x0);
  }
  return 1;
}



/* ==== __NewExceptionHandler_ @ 00402f28 ==== 
 * signature: undefined __watcall __NewExceptionHandler_(undefined4 param_1, undefined4 param_2)
 * body: 00402f28-00402f65
 */

void __watcall __NewExceptionHandler_(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_FS_OFFSET;
  undefined8 uVar2;
  
  uVar2 = (*(code *)PTR_FUN_004059f0)(param_2);
  *(int *)((int)uVar2 + 0x54) = (int)((ulonglong)uVar2 >> 0x20);
  uVar2 = (*(code *)PTR_FUN_004059f0)();
  **(undefined4 **)((int)uVar2 + 0x54) = (int)((ulonglong)uVar2 >> 0x20);
  iVar1 = (*(code *)PTR_FUN_004059f0)();
  *(code **)(*(int *)(iVar1 + 0x54) + 4) = ___ExceptionFilter;
  uVar2 = (*(code *)PTR_FUN_004059f0)();
  *(undefined4 *)(in_FS_OFFSET + (int)((ulonglong)uVar2 >> 0x20)) =
       *(undefined4 *)((int)uVar2 + 0x54);
  return;
}



/* ==== __DoneExceptionHandler_ @ 00402f66 ==== 
 * signature: undefined __watcall __DoneExceptionHandler_(undefined4 param_1, undefined4 param_2)
 * body: 00402f66-00402fb4
 */

void __watcall __DoneExceptionHandler_(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 *__return_storage_ptr__;
  undefined4 extraout_EDX;
  undefined4 in_EBX;
  undefined4 *in_FS_OFFSET;
  
  iVar1 = (*(code *)PTR_FUN_004059f0)(param_2);
  if (*(undefined4 **)(iVar1 + 0x54) != (undefined4 *)0x0) {
    *in_FS_OFFSET = **(undefined4 **)(iVar1 + 0x54);
  }
  iVar1 = (*(code *)PTR_FUN_004059f0)();
  *(undefined4 *)(iVar1 + 0x54) = 0;
  __return_storage_ptr__ = (undefined8 *)CtrlHandlerIsNeeded_();
  if (__return_storage_ptr__ != (undefined8 *)0x0) {
    KillCtrlHandler_(__return_storage_ptr__,extraout_EDX,in_EBX);
    iVar1 = (*(code *)PTR_FUN_004059f0)();
    *(undefined4 *)(iVar1 + 0x78) = 2;
    iVar1 = (*(code *)PTR_FUN_004059f0)();
    *(undefined4 *)(iVar1 + 0x90) = 2;
  }
  return;
}



/* ==== __NTAtMaxFiles_ @ 00402fb5 ==== 
 * signature: undefined8 __watcall __NTAtMaxFiles_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00402fb5-00402ff9
 */

undefined8 * __watcall
__NTAtMaxFiles_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  int iVar2;
  
  if (DAT_00406034 < DAT_00405c44) {
LAB_00402fcb:
    puVar1 = (undefined8 *)0x0;
  }
  else {
    for (iVar2 = 0; iVar2 < (int)(DAT_00406034 * 4); iVar2 = iVar2 + 4) {
      if (*(int *)(DAT_00406038 + iVar2) == 0) goto LAB_00402fcb;
    }
    puVar1 = (undefined8 *)0x1;
  }
  return puVar1;
}



/* ==== __NTAddFileHandle_ @ 00402ffa ==== 
 * signature: undefined8 __watcall __NTAddFileHandle_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00402ffa-00403072
 */

undefined8 * __watcall
__NTAddFileHandle_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  
  (*(code *)PTR_FUN_00405a24)();
  puVar2 = (undefined8 *)0x0;
  iVar1 = 0;
  while( true ) {
    if (DAT_00406034 * 4 <= iVar1) {
      DAT_00406038 = realloc_(DAT_00406038,(DAT_00406034 + 1) * 4);
      DAT_00406038[DAT_00406034] = __return_storage_ptr__;
      DAT_00406034 = DAT_00406034 + 1;
      (*(code *)PTR_FUN_00405a28)();
      return (undefined8 *)(DAT_00406034 + -1);
    }
    if (*(int *)((int)DAT_00406038 + iVar1) == 0) break;
    iVar1 = iVar1 + 4;
    puVar2 = (undefined8 *)((int)puVar2 + 1);
  }
  *(int *)((int)DAT_00406038 + iVar1) = (int)__return_storage_ptr__;
  (*(code *)PTR_FUN_00405a28)();
  return puVar2;
}



/* ==== __NTAddSpecificFileHandle_ @ 00403073 ==== 
 * signature: undefined __watcall __NTAddSpecificFileHandle_(undefined4 param_1, int param_2)
 * body: 00403073-0040310e
 */

void __watcall __NTAddSpecificFileHandle_(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  HANDLE pvVar3;
  ulonglong uVar4;
  
  uVar4 = (*(code *)PTR_FUN_00405a24)();
  pvVar3 = (HANDLE)(uVar4 >> 0x20);
  if (((pvVar3 == (HANDLE)0x0) || (uVar4 < 0x200000000)) || (pvVar3 == (HANDLE)0x2)) {
    FUN_00404942((DWORD)uVar4,pvVar3);
  }
  iVar2 = param_2 * 4;
  if (param_2 < DAT_00406034) {
    DAT_00406038[param_2] = param_1;
  }
  else {
    DAT_00406038 = realloc_(DAT_00406038,iVar2 + 4);
    for (iVar1 = DAT_00406034 << 2; iVar1 < iVar2; iVar1 = iVar1 + 4) {
      *(undefined4 *)((int)DAT_00406038 + iVar1) = 0;
    }
    DAT_00406034 = param_2 + 1;
    DAT_00406038[param_2] = param_1;
  }
  (*(code *)PTR_FUN_00405a28)();
  return;
}



/* ==== __NTRemoveFileHandle_ @ 0040310f ==== 
 * signature: undefined __watcall __NTRemoveFileHandle_(undefined4 param_1, undefined4 param_2)
 * body: 0040310f-0040313a
 */

void __watcall __NTRemoveFileHandle_(undefined4 param_1,undefined4 param_2)

{
  int extraout_EDX;
  
  (*(code *)PTR_FUN_00405a24)(param_2);
  if ((0 < extraout_EDX) && (extraout_EDX < DAT_00406034)) {
    *(undefined4 *)(DAT_00406038 + extraout_EDX * 4) = 0;
  }
  (*(code *)PTR_FUN_00405a28)();
  return;
}



/* ==== __NTInitFileHandles_ @ 0040313b ==== 
 * signature: undefined8 __watcall __NTInitFileHandles_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0040313b-00403171
 */

undefined8 * __watcall
__NTInitFileHandles_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  
  DAT_00406034 = 0;
  DAT_00406038 = 0;
  puVar1 = GetStdHandle(0xfffffff6);
  __NTAddFileHandle_(puVar1,extraout_EDX,param_2);
  puVar1 = GetStdHandle(0xfffffff5);
  __NTAddFileHandle_(puVar1,extraout_EDX_00,param_2);
  puVar1 = GetStdHandle(0xfffffff4);
  puVar1 = __NTAddFileHandle_(puVar1,extraout_EDX_01,param_2);
  return puVar1;
}



/* ==== FUN_00403172 @ 00403172 ==== 
 * signature: undefined8 __watcall FUN_00403172(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00403172-00403183
 */

undefined8 * __watcall
FUN_00403172(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  DAT_00405ac0 = (undefined8 *)((int)DAT_00405ac0 + 1);
  return DAT_00405ac0;
}



/* ==== FUN_00403184 @ 00403184 ==== 
 * signature: undefined __watcall FUN_00403184(void)
 * body: 00403184-00403184
 */

void __watcall FUN_00403184(void)

{
  return;
}



/* ==== __CloseSemaphore_ @ 00403185 ==== 
 * signature: undefined __watcall __CloseSemaphore_(void)
 * body: 00403185-004031b0
 */

void __watcall __CloseSemaphore_(void)

{
  undefined4 *in_EAX;
  
  if (in_EAX[1] != 0) {
    CloseHandle((HANDLE)*in_EAX);
  }
  in_EAX[1] = 0;
  in_EAX[2] = 0;
  in_EAX[3] = 0;
  return;
}



/* ==== FUN_004031b1 @ 004031b1 ==== 
 * signature: undefined __watcall FUN_004031b1(void)
 * body: 004031b1-004031ba
 */

void __watcall FUN_004031b1(void)

{
  __AccessSemaphore_();
  return;
}



/* ==== FUN_004031bb @ 004031bb ==== 
 * signature: undefined __watcall FUN_004031bb(void)
 * body: 004031bb-004031c4
 */

void __watcall FUN_004031bb(void)

{
  __ReleaseSemaphore_();
  return;
}



/* ==== FUN_004031c5 @ 004031c5 ==== 
 * signature: undefined __watcall FUN_004031c5(void)
 * body: 004031c5-004031d1
 */

void __watcall FUN_004031c5(void)

{
  __AccessSemaphore_();
  return;
}



/* ==== FUN_004031d2 @ 004031d2 ==== 
 * signature: undefined __watcall FUN_004031d2(void)
 * body: 004031d2-004031e1
 */

void __watcall FUN_004031d2(void)

{
  __ReleaseSemaphore_();
  return;
}



/* ==== __NTAddFileHandle_ @ 004031e2 ==== 
 * signature: undefined8 __watcall __NTAddFileHandle_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004031e2-004031e6
 * thunk to: __NTAddFileHandle_
 */

undefined8 * __watcall
__NTAddFileHandle_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = __NTAddFileHandle_(__return_storage_ptr__,param_1,param_2);
  return puVar1;
}



/* ==== __FiniAccessH_ @ 004031e7 ==== 
 * signature: undefined __watcall __FiniAccessH_(void)
 * body: 004031e7-00403202
 */

void __watcall __FiniAccessH_(void)

{
  undefined4 extraout_EDX;
  
  __CloseSemaphore_();
  __NTRemoveFileHandle_(extraout_EDX,extraout_EDX);
  return;
}



/* ==== FUN_00403203 @ 00403203 ==== 
 * signature: undefined __watcall FUN_00403203(void)
 * body: 00403203-00403209
 */

void __watcall FUN_00403203(void)

{
  __AccessSemaphore_();
  return;
}



/* ==== FUN_0040320a @ 0040320a ==== 
 * signature: undefined __watcall FUN_0040320a(void)
 * body: 0040320a-00403213
 */

void __watcall FUN_0040320a(void)

{
  __ReleaseSemaphore_();
  return;
}



/* ==== FUN_00403214 @ 00403214 ==== 
 * signature: undefined __watcall FUN_00403214(void)
 * body: 00403214-0040321a
 */

void __watcall FUN_00403214(void)

{
  __AccessSemaphore_();
  return;
}



/* ==== FUN_0040321b @ 0040321b ==== 
 * signature: undefined __watcall FUN_0040321b(void)
 * body: 0040321b-00403224
 */

void __watcall FUN_0040321b(void)

{
  __ReleaseSemaphore_();
  return;
}



/* ==== FUN_00403225 @ 00403225 ==== 
 * signature: undefined __watcall FUN_00403225(void)
 * body: 00403225-0040322b
 */

void __watcall FUN_00403225(void)

{
  __AccessSemaphore_();
  return;
}



/* ==== FUN_0040322c @ 0040322c ==== 
 * signature: undefined __watcall FUN_0040322c(void)
 * body: 0040322c-00403232
 */

void __watcall FUN_0040322c(void)

{
  __ReleaseSemaphore_();
  return;
}



/* ==== FUN_00403233 @ 00403233 ==== 
 * signature: undefined __watcall FUN_00403233(void)
 * body: 00403233-00403237
 */

void __watcall FUN_00403233(void)

{
  DWORD DVar1;
  HANDLE pvVar2;
  LPSECURITY_ATTRIBUTES lpMutexAttributes;
  undefined4 *puVar3;
  
  puVar3 = &DAT_0040618c;
  DVar1 = GetCurrentThreadId();
  if (DVar1 != DAT_00406194) {
    if (DAT_00406190 == (LPSECURITY_ATTRIBUTES)0x0) {
      lpMutexAttributes = DAT_00406190;
      __AccessSemaphore_();
      if (puVar3[1] == 0) {
        pvVar2 = CreateMutexA(lpMutexAttributes,(BOOL)lpMutexAttributes,(LPCSTR)lpMutexAttributes);
        puVar3[1] = 1;
        *puVar3 = pvVar2;
      }
      __ReleaseSemaphore_();
    }
    WaitForSingleObject((HANDLE)*puVar3,0xffffffff);
    puVar3[2] = DVar1;
  }
  puVar3[3] = puVar3[3] + 1;
  return;
}



/* ==== __AccessSemaphore_ @ 00403238 ==== 
 * signature: undefined __watcall __AccessSemaphore_(void)
 * body: 00403238-00403294
 */

void __watcall __AccessSemaphore_(void)

{
  undefined4 *in_EAX;
  DWORD DVar1;
  HANDLE pvVar2;
  LPSECURITY_ATTRIBUTES lpMutexAttributes;
  
  DVar1 = GetCurrentThreadId();
  if (DVar1 != in_EAX[2]) {
    lpMutexAttributes = (LPSECURITY_ATTRIBUTES)in_EAX[1];
    if (lpMutexAttributes == (LPSECURITY_ATTRIBUTES)0x0) {
      __AccessSemaphore_();
      if (in_EAX[1] == 0) {
        pvVar2 = CreateMutexA(lpMutexAttributes,(BOOL)lpMutexAttributes,(LPCSTR)lpMutexAttributes);
        in_EAX[1] = 1;
        *in_EAX = pvVar2;
      }
      __ReleaseSemaphore_();
    }
    WaitForSingleObject((HANDLE)*in_EAX,0xffffffff);
    in_EAX[2] = DVar1;
  }
  in_EAX[3] = in_EAX[3] + 1;
  return;
}



/* ==== FUN_00403295 @ 00403295 ==== 
 * signature: undefined __watcall FUN_00403295(void)
 * body: 00403295-00403299
 */

void __watcall FUN_00403295(void)

{
  if (DAT_00406198 != 0) {
    DAT_00406198 = DAT_00406198 + -1;
    if (DAT_00406198 == 0) {
      DAT_00406194 = DAT_00406198;
      ReleaseMutex(DAT_0040618c);
    }
  }
  return;
}



/* ==== __ReleaseSemaphore_ @ 0040329a ==== 
 * signature: undefined __watcall __ReleaseSemaphore_(void)
 * body: 0040329a-004032be
 */

void __watcall __ReleaseSemaphore_(void)

{
  int iVar1;
  undefined4 *in_EAX;
  
  if (in_EAX[3] != 0) {
    iVar1 = in_EAX[3] + -1;
    in_EAX[3] = iVar1;
    if (iVar1 == 0) {
      in_EAX[2] = 0;
      ReleaseMutex((HANDLE)*in_EAX);
    }
  }
  return;
}



/* ==== __MultipleThread_ @ 004032bf ==== 
 * signature: undefined8 __watcall __MultipleThread_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004032bf-004032de
 */

undefined8 * __watcall
__MultipleThread_(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  undefined8 *puVar1;
  
  puVar1 = TlsGetValue(DAT_004059ec);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = __GetThreadData_((undefined8 *)0x0,0,param_2);
  }
  return puVar1;
}



/* ==== __InitThreadData_ @ 004032df ==== 
 * signature: undefined8 __watcall __InitThreadData_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004032df-0040331d
 */

undefined8 * __watcall
__InitThreadData_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  DWORD DVar1;
  
  if (__return_storage_ptr__ == (undefined8 *)0x0) {
    __return_storage_ptr__ = (undefined8 *)calloc_(1,DAT_00405b18);
    if (__return_storage_ptr__ != (undefined8 *)0x0) {
      *(undefined1 *)((int)__return_storage_ptr__ + 0x52) = 1;
    }
  }
  if (__return_storage_ptr__ != (undefined8 *)0x0) {
    *(undefined4 *)((int)__return_storage_ptr__ + 0xc) = 1;
    DVar1 = GetCurrentThreadId();
    *(DWORD *)((int)__return_storage_ptr__ + 0xda) = DVar1;
  }
  return __return_storage_ptr__;
}



/* ==== __NTThreadInit_ @ 0040331e ==== 
 * signature: undefined8 __watcall __NTThreadInit_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0040331e-00403369
 */

undefined8 * __watcall
__NTThreadInit_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  DAT_004059ec = TlsAlloc();
  if ((DAT_00405b11 >> 8 & 0x80) != 0) {
    while ((DAT_004059ec != 0xffffffff && (DAT_004059ec < 3))) {
      DAT_004059ec = TlsAlloc();
    }
  }
  return (undefined8 *)(uint)(DAT_004059ec != 0xffffffff);
}



/* ==== __NTAddThread_ @ 0040336a ==== 
 * signature: longlong __watcall __NTAddThread_(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0040336a-004033b6
 */

longlong * __watcall
__NTAddThread_(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  undefined8 *lpTlsValue;
  int iVar1;
  longlong *plVar2;
  
  if (DAT_004059ec == 0xffffffff) {
    return (longlong *)0x0;
  }
  lpTlsValue = __InitThreadData_(__return_storage_ptr__,param_1,param_2);
  plVar2 = (longlong *)0x0;
  if (lpTlsValue != (undefined8 *)0x0) {
    iVar1 = __AddThreadData_(*(undefined4 *)((int)lpTlsValue + 0xda),(int)lpTlsValue);
    if (iVar1 == 0) {
      free_();
      return (longlong *)0x0;
    }
    TlsSetValue(DAT_004059ec,lpTlsValue);
    plVar2 = (longlong *)0x1;
  }
  return plVar2;
}



/* ==== __NTRemoveThread_ @ 004033b7 ==== 
 * signature: undefined __watcall __NTRemoveThread_(void)
 * body: 004033b7-00403403
 */

void __watcall __NTRemoveThread_(void)

{
  int in_EAX;
  LPVOID pvVar1;
  undefined4 extraout_EDX;
  HANDLE hObject;
  
  if (DAT_004059ec != 0xffffffff) {
    pvVar1 = TlsGetValue(DAT_004059ec);
    if (pvVar1 != (LPVOID)0x0) {
      hObject = *(HANDLE *)((int)pvVar1 + 0xde);
      __RemoveThreadData_(*(undefined4 *)((int)pvVar1 + 0xda),extraout_EDX);
      TlsSetValue(DAT_004059ec,(LPVOID)0x0);
      if ((hObject != (HANDLE)0x0) && (in_EAX != 0)) {
        CloseHandle(hObject);
      }
    }
  }
  return;
}



/* ==== FUN_00403404 @ 00403404 ==== 
 * signature: undefined __watcall FUN_00403404(void)
 * body: 00403404-0040340d
 */

void __watcall FUN_00403404(void)

{
  __NTRemoveThread_();
  if (DAT_004059ec != 0xffffffff) {
    TlsFree(DAT_004059ec);
    DAT_004059ec = 0xffffffff;
  }
  return;
}



/* ==== __NTThreadFini_ @ 0040340e ==== 
 * signature: undefined __watcall __NTThreadFini_(void)
 * body: 0040340e-0040342d
 */

void __watcall __NTThreadFini_(void)

{
  if (DAT_004059ec != 0xffffffff) {
    TlsFree(DAT_004059ec);
    DAT_004059ec = 0xffffffff;
  }
  return;
}



/* ==== __InitMultipleThread_ @ 0040342e ==== 
 * signature: undefined __watcall __InitMultipleThread_(void)
 * body: 0040342e-00403535
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall __InitMultipleThread_(void)

{
  PTR_FUN_004059f4 = FUN_004031c5;
  PTR_FUN_004059f8 = FUN_004031d2;
  PTR___NTAddFileHandle__004059fc = __NTAddFileHandle_;
  PTR___NTRemoveFileHandle__00405a00 = __FiniAccessH_;
  PTR_FUN_00405a04 = FUN_004031b1;
  PTR_FUN_00405a08 = FUN_004031bb;
  PTR_FUN_00405ac4 = __AccessSemaphore_;
  PTR_FUN_00405ac8 = __ReleaseSemaphore_;
  PTR_FUN_00405acc = __CloseSemaphore_;
  PTR_FUN_00405a0c = FUN_00403203;
  PTR_FUN_00405a10 = FUN_00403214;
  PTR_FUN_00405a14 = FUN_0040320a;
  PTR_FUN_00405a18 = FUN_0040321b;
  PTR_FUN_00405a1c = FUN_00403225;
  PTR_FUN_00405a20 = FUN_0040322c;
  _DAT_0040616c = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
  _DAT_00406170 = 1;
  PTR_FUN_00405a28 = FUN_00403295;
  PTR_FUN_00405a2c = FUN_00403404;
  PTR_FUN_00405a24 = FUN_00403233;
  __AddThreadData_(*(undefined4 *)((int)DAT_00406020 + 0xda),(int)DAT_00406020);
  TlsSetValue(DAT_004059ec,DAT_00406020);
  PTR_FUN_004059f0 = __MultipleThread_;
  return;
}



/* ==== __FiniSema4s_ @ 00403547 ==== 
 * signature: undefined __watcall __FiniSema4s_(undefined4 param_1, undefined4 param_2)
 * body: 00403547-004035b1
 */

void __watcall __FiniSema4s_(undefined4 param_1,undefined4 param_2)

{
  int extraout_EDX;
  int extraout_EDX_00;
  
  (*(code *)PTR_FUN_00405acc)(param_2);
  (*(code *)PTR_FUN_00405acc)();
  (*(code *)PTR_FUN_00405acc)();
  do {
    (*(code *)PTR_FUN_00405acc)();
  } while (extraout_EDX_00 != extraout_EDX + 0x100);
  (*(code *)PTR_FUN_00405acc)();
  __FiniThreadProcessing_();
  (*(code *)PTR_FUN_00405acc)();
  (*(code *)PTR_FUN_00405acc)();
  __NTThreadFini_();
  return;
}



/* ==== FUN_004035b2 @ 004035b2 ==== 
 * signature: undefined __watcall FUN_004035b2(void)
 * body: 004035b2-004035b2
 */

void __watcall FUN_004035b2(void)

{
  return;
}



/* ==== FUN_004035b3 @ 004035b3 ==== 
 * signature: undefined8 __watcall FUN_004035b3(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004035b3-004035f7
 */

undefined8 * __watcall
FUN_004035b3(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 *__return_storage_ptr___00;
  char *pcVar4;
  undefined8 *puVar5;
  byte bVar6;
  
  bVar6 = 0;
  uVar3 = 0xffffffff;
  pcVar4 = (char *)__return_storage_ptr__;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  __return_storage_ptr___00 = (undefined8 *)~uVar3;
  puVar2 = malloc_(__return_storage_ptr___00,param_1,param_2);
  if (puVar2 != (undefined8 *)0x0) {
    puVar5 = puVar2;
    for (uVar3 = (uint)__return_storage_ptr___00 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)puVar5 = *(undefined4 *)__return_storage_ptr__;
      __return_storage_ptr__ = (undefined8 *)((int)__return_storage_ptr__ + (uint)bVar6 * -8 + 4);
      puVar5 = (undefined8 *)((int)puVar5 + (uint)bVar6 * -8 + 4);
    }
    for (uVar3 = (uint)__return_storage_ptr___00 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar5 = *(undefined1 *)__return_storage_ptr__;
      __return_storage_ptr__ = (undefined8 *)((int)__return_storage_ptr__ + (uint)bVar6 * -2 + 1);
      puVar5 = (undefined8 *)((int)puVar5 + (uint)bVar6 * -2 + 1);
    }
  }
  return puVar2;
}



/* ==== __InitRtns @ 004035f8 ==== 
 * signature: undefined __watcall __InitRtns(void)
 * body: 004035f8-00403642
 */

void __watcall __InitRtns(void)

{
  byte in_AL;
  byte bVar1;
  char *pcVar2;
  char *pcVar3;
  
  while( true ) {
    pcVar2 = &DAT_00405d10;
    bVar1 = in_AL;
    for (pcVar3 = &DAT_00405cf8; pcVar3 < &DAT_00405d10; pcVar3 = pcVar3 + 6) {
      if ((*pcVar3 != '\x02') && ((byte)pcVar3[1] <= bVar1)) {
        bVar1 = pcVar3[1];
        pcVar2 = pcVar3;
      }
    }
    if (pcVar2 == &DAT_00405d10) break;
    if (*(code **)(pcVar2 + 2) != (code *)0x0) {
      (**(code **)(pcVar2 + 2))();
    }
    *pcVar2 = '\x02';
  }
  return;
}



/* ==== __FiniRtns @ 00403643 ==== 
 * signature: undefined __watcall __FiniRtns(undefined4 param_1, byte param_2)
 * body: 00403643-00403691
 */

void __watcall __FiniRtns(undefined4 param_1,byte param_2)

{
  byte bVar1;
  char *pcVar2;
  char *pcVar3;
  
  while( true ) {
    pcVar2 = &DAT_00405d16;
    bVar1 = (byte)param_1;
    for (pcVar3 = &DAT_00405d10; pcVar3 < &DAT_00405d16; pcVar3 = pcVar3 + 6) {
      if ((*pcVar3 != '\x02') && (bVar1 <= (byte)pcVar3[1])) {
        bVar1 = pcVar3[1];
        pcVar2 = pcVar3;
      }
    }
    if (pcVar2 == &DAT_00405d16) break;
    if ((bVar1 <= param_2) && (*(code **)(pcVar2 + 2) != (code *)0x0)) {
      (**(code **)(pcVar2 + 2))();
    }
    *pcVar2 = '\x02';
  }
  return;
}



/* ==== __RegisterThreadDataSize_ @ 00403692 ==== 
 * signature: undefined __RegisterThreadDataSize_(void)
 * body: 00403692-00403692
 */

void __RegisterThreadDataSize_(void)

{
  int in_EAX;
  
  DAT_00405b18 = DAT_00405b18 + in_EAX;
  return;
}



/* ==== memset_ @ 004036b0 ==== 
 * signature: undefined4 __watcall memset_(undefined4 param_1, undefined1 param_2)
 * body: 004036b0-004036c7
 */

uint __watcall memset_(uint param_1,undefined1 param_2)

{
  __STOSB(param_1,CONCAT31(CONCAT21(CONCAT11(param_2,param_2),param_2),param_2));
  return param_1;
}



/* ==== FUN_004036c8 @ 004036c8 ==== 
 * signature: undefined __watcall FUN_004036c8(void)
 * body: 004036c8-004036d2
 */

void __watcall FUN_004036c8(void)

{
  DAT_00405b2c = 0x8000;
  return;
}



/* ==== FUN_004036d3 @ 004036d3 ==== 
 * signature: undefined __watcall FUN_004036d3(void)
 * body: 004036d3-004036d3
 */

void __watcall FUN_004036d3(void)

{
  return;
}



/* ==== exit_ @ 004036d4 ==== 
 * signature: undefined __watcall exit_(undefined4 param_1, undefined4 param_2)
 * body: 004036d4-004036eb
 */

void __watcall exit_(undefined4 param_1,undefined4 param_2)

{
  undefined4 extraout_EDX;
  
  (*(code *)PTR_FUN_00405b1c)(param_2);
  (*(code *)PTR_FUN_00405b20)();
  FUN_004036ec(extraout_EDX,extraout_EDX);
  return;
}



/* ==== FUN_004036ec @ 004036ec ==== 
 * signature: undefined __watcall FUN_004036ec(undefined4 param_1, undefined4 param_2)
 * body: 004036ec-00403710
 */

void __watcall FUN_004036ec(undefined4 param_1,undefined4 param_2)

{
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar1;
  
  (*(code *)PTR_FUN_00405b20)(param_2);
  (*(code *)PTR_FUN_00405b24)();
  uVar1 = extraout_EDX;
  if (DAT_00405cdc != (code *)0x0) {
    (*DAT_00405cdc)();
    uVar1 = extraout_EDX_00;
  }
  __exit_(uVar1,uVar1);
  return;
}



/* ==== _heapenable_ @ 00403712 ==== 
 * signature: undefined8 __watcall _heapenable_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00403712-00403732
 */

undefined8 * __watcall
_heapenable_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *extraout_EDX;
  
  (*(code *)PTR_FUN_00405a0c)(param_1,param_2);
  DAT_00405b28 = __return_storage_ptr__;
  (*(code *)PTR_FUN_00405a14)();
  return extraout_EDX;
}



/* ==== _nheapshrink_ @ 00403733 ==== 
 * signature: longlong __watcall _nheapshrink_(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00403733-00403746;004037cf-004037f7
 */

longlong * __watcall _nheapshrink_(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  
  (*(code *)PTR_FUN_00405a0c)();
  piVar2 = DAT_004059d8;
  while (piVar1 = piVar2, piVar1 != (int *)0x0) {
    piVar2 = (int *)piVar1[2];
    if (*piVar1 + -0x2c == *(int *)piVar1[9]) {
      __ReleaseMiniHeap_(piVar1);
    }
  }
  (*(code *)PTR_FUN_00405a14)();
  return (longlong *)0x0;
}



/* ==== __ReturnMemToSystem_ @ 00403747 ==== 
 * signature: undefined8 __watcall __ReturnMemToSystem_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00403747-004037a4
 */

undefined8 * __watcall
__ReturnMemToSystem_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  BOOL BVar1;
  undefined8 *puVar2;
  
  puVar2 = *(undefined8 **)(__return_storage_ptr__ + 1);
  BVar1 = VirtualFree(__return_storage_ptr__,0,0x8000);
  if (BVar1 == 0) {
    puVar2 = (undefined8 *)0xffffffff;
  }
  else {
    if ((__return_storage_ptr__ == DAT_004059dc) &&
       (DAT_004059dc = puVar2, puVar2 == (undefined8 *)0x0)) {
      DAT_004059dc = DAT_004059d8;
      DAT_004059e0 = 0;
    }
    if (__return_storage_ptr__ == DAT_0040602c) {
      DAT_0040602c = (undefined8 *)0x0;
    }
    puVar2 = (undefined8 *)0x0;
  }
  return puVar2;
}



/* ==== __ReleaseMiniHeap_ @ 004037a5 ==== 
 * signature: undefined __watcall __ReleaseMiniHeap_(undefined4 param_1)
 * body: 004037a5-004037ce
 */

void __watcall __ReleaseMiniHeap_(undefined8 *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  int extraout_EDX;
  int iVar3;
  
  iVar3 = *(int *)((int)param_1 + 4);
  puVar2 = __ReturnMemToSystem_(param_1,*(undefined4 *)(param_1 + 1),iVar3);
  if (puVar2 == (undefined8 *)0x0) {
    iVar1 = extraout_EDX;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 8) = extraout_EDX;
      iVar1 = DAT_004059d8;
    }
    DAT_004059d8 = iVar1;
    if (extraout_EDX != 0) {
      *(int *)(extraout_EDX + 4) = iVar3;
    }
  }
  return;
}



/* ==== __exit_with_msg_ @ 004037f8 ==== 
 * signature: undefined __watcall __exit_with_msg_(void)
 * body: 004037f8-0040382e
 */

void __watcall __exit_with_msg_(void)

{
  char cVar1;
  char *in_EAX;
  char *pcVar2;
  undefined4 in_EDX;
  undefined4 extraout_EDX;
  DWORD nNumberOfBytesToWrite;
  DWORD local_14;
  
  nNumberOfBytesToWrite = 0;
  pcVar2 = in_EAX;
  while (cVar1 = *pcVar2, pcVar2 = pcVar2 + 1, cVar1 != '\0') {
    nNumberOfBytesToWrite = nNumberOfBytesToWrite + 1;
  }
  WriteFile(*(HANDLE *)(DAT_00406038 + 8),in_EAX,nNumberOfBytesToWrite,&local_14,(LPOVERLAPPED)0x0);
  __exit_(in_EDX,extraout_EDX);
  return;
}



/* ==== __fatal_runtime_error_ @ 0040382f ==== 
 * signature: undefined __watcall __fatal_runtime_error_(undefined4 param_1, undefined4 param_2)
 * body: 0040382f-0040384b
 */

void __watcall __fatal_runtime_error_(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 in_DS;
  
  iVar1 = __EnterWVIDEO_(param_1,in_DS);
  if (iVar1 == 0) {
    __exit_with_msg_();
  }
  return;
}



/* ==== FUN_0040384c @ 0040384c ==== 
 * signature: char * __watcall FUN_0040384c(undefined4 param_1, char * param_2)
 * body: 0040384c-0040386a
 */

char * __watcall FUN_0040384c(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *param_2;
    *pcVar2 = cVar1;
    if (cVar1 == '\0') {
      return param_1;
    }
    cVar1 = param_2[1];
    param_2 = param_2 + 2;
    pcVar2[1] = cVar1;
    pcVar2 = pcVar2 + 2;
  } while (cVar1 != '\0');
  return param_1;
}



/* ==== _mbsnccnt_ @ 0040386b ==== 
 * signature: int __watcall _mbsnccnt_(undefined4 param_1, int param_2)
 * body: 0040386b-004038a8
 */

int __watcall _mbsnccnt_(byte *param_1,int param_2)

{
  byte *pbVar1;
  uint local_14;
  
  if (DAT_00405b30 != 0) {
    pbVar1 = param_1 + param_2;
    param_2 = 0;
    while ((param_1 = _mbgetcode_(param_1,&local_14), local_14 != 0 && (param_1 <= pbVar1))) {
      param_2 = param_2 + 1;
    }
  }
  return param_2;
}



/* ==== _mbsnbcnt_ @ 004038a9 ==== 
 * signature: int __watcall _mbsnbcnt_(undefined4 param_1, int param_2)
 * body: 004038a9-004038d9
 */

int __watcall _mbsnbcnt_(byte *param_1,int param_2)

{
  byte *pbVar1;
  uint local_c [3];
  
  pbVar1 = param_1;
  if (DAT_00405b30 != 0) {
    do {
      param_2 = param_2 + -1;
      if (param_2 == -1) break;
      param_1 = _mbgetcode_(param_1,local_c);
    } while (local_c[0] != 0);
    param_2 = (int)param_1 - (int)pbVar1;
  }
  return param_2;
}



/* ==== _mbsninc_ @ 004038da ==== 
 * signature: int __watcall _mbsninc_(undefined4 param_1, int param_2)
 * body: 004038da-004038f2
 */

int __watcall _mbsninc_(int param_1,int param_2)

{
  int iVar1;
  
  if (DAT_00405b30 != 0) {
    iVar1 = _mbsnbcnt_(param_1,param_2);
    return iVar1 + param_1;
  }
  return param_1 + param_2;
}



/* ==== __mbsninc_ @ 004038f3 ==== 
 * signature: undefined __watcall __mbsninc_(undefined4 param_1, int param_2)
 * body: 004038f3-00403937
 */

byte * __watcall __mbsninc_(byte *param_1,int param_2)

{
  bool bVar1;
  
  if (DAT_00405b30 == 0) {
    param_1 = param_1 + param_2;
  }
  else {
    for (; 0 < param_2; param_2 = param_2 + -1) {
      if (DAT_00405b30 == 0) {
        bVar1 = true;
      }
      else {
        bVar1 = ((&DAT_00405b35)[*param_1] & 1) == 0;
      }
      param_1 = param_1 + !bVar1 + 1;
    }
  }
  return param_1;
}



/* ==== _mbscat_ @ 00403938 ==== 
 * signature: undefined __watcall _mbscat_(void)
 * body: 00403938-00403988
 */

char * __watcall _mbscat_(char *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  
  uVar2 = 0xffffffff;
  pcVar5 = param_2;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = 0xffffffff;
  pcVar5 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  pcVar5 = param_1 + (~uVar3 - 1);
  for (uVar4 = ~uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)param_2;
    param_2 = param_2 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar2 = ~uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar5 = *param_2;
    param_2 = param_2 + 1;
    pcVar5 = pcVar5 + 1;
  }
  return param_1 + (~uVar3 - 1);
}



/* ==== _mbscpy_ @ 00403989 ==== 
 * signature: undefined __watcall _mbscpy_(void)
 * body: 00403989-004039a7
 */

char * __watcall _mbscpy_(char *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  
  uVar3 = 0xffffffff;
  pcVar4 = param_2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pcVar4 = param_1;
  for (uVar2 = ~uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined4 *)pcVar4 = *(undefined4 *)param_2;
    param_2 = param_2 + 4;
    pcVar4 = pcVar4 + 4;
  }
  for (uVar3 = ~uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar4 = *param_2;
    param_2 = param_2 + 1;
    pcVar4 = pcVar4 + 1;
  }
  return param_1;
}



/* ==== _mbsdup_ @ 004039a8 ==== 
 * signature: undefined __watcall _mbsdup_(void)
 * body: 004039a8-004039e8
 */

char * __watcall _mbsdup_(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  undefined8 *__return_storage_ptr__;
  char *pcVar4;
  byte bVar5;
  
  bVar5 = 0;
  uVar3 = 0xffffffff;
  pcVar2 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  __return_storage_ptr__ = (undefined8 *)~uVar3;
  pcVar2 = (char *)malloc_(__return_storage_ptr__,param_2,param_3);
  if (pcVar2 != (char *)0x0) {
    pcVar4 = pcVar2;
    for (uVar3 = (uint)__return_storage_ptr__ >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)param_1;
      param_1 = param_1 + (uint)bVar5 * -8 + 4;
      pcVar4 = pcVar4 + (uint)bVar5 * -8 + 4;
    }
    for (uVar3 = (uint)__return_storage_ptr__ & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar4 = *param_1;
      param_1 = param_1 + (uint)bVar5 * -2 + 1;
      pcVar4 = pcVar4 + (uint)bVar5 * -2 + 1;
    }
  }
  return pcVar2;
}



/* ==== _mbsncat_ @ 004039e9 ==== 
 * signature: undefined __watcall _mbsncat_(void)
 * body: 004039e9-00403a3e
 */

char * __watcall _mbsncat_(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  
  bVar6 = 0;
  if (DAT_00405b30 == 0) {
    strncat_(param_1,param_2);
    return param_1;
  }
  uVar4 = 0xffffffff;
  pcVar3 = param_1;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  uVar2 = _mbsnbcnt_(param_1,param_3);
  pcVar3 = param_1 + (~uVar4 - 1);
  for (uVar5 = uVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar3 = *(undefined4 *)param_2;
    param_2 = param_2 + (uint)bVar6 * -8 + 4;
    pcVar3 = pcVar3 + (uint)bVar6 * -8 + 4;
  }
  for (uVar5 = uVar2 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar3 = *param_2;
    param_2 = param_2 + (uint)bVar6 * -2 + 1;
    pcVar3 = pcVar3 + (uint)bVar6 * -2 + 1;
  }
  (param_1 + (~uVar4 - 1))[uVar2] = '\0';
  pcVar3 = (char *)FUN_00403a3f();
  return pcVar3;
}



/* ==== FUN_00403a3f @ 00403a3f ==== 
 * signature: undefined __watcall FUN_00403a3f(void)
 * body: 00403a3f-00403a45
 */

void __watcall FUN_00403a3f(void)

{
  return;
}



/* ==== _mbsnbcat_ @ 00403a46 ==== 
 * signature: byte * __watcall _mbsnbcat_(undefined4 param_1, byte * param_2)
 * body: 00403a46-00403b37
 */

byte * __watcall _mbsnbcat_(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint in_EBX;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  
  if (DAT_00405b30 == 0) {
    strncat_(param_1,(char *)param_2);
  }
  else {
    pbVar6 = param_1;
    if (*param_1 != 0) {
      do {
        pbVar7 = pbVar6;
        if (*pbVar6 == 0) goto LAB_00403a88;
        if (*pbVar6 == 0) break;
        pbVar7 = pbVar6 + 1;
        if (*pbVar7 == 0) goto LAB_00403a88;
        pbVar6 = pbVar6 + 2;
      } while (*pbVar7 != 0);
      pbVar7 = (byte *)0x0;
LAB_00403a88:
      pbVar6 = pbVar7 + -1;
      for (pbVar2 = param_1; pbVar5 = param_1, *pbVar2 != 0; pbVar2 = pbVar2 + uVar3 + 1) {
        if (pbVar2 == pbVar6) {
          if (DAT_00405b30 == 0) {
            bVar8 = true;
          }
          else {
            bVar8 = ((&DAT_00405b35)[*pbVar6] & 1) == 0;
          }
          pbVar5 = pbVar6;
          if (!bVar8) break;
        }
        if (DAT_00405b30 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = (uint)((&DAT_00405b35)[*pbVar2] & 1);
        }
      }
      param_1 = pbVar5;
      if (pbVar5 != pbVar6) {
        param_1 = pbVar7;
      }
    }
    uVar3 = 0xffffffff;
    pbVar6 = param_1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      bVar1 = *pbVar6;
      pbVar6 = pbVar6 + 1;
    } while (bVar1 != 0);
    pbVar6 = param_1 + (~uVar3 - 1);
    for (uVar4 = in_EBX >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pbVar6 = *(undefined4 *)param_2;
      param_2 = param_2 + 4;
      pbVar6 = pbVar6 + 4;
    }
    for (uVar4 = in_EBX & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pbVar6 = *param_2;
      param_2 = param_2 + 1;
      pbVar6 = pbVar6 + 1;
    }
    (param_1 + (~uVar3 - 1))[in_EBX] = 0;
  }
  return param_1;
}



/* ==== _mbsncpy_ @ 00403b38 ==== 
 * signature: undefined4 __watcall _mbsncpy_(undefined4 param_1, char * param_2)
 * body: 00403b38-00403b56
 */

undefined4 __watcall _mbsncpy_(undefined4 param_1,char *param_2)

{
  int in_EBX;
  
  _mbsnbcnt_(param_2,in_EBX);
  _mbsnbcpy_(param_1,param_2);
  return param_1;
}



/* ==== _mbsnbcpy_ @ 00403b57 ==== 
 * signature: undefined __watcall _mbsnbcpy_(undefined4 param_1, char * param_2)
 * body: 00403b57-00403c0a
 */

char * __watcall _mbsnbcpy_(char *param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int in_EBX;
  
  if (DAT_00405b30 == 0) {
    strncpy_(param_1,param_2);
    pcVar3 = (char *)FUN_00403a3f();
    return pcVar3;
  }
  uVar4 = 0xffffffff;
  pcVar3 = param_2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar5 = uVar4 - 1;
  bVar2 = 0;
  if (DAT_00405b30 != 0) {
    bVar2 = (&DAT_00405b35)[(byte)param_2[in_EBX]] & 1;
  }
  if ((bVar2 != 0) && (in_EBX < iVar5)) {
    in_EBX = in_EBX + -1;
  }
  pcVar3 = param_1;
  if ((int)uVar4 < in_EBX) {
    for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)param_1 = *(undefined4 *)param_2;
      param_2 = param_2 + 4;
      param_1 = param_1 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    pcVar3 = (char *)FUN_00403a3f();
    return pcVar3;
  }
  do {
    cVar1 = *param_2;
    *pcVar3 = cVar1;
    if (cVar1 == '\0') break;
    cVar1 = param_2[1];
    param_2 = param_2 + 2;
    pcVar3[1] = cVar1;
    pcVar3 = pcVar3 + 2;
  } while (cVar1 != '\0');
  if (iVar5 == in_EBX) {
    return param_1;
  }
  memset_(param_1 + iVar5,0);
  pcVar3 = (char *)FUN_00403a3f();
  return pcVar3;
}



/* ==== _mbptov_ @ 00403c0b ==== 
 * signature: undefined8 __watcall _mbptov_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00403c0b-00403c48
 */

undefined8 * __watcall
_mbptov_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = 0;
  if (DAT_00405b30 != 0) {
    bVar1 = (&DAT_00405b35)[*(byte *)__return_storage_ptr__] & 1;
  }
  if (bVar1 != 0) {
    return (undefined8 *)
           (uint)CONCAT11(*(undefined1 *)__return_storage_ptr__,
                          *(undefined1 *)((int)__return_storage_ptr__ + 1));
  }
  return (undefined8 *)(uint)*(byte *)__return_storage_ptr__;
}



/* ==== _mbvtop_ @ 00403c49 ==== 
 * signature: undefined __watcall _mbvtop_(undefined4 param_1, char * param_2)
 * body: 00403c49-00403c62
 */

void __watcall _mbvtop_(undefined4 param_1,char *param_2)

{
  char cVar1;
  
  cVar1 = (char)((uint)param_1 >> 8);
  if (cVar1 != '\0') {
    param_2[1] = (char)param_1;
    *param_2 = cVar1;
    return;
  }
  *param_2 = (char)param_1;
  return;
}



/* ==== __mbvtop_ @ 00403c63 ==== 
 * signature: undefined8 __watcall __mbvtop_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00403c63-00403c96
 */

undefined8 * __watcall
__mbvtop_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  DAT_0040619c = (char)((uint)__return_storage_ptr__ >> 8);
  if (DAT_0040619c == '\0') {
    DAT_0040619d = '\0';
    DAT_0040619c = (char)__return_storage_ptr__;
  }
  else {
    DAT_0040619e = 0;
    DAT_0040619d = (char)__return_storage_ptr__;
  }
  return (undefined8 *)&DAT_0040619c;
}



/* ==== __checkIsDBCS_ @ 00403c97 ==== 
 * signature: undefined __watcall __checkIsDBCS_(undefined4 param_1, undefined4 param_2)
 * body: 00403c97-00403cc7
 */

void __watcall __checkIsDBCS_(undefined4 param_1,LPCPINFO param_2)

{
  int iVar1;
  char cStack_1e;
  char cStack_1d;
  undefined1 auStack_1c [20];
  LPCPINFO p_Stack_8;
  
  p_Stack_8 = param_2;
  iVar1 = FUN_00404906((UINT)auStack_1c,param_2);
  if ((iVar1 != 0) &&
     ((cStack_1e = (char)((uint)auStack_1c >> 0x10), cStack_1e != '\0' ||
      (cStack_1d = (char)((uint)auStack_1c >> 0x18), cStack_1d != '\0')))) {
    DAT_00405b30 = 1;
  }
  return;
}



/* ==== _mbgetcode_ @ 00403cc8 ==== 
 * signature: byte * __watcall _mbgetcode_(undefined4 param_1, uint * param_2)
 * body: 00403cc8-00403d34
 */

byte * __watcall _mbgetcode_(byte *param_1,uint *param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  bool bVar4;
  
  pbVar1 = param_1 + 1;
  if (DAT_00405b30 == 0) {
    *param_2 = (uint)*param_1;
    pbVar3 = pbVar1;
  }
  else {
    bVar2 = *param_1;
    *param_2 = (uint)bVar2;
    pbVar3 = param_1;
    if (bVar2 != 0) {
      if (DAT_00405b30 == 0) {
        bVar4 = true;
      }
      else {
        bVar4 = ((&DAT_00405b35)[(byte)*param_2] & 1) == 0;
      }
      pbVar3 = pbVar1;
      if (!bVar4) {
        if (*pbVar1 != 0) {
          *param_2 = *param_2 << 8 | (uint)*pbVar1;
          return param_1 + 2;
        }
        *param_1 = 0;
        return param_1;
      }
    }
  }
  return pbVar3;
}



/* ==== _mbsnextc_ @ 00403d35 ==== 
 * signature: undefined8 __watcall _mbsnextc_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00403d35-00403d86
 */

undefined8 * __watcall
_mbsnextc_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined8 *puVar2;
  byte bVar3;
  
  if (DAT_00405b30 == 0) {
    puVar2 = (undefined8 *)(uint)*(byte *)__return_storage_ptr__;
  }
  else {
    bVar1 = *(byte *)__return_storage_ptr__;
    puVar2 = (undefined8 *)(uint)bVar1;
    if (puVar2 != (undefined8 *)0x0) {
      bVar3 = 0;
      if (DAT_00405b30 != 0) {
        bVar3 = (&DAT_00405b35)[bVar1] & 1;
      }
      if ((bVar3 != 0) && (*(char *)((int)__return_storage_ptr__ + 1) != '\0')) {
        return (undefined8 *)(uint)CONCAT11(bVar1,*(char *)((int)__return_storage_ptr__ + 1));
      }
    }
  }
  return puVar2;
}



/* ==== _mbsinc_ @ 00403d87 ==== 
 * signature: undefined8 __watcall _mbsinc_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00403d87-00403dcc
 */

undefined8 * __watcall
_mbsinc_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  
  puVar1 = (undefined8 *)((int)__return_storage_ptr__ + 1);
  if ((DAT_00405b30 != 0) && (puVar1 = __return_storage_ptr__, *(byte *)__return_storage_ptr__ != 0)
     ) {
    if (DAT_00405b30 == 0) {
      bVar2 = true;
    }
    else {
      bVar2 = ((&DAT_00405b35)[*(byte *)__return_storage_ptr__] & 1) == 0;
    }
    puVar1 = (undefined8 *)((int)__return_storage_ptr__ + 1);
    if (!bVar2) {
      return (undefined8 *)((int)__return_storage_ptr__ + 2);
    }
  }
  return puVar1;
}



/* ==== _mbsdec_ @ 00403dcd ==== 
 * signature: byte * __watcall _mbsdec_(undefined4 param_1, byte * param_2)
 * body: 00403dcd-00403e52
 */

/* WARNING: Removing unreachable block (ram,0x00403e07) */

byte * __watcall _mbsdec_(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  bool bVar2;
  
  if (param_1 < param_2) {
    pbVar1 = param_2 + -1;
    if (DAT_00405b30 != 0) {
      if (((&DAT_00405b35)[*pbVar1] & 1) == 0) {
        do {
          pbVar1 = pbVar1 + -1;
          if (pbVar1 < param_1) break;
          if (DAT_00405b30 == 0) {
            bVar2 = true;
          }
          else {
            bVar2 = ((&DAT_00405b35)[*pbVar1] & 1) == 0;
          }
        } while (!bVar2);
        pbVar1 = param_2 + (-1 - ((int)param_2 - (int)pbVar1) % 2);
      }
      else {
        pbVar1 = param_2 + -2;
      }
    }
  }
  else {
    pbVar1 = (byte *)0x0;
  }
  return pbVar1;
}



/* ==== strnicmp_ @ 00403e53 ==== 
 * signature: int __watcall strnicmp_(undefined4 param_1, undefined1 * param_2)
 * body: 00403e53-00403ea5
 */

int __watcall strnicmp_(byte *param_1,undefined1 *param_2)

{
  byte bVar2;
  uint uVar1;
  int in_EBX;
  
  while( true ) {
    if (in_EBX == 0) {
      return 0;
    }
    bVar2 = *param_1;
    uVar1 = (uint)CONCAT11(*param_2,bVar2);
    if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
      uVar1 = (uint)CONCAT11(*param_2,bVar2 + 0x20);
    }
    bVar2 = (byte)(uVar1 >> 8);
    if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
      uVar1 = (uint)CONCAT11(bVar2 + 0x20,(char)uVar1);
    }
    bVar2 = (byte)(uVar1 >> 8);
    if ((byte)uVar1 != bVar2) break;
    if (bVar2 == 0) {
      return 0;
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    in_EBX = in_EBX + -1;
  }
  return (uVar1 & 0xff) - (uint)bVar2;
}



/* ==== FUN_00403ea6 @ 00403ea6 ==== 
 * signature: undefined __watcall FUN_00403ea6(void)
 * body: 00403ea6-00403eab
 */

void __watcall FUN_00403ea6(void)

{
  (*(code *)PTR___terminate__00405c38)();
  __fatal_runtime_error_(s_ABNORMAL_TERMINATION_004053e0,0xff);
  return;
}



/* ==== __terminate_ @ 00403eac ==== 
 * signature: undefined __watcall __terminate_(undefined4 param_1)
 * body: 00403eac-00403ebd
 */

void __watcall __terminate_(undefined4 param_1)

{
  __fatal_runtime_error_(s_ABNORMAL_TERMINATION_004053e0,0xff);
  return;
}



/* ==== _control87_ @ 00403ebe ==== 
 * signature: uint __watcall _control87_(undefined4 param_1, uint param_2)
 * body: 00403ebe-00403f10
 */

uint __watcall _control87_(uint param_1,uint param_2)

{
  ushort in_FPUControlWord;
  undefined4 local_18;
  
  local_18 = 0;
  if ((DAT_00405ce4 != '\0') && (local_18 = (uint)in_FPUControlWord, param_2 != 0)) {
    local_18 = ~param_2 & local_18 | param_2 & param_1 & 0xffff;
  }
  return local_18;
}



/* ==== __init_8087_ @ 00403f1a ==== 
 * signature: undefined __init_8087_(void)
 * body: 00403f1a-00403f1a
 */

void __init_8087_(void)

{
  if (cRam00405ce5 != '\0') {
    PTR_FUN_00405a4c = &UNK_00403f11;
    PTR_FUN_00405a50 = &UNK_00403f16;
  }
  __init_80x87();
  return;
}



/* ==== _fpreset_ @ 00403f4b ==== 
 * signature: undefined _fpreset_(void)
 * body: 00403f4b-00403f4b
 */

void _fpreset_(void)

{
  if (cRam00405ce5 == '\0') {
    return;
  }
  if (cRam00405ce5 != '\0') {
    PTR_FUN_00405a4c = &UNK_00403f11;
    PTR_FUN_00405a50 = &UNK_00403f16;
  }
  __init_80x87();
  return;
}



/* ==== __chk8087_ @ 00403f55 ==== 
 * signature: undefined __chk8087_(void)
 * body: 00403f55-00403f55
 */

void __fastcall __chk8087_(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  if (DAT_00405ce4 == '\0') {
    cRam00405ce5 = DAT_00405ce4;
    cVar1 = __init_8087_(param_2);
    if (cRam00405b04 == '\0') {
      DAT_00405ce4 = cVar1;
      cRam00405ce5 = cVar1;
    }
  }
  return;
}



/* ==== __NTRealKey_ @ 00403f9f ==== 
 * signature: undefined __NTRealKey_(void)
 * body: 00403f9f-00403f9f
 */

longlong __fastcall __NTRealKey_(undefined4 param_1,uint param_2)

{
  short *in_EAX;
  
  if (((*in_EAX == 1) && (*(int *)(in_EAX + 2) != 0)) &&
     (((ushort)in_EAX[5] < 0x10 || (0x12 < (ushort)in_EAX[5])))) {
    return CONCAT44(param_2,1);
  }
  return (ulonglong)param_2 << 0x20;
}



/* ==== initConsoleHandles_ @ 00403fcb ==== 
 * signature: undefined initConsoleHandles_(void)
 * body: 00403fcb-00403fcb
 */

void __fastcall initConsoleHandles_(undefined4 param_1,undefined4 param_2)

{
  (*(code *)PTR_FUN_004059f4)(param_2,param_1);
  if (pvRam00405c3c == (HANDLE)0xffffffff) {
    pvRam00405c3c =
         CreateFileA((LPCSTR)0x4053f8,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  }
  if (pvRam00405c40 == (HANDLE)0xffffffff) {
    pvRam00405c40 =
         CreateFileA((LPCSTR)0x4053ff,0x40000000,2,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  }
  (*(code *)PTR_FUN_004059f8)();
  return;
}



/* ==== __NTConsoleOutput_ @ 0040403f ==== 
 * signature: undefined __NTConsoleOutput_(void)
 * body: 0040403f-0040403f
 */

undefined4 __NTConsoleOutput_(void)

{
  initConsoleHandles_();
  return uRam00405c40;
}



/* ==== __IOMode_ @ 0040404a ==== 
 * signature: undefined __IOMode_(void)
 * body: 0040404a-0040404a
 */

longlong __fastcall __IOMode_(undefined4 param_1,uint param_2)

{
  byte *pbVar1;
  byte bVar2;
  longlong *in_EAX;
  longlong *plVar3;
  longlong *extraout_EDX;
  uint uVar4;
  
  if (DAT_00405c44 <= in_EAX) {
    return (ulonglong)param_2 << 0x20;
  }
  if ((int)in_EAX < 4) {
    uVar4 = (int)in_EAX * 4;
    bVar2 = *(byte *)(iRam00405c98 + uVar4 + 1);
    if ((bVar2 & 0x40) == 0) {
      *(byte *)(iRam00405c98 + uVar4 + 1) = bVar2 | 0x40;
      plVar3 = isatty_(in_EAX,in_EAX,uVar4);
      in_EAX = extraout_EDX;
      if (plVar3 != (longlong *)0x0) {
        pbVar1 = (byte *)(uVar4 + 1 + iRam00405c98);
        *pbVar1 = *pbVar1 | 0x20;
      }
    }
  }
  return CONCAT44(param_2,*(undefined4 *)(iRam00405c98 + (int)in_EAX * 4));
}



/* ==== __SetIOMode_ @ 0040409f ==== 
 * signature: undefined __SetIOMode_(void)
 * body: 0040409f-0040409f
 */

void __fastcall __SetIOMode_(undefined4 param_1,uint param_2)

{
  int in_EAX;
  
  *(uint *)(in_EAX * 4 + iRam00405c98) = param_2 | 0x4000;
  return;
}



/* ==== realloc_ @ 004040b4 ==== 
 * signature: undefined4 * __watcall realloc_(undefined4 param_1, int param_2)
 * body: 004040b4-0040412d
 */

undefined4 * __watcall realloc_(undefined4 *param_1,int param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 extraout_EDX;
  undefined8 *puVar4;
  byte bVar5;
  
  bVar5 = 0;
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = malloc_((undefined8 *)param_2,param_2,0);
  }
  else if (param_2 == 0) {
    free_();
    puVar1 = (undefined8 *)0x0;
  }
  else {
    uVar2 = _nmsize_();
    puVar1 = (undefined8 *)_nexpand_();
    if (puVar1 == (undefined8 *)0x0) {
      puVar1 = malloc_((undefined8 *)param_2,extraout_EDX,param_1);
      if (puVar1 == (undefined8 *)0x0) {
        _nexpand_();
      }
      else {
        puVar4 = puVar1;
        for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined4 *)puVar4 = *param_1;
          param_1 = param_1 + (uint)bVar5 * -2 + 1;
          puVar4 = (undefined8 *)((int)puVar4 + (uint)bVar5 * -8 + 4);
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *(undefined1 *)puVar4 = *(undefined1 *)param_1;
          param_1 = (undefined4 *)((int)param_1 + (uint)bVar5 * -2 + 1);
          puVar4 = (undefined8 *)((int)puVar4 + (uint)bVar5 * -2 + 1);
        }
        free_();
      }
    }
  }
  return (undefined4 *)puVar1;
}



/* ==== __GetThreadData_ @ 0040412e ==== 
 * signature: undefined8 __watcall __GetThreadData_(undefined8 * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0040412e-00404164
 */

undefined8 * __watcall
__GetThreadData_(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  
  plVar1 = __NTAddThread_((longlong *)0x0,param_1,param_2);
  puVar2 = (undefined8 *)0x0;
  if (plVar1 != (longlong *)0x0) {
    puVar2 = TlsGetValue(DAT_004059ec);
  }
  if (puVar2 == (undefined8 *)0x0) {
    __fatal_runtime_error_(s_Thread_has_no_thread_specific_da_00405408,1);
  }
  return puVar2;
}



/* ==== __AddThreadData_ @ 00404165 ==== 
 * signature: undefined4 __watcall __AddThreadData_(undefined4 param_1, int param_2)
 * body: 00404165-004041c5
 */

undefined4 __watcall __AddThreadData_(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 *extraout_EDX;
  
  (*(code *)PTR_FUN_00405a1c)();
  iVar2 = calloc_(1,0x10);
  if (iVar2 != 0) {
    iVar2 = __initthread_();
    if (iVar2 == 0) {
      extraout_EDX[2] = param_2;
      extraout_EDX[1] = param_1;
      extraout_EDX[3] = (uint)*(byte *)(param_2 + 0x52);
      puVar1 = extraout_EDX;
      *extraout_EDX = DAT_004061a0;
      DAT_004061a0 = puVar1;
    }
    else {
      free_();
    }
  }
  (*(code *)PTR_FUN_00405a20)();
  return extraout_ECX;
}



/* ==== __RemoveThreadData_ @ 004041c6 ==== 
 * signature: undefined __watcall __RemoveThreadData_(undefined4 param_1, undefined4 param_2)
 * body: 004041c6-0040420f
 */

void __watcall __RemoveThreadData_(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int extraout_ECX;
  undefined4 *extraout_EDX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  (*(code *)PTR_FUN_00405a1c)(param_2);
  puVar1 = DAT_004061a0;
  puVar3 = &DAT_004061a0;
  do {
    puVar2 = puVar1;
    if (puVar2 == (undefined4 *)0x0) {
LAB_00404206:
      (*(code *)PTR_FUN_00405a20)();
      return;
    }
    if (extraout_ECX == puVar2[1]) {
      if (puVar2[3] != 0) {
        free_();
        puVar2 = extraout_EDX;
      }
      *puVar3 = *puVar2;
      free_();
      goto LAB_00404206;
    }
    puVar1 = (undefined4 *)*puVar2;
    puVar3 = puVar2;
  } while( true );
}



/* ==== __FreeThreadDataList_ @ 00404210 ==== 
 * signature: undefined __watcall __FreeThreadDataList_(void)
 * body: 00404210-00404238
 */

void __watcall __FreeThreadDataList_(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_004061a0;
  while (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 3;
    puVar2 = (undefined4 *)*puVar2;
    if (*piVar1 != 0) {
      free_();
    }
    free_();
  }
  return;
}



/* ==== calloc_ @ 00404239 ==== 
 * signature: undefined __watcall calloc_(undefined4 param_1, undefined4 param_2)
 * body: 00404239-00404250
 */

void __watcall calloc_(int param_1,int param_2)

{
  undefined8 *puVar1;
  
  puVar1 = malloc_((undefined8 *)(param_1 * param_2),param_2,(undefined8 *)(param_1 * param_2));
  if (puVar1 != (undefined8 *)0x0) {
    memset_(puVar1,0);
  }
  return;
}



/* ==== __FiniThreadProcessing_ @ 00404251 ==== 
 * signature: undefined __watcall __FiniThreadProcessing_(void)
 * body: 00404251-00404255
 * thunk to: __FreeThreadDataList_
 */

void __watcall __FiniThreadProcessing_(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_004061a0;
  while (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 3;
    puVar2 = (undefined4 *)*puVar2;
    if (*piVar1 != 0) {
      free_();
    }
    free_();
  }
  return;
}



/* ==== __STOSB @ 00404260 ==== 
 * signature: undefined __watcall __STOSB(uint param_1, uint param_2)
 * body: 00404260-00404290
 */

void __watcall __STOSB(uint param_1,uint param_2)

{
  undefined1 *puVar1;
  uint in_ECX;
  uint uVar2;
  undefined2 extraout_DX;
  
  if (in_ECX != 0) {
    do {
      if ((param_1 & 3) == 0) break;
      *(char *)param_1 = (char)param_2;
      param_1 = param_1 + 1;
      param_2 = param_2 >> 8 | param_2 << 0x18;
      in_ECX = in_ECX - 1;
    } while (in_ECX != 0);
    puVar1 = (undefined1 *)__STOSD(param_1,param_2);
    uVar2 = in_ECX & 3;
    if (uVar2 != 0) {
      *puVar1 = (char)extraout_DX;
      if ((uVar2 != 1) && (puVar1[1] = (char)((ushort)extraout_DX >> 8), uVar2 != 2)) {
        puVar1[2] = (char)extraout_DX;
      }
    }
  }
  return;
}



/* ==== __STOSD @ 00404297 ==== 
 * signature: undefined __watcall __STOSD(uint param_1, undefined4 param_2)
 * body: 00404297-00404302
 */

undefined4 * __watcall __STOSD(uint param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint in_ECX;
  int iVar2;
  uint uVar3;
  
  puVar1 = (undefined4 *)param_1;
  if (in_ECX != 0) {
    do {
      if ((param_1 & 0x1f) == 0) break;
      *(undefined4 *)param_1 = param_2;
      param_1 = param_1 + 4;
      in_ECX = in_ECX - 1;
    } while (in_ECX != 0);
    if (in_ECX >> 2 != 0) {
      iVar2 = (in_ECX >> 2) - 1;
      if (iVar2 != 0) {
        do {
          puVar1 = (undefined4 *)param_1;
          *puVar1 = param_2;
          puVar1[1] = param_2;
          puVar1[2] = param_2;
          puVar1[3] = param_2;
          if (iVar2 == 1) goto LAB_004042d6;
          puVar1[4] = param_2;
          puVar1[5] = param_2;
          iVar2 = iVar2 + -2;
          puVar1[6] = param_2;
          puVar1[7] = param_2;
          param_1 = (uint)(puVar1 + 8);
        } while (iVar2 != 0);
        puVar1 = puVar1 + 4;
LAB_004042d6:
        param_1 = (uint)(puVar1 + 4);
      }
      *(undefined4 *)param_1 = param_2;
      *(undefined4 *)(param_1 + 4) = param_2;
      *(undefined4 *)(param_1 + 8) = param_2;
      *(undefined4 *)(param_1 + 0xc) = param_2;
      param_1 = param_1 + 0x10;
    }
    uVar3 = in_ECX & 3;
    puVar1 = (undefined4 *)param_1;
    if (uVar3 != 0) {
      *(undefined4 *)param_1 = param_2;
      puVar1 = (undefined4 *)(param_1 + 4);
      if (uVar3 != 1) {
        *puVar1 = param_2;
        puVar1 = (undefined4 *)(param_1 + 8);
        if (uVar3 != 2) {
          *puVar1 = param_2;
          puVar1 = (undefined4 *)(param_1 + 0xc);
        }
      }
    }
  }
  return puVar1;
}



/* ==== __EnterWVIDEO_ @ 00404303 ==== 
 * signature: undefined4 __watcall __EnterWVIDEO_(undefined4 param_1, undefined2 param_2)
 * body: 00404303-00404314;00404326-00404328
 */

undefined4 __watcall __EnterWVIDEO_(undefined4 param_1,undefined2 param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (DAT_00405ce0 != '\0') {
    pcVar1 = (code *)swi(3);
    uVar2 = (*pcVar1)(param_2);
    return uVar2;
  }
  return 0;
}



/* ==== thunk_FUN_0040431d @ 00404315 ==== 
 * signature: undefined4 __watcall thunk_FUN_0040431d(void)
 * body: 00404315-00404316
 * thunk to: FUN_0040431d
 */

undefined4 __watcall thunk_FUN_0040431d(void)

{
  return 1;
}



/* ==== FUN_00404317 @ 00404317 ==== 
 * signature: undefined4 __watcall FUN_00404317(void)
 * body: 00404317-0040431c
 */

undefined4 __watcall FUN_00404317(void)

{
  return 1;
}



/* ==== FUN_0040431d @ 0040431d ==== 
 * signature: undefined4 __watcall FUN_0040431d(void)
 * body: 0040431d-00404325
 */

undefined4 __watcall FUN_0040431d(void)

{
  return 1;
}



/* ==== strncat_ @ 00404329 ==== 
 * signature: undefined __watcall strncat_(undefined4 param_1, char * param_2)
 * body: 00404329-00404329
 */

/* WARNING: Instruction at (ram,0x00404348) overlaps instruction at (ram,0x00404346)
    */

char * __watcall strncat_(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int in_EBX;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  pcVar2 = (char *)0xffffffff;
  bVar5 = true;
  pcVar3 = param_1;
  do {
    pcVar4 = pcVar3;
    if (pcVar2 == (char *)0x0) break;
    pcVar2 = pcVar2 + -1;
    pcVar4 = pcVar3 + 1;
    bVar5 = *pcVar3 == '\0';
    pcVar3 = pcVar4;
  } while (!bVar5);
  if (!bVar5) {
    pcVar4 = pcVar2;
  }
  pcVar4 = pcVar4 + -1;
  for (; (in_EBX != 0 && (cVar1 = *param_2, *pcVar4 = cVar1, cVar1 != '\0')); param_2 = param_2 + 1)
  {
    pcVar4 = pcVar4 + 1;
    in_EBX = in_EBX + -1;
  }
  *pcVar4 = '\0';
  return param_1;
}



/* ==== FUN_0040432a @ 0040432a ==== 
 * signature: undefined __watcall FUN_0040432a(undefined4 param_1, char * param_2)
 * body: 0040432a-00404367
 */

/* WARNING: Instruction at (ram,0x00404348) overlaps instruction at (ram,0x00404346)
    */

char * __watcall FUN_0040432a(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int in_EBX;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  pcVar2 = (char *)0xffffffff;
  bVar5 = true;
  pcVar3 = param_1;
  do {
    pcVar4 = pcVar3;
    if (pcVar2 == (char *)0x0) break;
    pcVar2 = pcVar2 + -1;
    pcVar4 = pcVar3 + 1;
    bVar5 = *pcVar3 == '\0';
    pcVar3 = pcVar4;
  } while (!bVar5);
  if (!bVar5) {
    pcVar4 = pcVar2;
  }
  pcVar4 = pcVar4 + -1;
  for (; (in_EBX != 0 && (cVar1 = *param_2, *pcVar4 = cVar1, cVar1 != '\0')); param_2 = param_2 + 1)
  {
    pcVar4 = pcVar4 + 1;
    in_EBX = in_EBX + -1;
  }
  *pcVar4 = '\0';
  return param_1;
}



/* ==== strncpy_ @ 00404368 ==== 
 * signature: undefined __watcall strncpy_(undefined4 param_1, char * param_2)
 * body: 00404368-0040438c
 */

char * __watcall strncpy_(char *param_1,char *param_2)

{
  char *pcVar1;
  int in_EBX;
  
  pcVar1 = param_1;
  for (; (in_EBX != 0 && (*param_2 != '\0')); param_2 = param_2 + 1) {
    in_EBX = in_EBX + -1;
    *pcVar1 = *param_2;
    pcVar1 = pcVar1 + 1;
  }
  for (; in_EBX != 0; in_EBX = in_EBX + -1) {
    *pcVar1 = '\0';
    pcVar1 = pcVar1 + 1;
  }
  return param_1;
}



/* ==== __init_80x87 @ 0040438e ==== 
 * signature: ushort __watcall __init_80x87(void)
 * body: 0040438e-004043b4
 */

ushort __watcall __init_80x87(void)

{
  byte bVar2;
  ushort uVar1;
  float10 fVar3;
  float10 fVar4;
  
  fVar4 = (float10)1 / (float10)0;
  fVar3 = -fVar4;
  bVar2 = fVar3 < fVar4 | (byte)((ushort)((ushort)(NAN(fVar3) || NAN(fVar4)) << 10) >> 8) |
          (byte)((ushort)((ushort)(fVar3 == fVar4) << 0xe) >> 8);
  uVar1 = CONCAT11(bVar2,2);
  if ((uVar1 & 0x4000) == 0) {
    uVar1 = CONCAT11(bVar2,3);
  }
  LOCK();
  UNLOCK();
  return uVar1;
}



/* ==== isatty_ @ 004043b5 ==== 
 * signature: longlong __watcall isatty_(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 004043b5-004043f5
 */

longlong * __watcall isatty_(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar2 = (*(code *)PTR_FUN_004059f4)(param_1);
  uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
  iVar1 = FUN_004048fa((HANDLE)uVar2);
  if (iVar1 == 2) {
    (*(code *)PTR_FUN_004059f8)();
    return (longlong *)0x1;
  }
  (*(code *)PTR_FUN_004059f8)(uVar3);
  return (longlong *)0x0;
}



/* ==== _nmsize_ @ 004043f6 ==== 
 * signature: int __watcall _nmsize_(void)
 * body: 004043f6-004043fe
 */

int __watcall _nmsize_(void)

{
  int in_EAX;
  
  return (*(uint *)(in_EAX + -4) & 0xfffffffe) - 4;
}



/* ==== _nexpand_ @ 004043ff ==== 
 * signature: undefined __watcall _nexpand_(void)
 * body: 004043ff-00404438;004045c8-004045d6
 */

void __watcall _nexpand_(void)

{
  uint in_EAX;
  int iVar1;
  ushort in_DS;
  
  (*(code *)PTR_FUN_00405a0c)();
  iVar1 = __HeapManager_expand_((uint *)(uint)in_DS,in_EAX);
  if (iVar1 == 0) {
    (*(code *)PTR_FUN_00405a14)();
  }
  else {
    (*(code *)PTR_FUN_00405a14)();
  }
  return;
}



/* ==== __HeapManager_expand_ @ 00404439 ==== 
 * signature: undefined4 __watcall __HeapManager_expand_(uint * param_1, uint param_2)
 * body: 00404439-004045c7
 */

undefined4 __watcall __HeapManager_expand_(uint *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *in_ECX;
  uint uVar5;
  uint in_EBX;
  uint *puVar6;
  undefined4 uVar7;
  uint unaff_ESI;
  short in_DS;
  short local_1c;
  
  uVar3 = in_EBX + 7 & 0xfffffffc;
  if (uVar3 < in_EBX) {
    uVar3 = 0xffffffff;
  }
  if (uVar3 < 0xc) {
    uVar3 = 0xc;
  }
  puVar1 = (uint *)(param_2 - 4);
  uVar5 = *puVar1 & 0xfffffffe;
  local_1c = (short)param_1;
  if (uVar5 < uVar3) {
    uVar3 = uVar3 - uVar5;
    puVar6 = (uint *)((int)puVar1 + uVar5);
    while( true ) {
      *in_ECX = uVar3;
      uVar5 = *puVar6;
      if (uVar5 == 0xffffffff) break;
      if ((uVar5 & 1) != 0) {
        return 1;
      }
      uVar3 = puVar6[2];
      uVar2 = puVar6[1];
      uVar4 = DAT_004059d8;
      if (in_DS == local_1c) {
        for (; (unaff_ESI = uVar4, *(uint *)(uVar4 + 8) != 0 &&
               ((param_2 < uVar4 || (*(uint *)(uVar4 + 8) <= param_2))));
            uVar4 = *(uint *)(uVar4 + 8)) {
        }
      }
      if (puVar6 == *(uint **)(unaff_ESI + 0xc)) {
        *(uint *)(unaff_ESI + 0xc) = (*(uint **)(unaff_ESI + 0xc))[1];
      }
      if (*in_ECX <= uVar5) {
        uVar4 = uVar5 - *in_ECX;
        if (0xb < uVar4) {
          puVar6 = (uint *)((int)puVar6 + *in_ECX);
          *puVar6 = uVar4;
          puVar6[1] = uVar2;
          puVar6[2] = uVar3;
          *(uint **)(uVar2 + 8) = puVar6;
          *(uint **)(uVar3 + 4) = puVar6;
          *puVar1 = *puVar1 + *in_ECX;
          DAT_00406029 = 0;
          return 0;
        }
      }
      *(uint *)(uVar2 + 8) = uVar3;
      *(uint *)(uVar3 + 4) = uVar2;
      *puVar1 = *puVar1 + uVar5;
      *(int *)(unaff_ESI + 0x1c) = *(int *)(unaff_ESI + 0x1c) + -1;
      DAT_00406029 = 0;
      if (*in_ECX <= uVar5) goto LAB_004045bd;
      uVar3 = *in_ECX - uVar5;
      puVar6 = (uint *)((int)puVar6 + uVar5);
    }
    uVar7 = 2;
  }
  else {
    if (0xb < uVar5 - uVar3) {
      *puVar1 = uVar3 | 1;
      *(uint *)((int)puVar1 + uVar3) = uVar5 - uVar3 | 1;
      uVar3 = DAT_004059d8;
      if (in_DS == local_1c) {
        for (; (unaff_ESI = uVar3, *(uint *)(uVar3 + 8) != 0 &&
               ((param_2 < uVar3 || (*(uint *)(uVar3 + 8) <= param_2))));
            uVar3 = *(uint *)(uVar3 + 8)) {
        }
      }
      *(int *)(unaff_ESI + 0x18) = *(int *)(unaff_ESI + 0x18) + 1;
      free_();
    }
LAB_004045bd:
    uVar7 = 0;
  }
  return uVar7;
}



/* ==== FUN_004045d7 @ 004045d7 ==== 
 * signature: undefined4 __watcall FUN_004045d7(void)
 * body: 004045d7-004045d9
 */

undefined4 __watcall FUN_004045d7(void)

{
  return 0;
}



/* ==== FUN_004045da @ 004045da ==== 
 * signature: undefined __watcall FUN_004045da(void)
 * body: 004045da-004045e0
 */

void __watcall FUN_004045da(void)

{
  (*(code *)PTR___CBeginThread__00405cec)();
  return;
}



/* ==== _endthread_ @ 004045e1 ==== 
 * signature: undefined __watcall _endthread_(void)
 * body: 004045e1-004045e7
 */

void __watcall _endthread_(void)

{
  (*(code *)PTR___CEndThread__00405cf0)();
  return;
}



/* ==== __initthread_ @ 004045e8 ==== 
 * signature: undefined __watcall __initthread_(void)
 * body: 004045e8-004045ee
 */

void __watcall __initthread_(void)

{
  (*(code *)PTR_FUN_00405cf4)();
  return;
}



/* ==== __RegisterThreadData_ @ 004045ef ==== 
 * signature: undefined __watcall __RegisterThreadData_(undefined4 param_1, undefined4 * param_2)
 * body: 004045ef-0040462d
 */

void __watcall __RegisterThreadData_(undefined4 *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  undefined4 *in_EBX;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined *)*param_1;
    *param_1 = PTR___CBeginThread__00405cec;
    PTR___CBeginThread__00405cec = puVar1;
  }
  if (param_2 != (undefined4 *)0x0) {
    puVar1 = (undefined *)*param_2;
    *param_2 = PTR___CEndThread__00405cf0;
    PTR___CEndThread__00405cf0 = puVar1;
  }
  if (in_EBX != (undefined4 *)0x0) {
    puVar1 = (undefined *)*in_EBX;
    *in_EBX = PTR_FUN_00405cf4;
    PTR_FUN_00405cf4 = puVar1;
  }
  return;
}



/* ==== _begin_thread_helper @ 0040462e ==== 
 * signature: undefined __watcall _begin_thread_helper(undefined4 * param_1)
 * body: 0040462e-004046d9
 */

/* WARNING: Unable to track spacebase fully for stack */

void __watcall _begin_thread_helper(undefined4 *param_1)

{
  undefined4 uVar1;
  longlong *plVar2;
  int iVar3;
  int *piVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar5;
  undefined4 *in_stack_00000004;
  undefined4 uStackY_24;
  longlong local_1c;
  code *local_14;
  undefined4 local_10;
  
  local_14 = (code *)*in_stack_00000004;
  local_10 = *(undefined4 *)in_stack_00000004[5];
  if (DAT_0040601c == 0) {
    iVar3 = -(DAT_00405b18 + 3 & 0xfffffffc);
    *(undefined4 *)(&stack0xffffffe0 + iVar3) = 0x40466e;
    uVar5 = DAT_00405b18;
    memset_(&local_1c,0);
    *(undefined4 *)(&stack0xffffffe0 + iVar3) = 0x404675;
    plVar2 = __NTAddThread_(&local_1c,extraout_EDX,uVar5);
    if (plVar2 == (longlong *)0x0) {
      *(undefined4 *)(&stack0xffffffe0 + iVar3) = local_10;
      *(undefined4 *)((int)&uStackY_24 + iVar3) = 0x404682;
      CloseHandle(*(HANDLE *)(&stack0xffffffe0 + iVar3));
      return;
    }
  }
  uVar1 = local_10;
  iVar3 = (*(code *)PTR_FUN_004059f0)();
  *(undefined4 *)(iVar3 + 0xde) = uVar1;
  iVar3 = 0;
  if (*(int *)(extraout_ECX + 0xc) != 0) {
    iVar3 = ((uint)(&stack0x00000fe3 + -*(int *)(extraout_ECX + 0xc)) >> 8 & 0xfffff0) << 8;
  }
  piVar4 = (int *)(*(code *)PTR_FUN_004059f0)();
  *piVar4 = iVar3;
  uStackY_24 = 0x4046bc;
  SetEvent(*(HANDLE *)(extraout_ECX_00 + 0x10));
  __NewExceptionHandler_(&local_1c,extraout_EDX_00);
  (*(code *)PTR___SigInit__00405a30)();
  (*local_14)();
  _endthread_();
  return;
}



/* ==== __CBeginThread_ @ 004046da ==== 
 * signature: DWORD __watcall __CBeginThread_(undefined4 param_1)
 * body: 004046da-004047ad
 */

DWORD __watcall __CBeginThread_(undefined8 *param_1)

{
  undefined8 *puVar1;
  DWORD DVar2;
  DWORD extraout_EDX;
  int in_EBX;
  uint dwStackSize;
  byte bVar3;
  char acStackY_1038 [4048];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  char acStack_48 [24];
  undefined8 *local_30 [2];
  HANDLE pvStack_28;
  uint uStack_24;
  HANDLE pvStack_20;
  HANDLE *ppvStack_1c;
  HANDLE pvStack_18;
  DWORD DStack_14;
  
  bVar3 = 0;
  if (DAT_004059ec == -1) {
    puVar1 = __NTThreadInit_(param_1,0xffffffff,in_EBX);
    if (puVar1 == (undefined8 *)0x0) {
      return extraout_EDX;
    }
    __InitMultipleThread_();
  }
  local_30[0] = param_1;
  pvStack_28 = GetCurrentThread();
  dwStackSize = in_EBX + 0xfffU & 0xfffff000;
  uStack_50 = DAT_00405430;
  uStack_24 = dwStackSize;
  (&uStack_4c)[(uint)bVar3 * -2] = (&DAT_00405434)[(uint)bVar3 * -2];
  acStack_48[(uint)bVar3 * -8 + (uint)bVar3 * -8] =
       (&DAT_00405438)[(uint)bVar3 * -8 + (uint)bVar3 * -8];
  DVar2 = GetCurrentThreadId();
  ltoa_(DVar2,acStack_48);
  pvStack_20 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)&uStack_50);
  ppvStack_1c = &pvStack_18;
  pvStack_18 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,dwStackSize,_begin_thread_helper,local_30,0,
                            &DStack_14);
  if (pvStack_18 == (HANDLE)0x0) {
    DStack_14 = 0xffffffff;
  }
  else {
    WaitForSingleObject(pvStack_20,0xffffffff);
  }
  CloseHandle(pvStack_20);
  return DStack_14;
}



/* ==== __CEndThread_ @ 004047ae ==== 
 * signature: undefined __watcall __CEndThread_(undefined4 param_1, undefined4 param_2)
 * body: 004047ae-004047d4
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004047d5-004047d7
 */

void __watcall __CEndThread_(undefined4 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  uVar1 = (*DAT_00405a34)(param_2);
  __DoneExceptionHandler_((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  if (DAT_0040601c == 0) {
    __NTRemoveThread_();
  }
                    /* WARNING: Subroutine does not return */
  ExitThread(0);
}



/* ==== utoa_ @ 004047fd ==== 
 * signature: char * __watcall utoa_(undefined4 param_1, char * param_2)
 * body: 004047fd-00404846
 */

char * __watcall utoa_(uint param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  uint in_EBX;
  char *pcVar3;
  char local_37 [35];
  uint local_14;
  
  pcVar2 = local_37;
  do {
    local_14 = param_1 / in_EBX;
    *pcVar2 = "0123456789abcdefghijklmnopqrstuvwxyz"[param_1 % in_EBX];
    pcVar2 = pcVar2 + 1;
    param_1 = local_14;
    pcVar3 = param_2;
  } while (local_14 != 0);
  do {
    pcVar2 = pcVar2 + -1;
    cVar1 = *pcVar2;
    *pcVar3 = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  return param_2;
}



/* ==== ltoa_ @ 00404847 ==== 
 * signature: undefined4 __watcall ltoa_(undefined4 param_1, char * param_2)
 * body: 00404847-00404861
 */

char * __watcall ltoa_(int param_1,char *param_2)

{
  char *pcVar1;
  int in_EBX;
  
  pcVar1 = param_2;
  if ((in_EBX == 10) && (param_1 < 0)) {
    param_1 = -param_1;
    *param_2 = '-';
    pcVar1 = param_2 + 1;
  }
  utoa_(param_1,pcVar1);
  return param_2;
}



/* ==== USER32.DLL::DefWindowProcA @ 00404864 ==== 
 * signature: LRESULT __stdcall DefWindowProcA(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
 * body: 00404864-00404869
 * thunk to: USER32.DLL::DefWindowProcA
 */

LRESULT DefWindowProcA(HWND hWnd,UINT Msg,WPARAM wParam,LPARAM lParam)

{
  LRESULT LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404864. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = DefWindowProcA(hWnd,Msg,wParam,lParam);
  return LVar1;
}



/* ==== USER32.DLL::PostQuitMessage @ 0040486a ==== 
 * signature: void __stdcall PostQuitMessage(int nExitCode)
 * body: 0040486a-0040486f
 * thunk to: USER32.DLL::PostQuitMessage
 */

void PostQuitMessage(int nExitCode)

{
                    /* WARNING: Could not recover jumptable at 0x0040486a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  PostQuitMessage(nExitCode);
  return;
}



/* ==== USER32.DLL::DestroyWindow @ 00404870 ==== 
 * signature: BOOL __stdcall DestroyWindow(HWND hWnd)
 * body: 00404870-00404875
 * thunk to: USER32.DLL::DestroyWindow
 */

BOOL DestroyWindow(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404870. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DestroyWindow(hWnd);
  return BVar1;
}



/* ==== USER32.DLL::EndPaint @ 00404876 ==== 
 * signature: BOOL __stdcall EndPaint(HWND hWnd, PAINTSTRUCT * lpPaint)
 * body: 00404876-0040487b
 * thunk to: USER32.DLL::EndPaint
 */

BOOL EndPaint(HWND hWnd,PAINTSTRUCT *lpPaint)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404876. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = EndPaint(hWnd,lpPaint);
  return BVar1;
}



/* ==== USER32.DLL::BeginPaint @ 0040487c ==== 
 * signature: HDC __stdcall BeginPaint(HWND hWnd, LPPAINTSTRUCT lpPaint)
 * body: 0040487c-00404881
 * thunk to: USER32.DLL::BeginPaint
 */

HDC BeginPaint(HWND hWnd,LPPAINTSTRUCT lpPaint)

{
  HDC pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040487c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = BeginPaint(hWnd,lpPaint);
  return pHVar1;
}



/* ==== USER32.DLL::SetCursor @ 00404882 ==== 
 * signature: HCURSOR __stdcall SetCursor(HCURSOR hCursor)
 * body: 00404882-00404887
 * thunk to: USER32.DLL::SetCursor
 */

HCURSOR SetCursor(HCURSOR hCursor)

{
  HCURSOR pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404882. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = SetCursor(hCursor);
  return pHVar1;
}



/* ==== USER32.DLL::SendMessageA @ 00404888 ==== 
 * signature: LRESULT __stdcall SendMessageA(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
 * body: 00404888-0040488d
 * thunk to: USER32.DLL::SendMessageA
 */

LRESULT SendMessageA(HWND hWnd,UINT Msg,WPARAM wParam,LPARAM lParam)

{
  LRESULT LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404888. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = SendMessageA(hWnd,Msg,wParam,lParam);
  return LVar1;
}



/* ==== USER32.DLL::DispatchMessageA @ 0040488e ==== 
 * signature: LRESULT __stdcall DispatchMessageA(MSG * lpMsg)
 * body: 0040488e-00404893
 * thunk to: USER32.DLL::DispatchMessageA
 */

LRESULT DispatchMessageA(MSG *lpMsg)

{
  LRESULT LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040488e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = DispatchMessageA(lpMsg);
  return LVar1;
}



/* ==== USER32.DLL::TranslateMessage @ 00404894 ==== 
 * signature: BOOL __stdcall TranslateMessage(MSG * lpMsg)
 * body: 00404894-00404899
 * thunk to: USER32.DLL::TranslateMessage
 */

BOOL TranslateMessage(MSG *lpMsg)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404894. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = TranslateMessage(lpMsg);
  return BVar1;
}



/* ==== USER32.DLL::TranslateAcceleratorA @ 0040489a ==== 
 * signature: int __stdcall TranslateAcceleratorA(HWND hWnd, HACCEL hAccTable, LPMSG lpMsg)
 * body: 0040489a-0040489f
 * thunk to: USER32.DLL::TranslateAcceleratorA
 */

int TranslateAcceleratorA(HWND hWnd,HACCEL hAccTable,LPMSG lpMsg)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040489a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = TranslateAcceleratorA(hWnd,hAccTable,lpMsg);
  return iVar1;
}



/* ==== USER32.DLL::PeekMessageA @ 004048a0 ==== 
 * signature: BOOL __stdcall PeekMessageA(LPMSG lpMsg, HWND hWnd, UINT wMsgFilterMin, UINT wMsgFilterMax, UINT wRemoveMsg)
 * body: 004048a0-004048a5
 * thunk to: USER32.DLL::PeekMessageA
 */

BOOL PeekMessageA(LPMSG lpMsg,HWND hWnd,UINT wMsgFilterMin,UINT wMsgFilterMax,UINT wRemoveMsg)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004048a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = PeekMessageA(lpMsg,hWnd,wMsgFilterMin,wMsgFilterMax,wRemoveMsg);
  return BVar1;
}



/* ==== USER32.DLL::ShowWindow @ 004048a6 ==== 
 * signature: BOOL __stdcall ShowWindow(HWND hWnd, int nCmdShow)
 * body: 004048a6-004048ab
 * thunk to: USER32.DLL::ShowWindow
 */

BOOL ShowWindow(HWND hWnd,int nCmdShow)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004048a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ShowWindow(hWnd,nCmdShow);
  return BVar1;
}



/* ==== USER32.DLL::CreateWindowExA @ 004048ac ==== 
 * signature: HWND __stdcall CreateWindowExA(DWORD dwExStyle, LPCSTR lpClassName, LPCSTR lpWindowName, DWORD dwStyle, int X, int Y, int nWidth, int nHeight, HWND hWndParent, HMENU hMenu, HINSTANCE hInstance, LPVOID lpParam)
 * body: 004048ac-004048b1
 * thunk to: USER32.DLL::CreateWindowExA
 */

HWND CreateWindowExA(DWORD dwExStyle,LPCSTR lpClassName,LPCSTR lpWindowName,DWORD dwStyle,int X,
                    int Y,int nWidth,int nHeight,HWND hWndParent,HMENU hMenu,HINSTANCE hInstance,
                    LPVOID lpParam)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004048ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreateWindowExA(dwExStyle,lpClassName,lpWindowName,dwStyle,X,Y,nWidth,nHeight,hWndParent,
                           hMenu,hInstance,lpParam);
  return pHVar1;
}



/* ==== USER32.DLL::GetSystemMetrics @ 004048b2 ==== 
 * signature: int __stdcall GetSystemMetrics(int nIndex)
 * body: 004048b2-004048b7
 * thunk to: USER32.DLL::GetSystemMetrics
 */

int GetSystemMetrics(int nIndex)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004048b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetSystemMetrics(nIndex);
  return iVar1;
}



/* ==== USER32.DLL::RegisterClassExA @ 004048b8 ==== 
 * signature: ATOM __stdcall RegisterClassExA(WNDCLASSEXA * param_1)
 * body: 004048b8-004048bd
 * thunk to: USER32.DLL::RegisterClassExA
 */

ATOM RegisterClassExA(WNDCLASSEXA *param_1)

{
  ATOM AVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004048b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  AVar1 = RegisterClassExA(param_1);
  return AVar1;
}



/* ==== GDI32.DLL::GetStockObject @ 004048be ==== 
 * signature: HGDIOBJ __stdcall GetStockObject(int i)
 * body: 004048be-004048c3
 * thunk to: GDI32.DLL::GetStockObject
 */

HGDIOBJ GetStockObject(int i)

{
  HGDIOBJ pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004048be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetStockObject(i);
  return pvVar1;
}



/* ==== USER32.DLL::LoadIconA @ 004048c4 ==== 
 * signature: HICON __stdcall LoadIconA(HINSTANCE hInstance, LPCSTR lpIconName)
 * body: 004048c4-004048c9
 * thunk to: USER32.DLL::LoadIconA
 */

HICON LoadIconA(HINSTANCE hInstance,LPCSTR lpIconName)

{
  HICON pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004048c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = LoadIconA(hInstance,lpIconName);
  return pHVar1;
}



/* ==== USER32.DLL::LoadCursorA @ 004048ca ==== 
 * signature: HCURSOR __stdcall LoadCursorA(HINSTANCE hInstance, LPCSTR lpCursorName)
 * body: 004048ca-004048cf
 * thunk to: USER32.DLL::LoadCursorA
 */

HCURSOR LoadCursorA(HINSTANCE hInstance,LPCSTR lpCursorName)

{
  HCURSOR pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004048ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = LoadCursorA(hInstance,lpCursorName);
  return pHVar1;
}



/* ==== USER32.DLL::MessageBoxA @ 004048d0 ==== 
 * signature: int __stdcall MessageBoxA(HWND hWnd, LPCSTR lpText, LPCSTR lpCaption, UINT uType)
 * body: 004048d0-004048d5
 * thunk to: USER32.DLL::MessageBoxA
 */

int MessageBoxA(HWND hWnd,LPCSTR lpText,LPCSTR lpCaption,UINT uType)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004048d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MessageBoxA(hWnd,lpText,lpCaption,uType);
  return iVar1;
}



/* ==== KERNEL32.DLL::GetPrivateProfileIntA @ 004048d6 ==== 
 * signature: UINT __stdcall GetPrivateProfileIntA(LPCSTR lpAppName, LPCSTR lpKeyName, INT nDefault, LPCSTR lpFileName)
 * body: 004048d6-004048db
 * thunk to: KERNEL32.DLL::GetPrivateProfileIntA
 */

UINT GetPrivateProfileIntA(LPCSTR lpAppName,LPCSTR lpKeyName,INT nDefault,LPCSTR lpFileName)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004048d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetPrivateProfileIntA(lpAppName,lpKeyName,nDefault,lpFileName);
  return UVar1;
}



/* ==== KERNEL32.DLL::ExitThread @ 004048dc ==== 
 * signature: noreturn void __stdcall ExitThread(DWORD dwExitCode)
 * body: 004048dc-004048e1
 * thunk to: KERNEL32.DLL::ExitThread
 */

void ExitThread(DWORD dwExitCode)

{
                    /* WARNING: Could not recover jumptable at 0x004048dc. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  ExitThread(dwExitCode);
  return;
}



/* ==== KERNEL32.DLL::CreateThread @ 004048e2 ==== 
 * signature: HANDLE __stdcall CreateThread(LPSECURITY_ATTRIBUTES lpThreadAttributes, SIZE_T dwStackSize, LPTHREAD_START_ROUTINE lpStartAddress, LPVOID lpParameter, DWORD dwCreationFlags, LPDWORD lpThreadId)
 * body: 004048e2-004048e7
 * thunk to: KERNEL32.DLL::CreateThread
 */

HANDLE CreateThread(LPSECURITY_ATTRIBUTES lpThreadAttributes,SIZE_T dwStackSize,
                   LPTHREAD_START_ROUTINE lpStartAddress,LPVOID lpParameter,DWORD dwCreationFlags,
                   LPDWORD lpThreadId)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004048e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = CreateThread(lpThreadAttributes,dwStackSize,lpStartAddress,lpParameter,dwCreationFlags,
                        lpThreadId);
  return pvVar1;
}



/* ==== KERNEL32.DLL::CreateEventA @ 004048e8 ==== 
 * signature: HANDLE __stdcall CreateEventA(LPSECURITY_ATTRIBUTES lpEventAttributes, BOOL bManualReset, BOOL bInitialState, LPCSTR lpName)
 * body: 004048e8-004048ed
 * thunk to: KERNEL32.DLL::CreateEventA
 */

HANDLE CreateEventA(LPSECURITY_ATTRIBUTES lpEventAttributes,BOOL bManualReset,BOOL bInitialState,
                   LPCSTR lpName)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004048e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = CreateEventA(lpEventAttributes,bManualReset,bInitialState,lpName);
  return pvVar1;
}



/* ==== KERNEL32.DLL::GetCurrentThread @ 004048ee ==== 
 * signature: HANDLE __stdcall GetCurrentThread(void)
 * body: 004048ee-004048f3
 * thunk to: KERNEL32.DLL::GetCurrentThread
 */

HANDLE GetCurrentThread(void)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004048ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetCurrentThread();
  return pvVar1;
}



/* ==== KERNEL32.DLL::SetEvent @ 004048f4 ==== 
 * signature: BOOL __stdcall SetEvent(HANDLE hEvent)
 * body: 004048f4-004048f9
 * thunk to: KERNEL32.DLL::SetEvent
 */

BOOL SetEvent(HANDLE hEvent)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004048f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetEvent(hEvent);
  return BVar1;
}



/* ==== FUN_004048fa @ 004048fa ==== 
 * signature: undefined __watcall FUN_004048fa(HANDLE param_1)
 * body: 004048fa-004048ff
 */

void __watcall FUN_004048fa(HANDLE param_1)

{
  HANDLE in_stack_00000004;
  
                    /* WARNING: Could not recover jumptable at 0x004048fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetFileType(in_stack_00000004);
  return;
}



/* ==== KERNEL32.DLL::CreateFileA @ 00404900 ==== 
 * signature: HANDLE __stdcall CreateFileA(LPCSTR lpFileName, DWORD dwDesiredAccess, DWORD dwShareMode, LPSECURITY_ATTRIBUTES lpSecurityAttributes, DWORD dwCreationDisposition, DWORD dwFlagsAndAttributes, HANDLE hTemplateFile)
 * body: 00404900-00404905
 * thunk to: KERNEL32.DLL::CreateFileA
 */

HANDLE CreateFileA(LPCSTR lpFileName,DWORD dwDesiredAccess,DWORD dwShareMode,
                  LPSECURITY_ATTRIBUTES lpSecurityAttributes,DWORD dwCreationDisposition,
                  DWORD dwFlagsAndAttributes,HANDLE hTemplateFile)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404900. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = CreateFileA(lpFileName,dwDesiredAccess,dwShareMode,lpSecurityAttributes,
                       dwCreationDisposition,dwFlagsAndAttributes,hTemplateFile);
  return pvVar1;
}



/* ==== FUN_00404906 @ 00404906 ==== 
 * signature: undefined __watcall FUN_00404906(UINT param_1, LPCPINFO param_2)
 * body: 00404906-0040490b
 */

void __watcall FUN_00404906(UINT param_1,LPCPINFO param_2)

{
  UINT in_stack_00000004;
  LPCPINFO in_stack_00000008;
  
                    /* WARNING: Could not recover jumptable at 0x00404906. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetCPInfo(in_stack_00000004,in_stack_00000008);
  return;
}



/* ==== KERNEL32.DLL::VirtualFree @ 0040490c ==== 
 * signature: BOOL __stdcall VirtualFree(LPVOID lpAddress, SIZE_T dwSize, DWORD dwFreeType)
 * body: 0040490c-00404911
 * thunk to: KERNEL32.DLL::VirtualFree
 */

BOOL VirtualFree(LPVOID lpAddress,SIZE_T dwSize,DWORD dwFreeType)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040490c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = VirtualFree(lpAddress,dwSize,dwFreeType);
  return BVar1;
}



/* ==== KERNEL32.DLL::TlsFree @ 00404912 ==== 
 * signature: BOOL __stdcall TlsFree(DWORD dwTlsIndex)
 * body: 00404912-00404917
 * thunk to: KERNEL32.DLL::TlsFree
 */

BOOL TlsFree(DWORD dwTlsIndex)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404912. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = TlsFree(dwTlsIndex);
  return BVar1;
}



/* ==== KERNEL32.DLL::TlsSetValue @ 00404918 ==== 
 * signature: BOOL __stdcall TlsSetValue(DWORD dwTlsIndex, LPVOID lpTlsValue)
 * body: 00404918-0040491d
 * thunk to: KERNEL32.DLL::TlsSetValue
 */

BOOL TlsSetValue(DWORD dwTlsIndex,LPVOID lpTlsValue)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404918. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = TlsSetValue(dwTlsIndex,lpTlsValue);
  return BVar1;
}



/* ==== KERNEL32.DLL::TlsAlloc @ 0040491e ==== 
 * signature: DWORD __stdcall TlsAlloc(void)
 * body: 0040491e-00404923
 * thunk to: KERNEL32.DLL::TlsAlloc
 */

DWORD TlsAlloc(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040491e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = TlsAlloc();
  return DVar1;
}



/* ==== KERNEL32.DLL::TlsGetValue @ 00404924 ==== 
 * signature: LPVOID __stdcall TlsGetValue(DWORD dwTlsIndex)
 * body: 00404924-00404929
 * thunk to: KERNEL32.DLL::TlsGetValue
 */

LPVOID TlsGetValue(DWORD dwTlsIndex)

{
  LPVOID pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404924. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = TlsGetValue(dwTlsIndex);
  return pvVar1;
}



/* ==== KERNEL32.DLL::ReleaseMutex @ 0040492a ==== 
 * signature: BOOL __stdcall ReleaseMutex(HANDLE hMutex)
 * body: 0040492a-0040492f
 * thunk to: KERNEL32.DLL::ReleaseMutex
 */

BOOL ReleaseMutex(HANDLE hMutex)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040492a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ReleaseMutex(hMutex);
  return BVar1;
}



/* ==== KERNEL32.DLL::CreateMutexA @ 00404930 ==== 
 * signature: HANDLE __stdcall CreateMutexA(LPSECURITY_ATTRIBUTES lpMutexAttributes, BOOL bInitialOwner, LPCSTR lpName)
 * body: 00404930-00404935
 * thunk to: KERNEL32.DLL::CreateMutexA
 */

HANDLE CreateMutexA(LPSECURITY_ATTRIBUTES lpMutexAttributes,BOOL bInitialOwner,LPCSTR lpName)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404930. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = CreateMutexA(lpMutexAttributes,bInitialOwner,lpName);
  return pvVar1;
}



/* ==== KERNEL32.DLL::GetCurrentThreadId @ 00404936 ==== 
 * signature: DWORD __stdcall GetCurrentThreadId(void)
 * body: 00404936-0040493b
 * thunk to: KERNEL32.DLL::GetCurrentThreadId
 */

DWORD GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404936. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}



/* ==== KERNEL32.DLL::GetStdHandle @ 0040493c ==== 
 * signature: HANDLE __stdcall GetStdHandle(DWORD nStdHandle)
 * body: 0040493c-00404941
 * thunk to: KERNEL32.DLL::GetStdHandle
 */

HANDLE GetStdHandle(DWORD nStdHandle)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040493c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetStdHandle(nStdHandle);
  return pvVar1;
}



/* ==== FUN_00404942 @ 00404942 ==== 
 * signature: undefined __watcall FUN_00404942(DWORD param_1, HANDLE param_2)
 * body: 00404942-00404947
 */

void __watcall FUN_00404942(DWORD param_1,HANDLE param_2)

{
  DWORD in_stack_00000004;
  HANDLE in_stack_00000008;
  
                    /* WARNING: Could not recover jumptable at 0x00404942. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetStdHandle(in_stack_00000004,in_stack_00000008);
  return;
}



/* ==== KERNEL32.DLL::WriteFile @ 00404948 ==== 
 * signature: BOOL __stdcall WriteFile(HANDLE hFile, LPCVOID lpBuffer, DWORD nNumberOfBytesToWrite, LPDWORD lpNumberOfBytesWritten, LPOVERLAPPED lpOverlapped)
 * body: 00404948-0040494d
 * thunk to: KERNEL32.DLL::WriteFile
 */

BOOL WriteFile(HANDLE hFile,LPCVOID lpBuffer,DWORD nNumberOfBytesToWrite,
              LPDWORD lpNumberOfBytesWritten,LPOVERLAPPED lpOverlapped)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404948. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = WriteFile(hFile,lpBuffer,nNumberOfBytesToWrite,lpNumberOfBytesWritten,lpOverlapped);
  return BVar1;
}



/* ==== KERNEL32.DLL::GetProcAddress @ 0040494e ==== 
 * signature: FARPROC __stdcall GetProcAddress(HMODULE hModule, LPCSTR lpProcName)
 * body: 0040494e-00404953
 * thunk to: KERNEL32.DLL::GetProcAddress
 */

FARPROC GetProcAddress(HMODULE hModule,LPCSTR lpProcName)

{
  FARPROC pFVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040494e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pFVar1 = GetProcAddress(hModule,lpProcName);
  return pFVar1;
}



/* ==== KERNEL32.DLL::LoadLibraryA @ 00404954 ==== 
 * signature: HMODULE __stdcall LoadLibraryA(LPCSTR lpLibFileName)
 * body: 00404954-00404959
 * thunk to: KERNEL32.DLL::LoadLibraryA
 */

HMODULE LoadLibraryA(LPCSTR lpLibFileName)

{
  HMODULE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404954. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = LoadLibraryA(lpLibFileName);
  return pHVar1;
}



/* ==== USER32.DLL::GetActiveWindow @ 0040495a ==== 
 * signature: HWND __stdcall GetActiveWindow(void)
 * body: 0040495a-0040495f
 * thunk to: USER32.DLL::GetActiveWindow
 */

HWND GetActiveWindow(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040495a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetActiveWindow();
  return pHVar1;
}



/* ==== USER32.DLL::wsprintfA @ 00404960 ==== 
 * signature: int __cdecl wsprintfA(LPSTR param_1, LPCSTR param_2, ...)
 * body: 00404960-00404965
 * thunk to: USER32.DLL::wsprintfA
 */

int __cdecl wsprintfA(LPSTR param_1,LPCSTR param_2,...)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404960. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = wsprintfA(param_1,param_2);
  return iVar1;
}



/* ==== KERNEL32.DLL::SetConsoleCtrlHandler @ 00404966 ==== 
 * signature: BOOL __stdcall SetConsoleCtrlHandler(PHANDLER_ROUTINE HandlerRoutine, BOOL Add)
 * body: 00404966-0040496b
 * thunk to: KERNEL32.DLL::SetConsoleCtrlHandler
 */

BOOL SetConsoleCtrlHandler(PHANDLER_ROUTINE HandlerRoutine,BOOL Add)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404966. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetConsoleCtrlHandler(HandlerRoutine,Add);
  return BVar1;
}



/* ==== KERNEL32.DLL::CloseHandle @ 0040496c ==== 
 * signature: BOOL __stdcall CloseHandle(HANDLE hObject)
 * body: 0040496c-00404971
 * thunk to: KERNEL32.DLL::CloseHandle
 */

BOOL CloseHandle(HANDLE hObject)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040496c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CloseHandle(hObject);
  return BVar1;
}



/* ==== KERNEL32.DLL::WaitForSingleObject @ 00404972 ==== 
 * signature: DWORD __stdcall WaitForSingleObject(HANDLE hHandle, DWORD dwMilliseconds)
 * body: 00404972-00404977
 * thunk to: KERNEL32.DLL::WaitForSingleObject
 */

DWORD WaitForSingleObject(HANDLE hHandle,DWORD dwMilliseconds)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404972. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = WaitForSingleObject(hHandle,dwMilliseconds);
  return DVar1;
}



/* ==== KERNEL32.DLL::GetExitCodeProcess @ 00404978 ==== 
 * signature: BOOL __stdcall GetExitCodeProcess(HANDLE hProcess, LPDWORD lpExitCode)
 * body: 00404978-0040497d
 * thunk to: KERNEL32.DLL::GetExitCodeProcess
 */

BOOL GetExitCodeProcess(HANDLE hProcess,LPDWORD lpExitCode)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404978. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetExitCodeProcess(hProcess,lpExitCode);
  return BVar1;
}



/* ==== KERNEL32.DLL::Sleep @ 0040497e ==== 
 * signature: void __stdcall Sleep(DWORD dwMilliseconds)
 * body: 0040497e-00404983
 * thunk to: KERNEL32.DLL::Sleep
 */

void Sleep(DWORD dwMilliseconds)

{
                    /* WARNING: Could not recover jumptable at 0x0040497e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Sleep(dwMilliseconds);
  return;
}



/* ==== KERNEL32.DLL::CreateProcessA @ 00404984 ==== 
 * signature: BOOL __stdcall CreateProcessA(LPCSTR lpApplicationName, LPSTR lpCommandLine, LPSECURITY_ATTRIBUTES lpProcessAttributes, LPSECURITY_ATTRIBUTES lpThreadAttributes, BOOL bInheritHandles, DWORD dwCreationFlags, LPVOID lpEnvironment, LPCSTR lpCurrentDirectory, LPSTARTUPINFOA lpStartupInfo, LPPROCESS_INFORMATION lpProcessInformation)
 * body: 00404984-00404989
 * thunk to: KERNEL32.DLL::CreateProcessA
 */

BOOL CreateProcessA(LPCSTR lpApplicationName,LPSTR lpCommandLine,
                   LPSECURITY_ATTRIBUTES lpProcessAttributes,
                   LPSECURITY_ATTRIBUTES lpThreadAttributes,BOOL bInheritHandles,
                   DWORD dwCreationFlags,LPVOID lpEnvironment,LPCSTR lpCurrentDirectory,
                   LPSTARTUPINFOA lpStartupInfo,LPPROCESS_INFORMATION lpProcessInformation)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404984. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CreateProcessA(lpApplicationName,lpCommandLine,lpProcessAttributes,lpThreadAttributes,
                         bInheritHandles,dwCreationFlags,lpEnvironment,lpCurrentDirectory,
                         lpStartupInfo,lpProcessInformation);
  return BVar1;
}



/* ==== KERNEL32.DLL::GetFileAttributesA @ 0040498a ==== 
 * signature: DWORD __stdcall GetFileAttributesA(LPCSTR lpFileName)
 * body: 0040498a-0040498f
 * thunk to: KERNEL32.DLL::GetFileAttributesA
 */

DWORD GetFileAttributesA(LPCSTR lpFileName)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040498a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileAttributesA(lpFileName);
  return DVar1;
}



/* ==== KERNEL32.DLL::VirtualAlloc @ 00404990 ==== 
 * signature: LPVOID __stdcall VirtualAlloc(LPVOID lpAddress, SIZE_T dwSize, DWORD flAllocationType, DWORD flProtect)
 * body: 00404990-00404995
 * thunk to: KERNEL32.DLL::VirtualAlloc
 */

LPVOID VirtualAlloc(LPVOID lpAddress,SIZE_T dwSize,DWORD flAllocationType,DWORD flProtect)

{
  LPVOID pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = VirtualAlloc(lpAddress,dwSize,flAllocationType,flProtect);
  return pvVar1;
}



/* ==== KERNEL32.DLL::GetModuleHandleA @ 00404996 ==== 
 * signature: HMODULE __stdcall GetModuleHandleA(LPCSTR lpModuleName)
 * body: 00404996-0040499b
 * thunk to: KERNEL32.DLL::GetModuleHandleA
 */

HMODULE GetModuleHandleA(LPCSTR lpModuleName)

{
  HMODULE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404996. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetModuleHandleA(lpModuleName);
  return pHVar1;
}



/* ==== KERNEL32.DLL::GetVersion @ 0040499c ==== 
 * signature: DWORD __stdcall GetVersion(void)
 * body: 0040499c-004049a1
 * thunk to: KERNEL32.DLL::GetVersion
 */

DWORD GetVersion(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040499c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetVersion();
  return DVar1;
}



/* ==== KERNEL32.DLL::GetCommandLineA @ 004049a2 ==== 
 * signature: LPSTR __stdcall GetCommandLineA(void)
 * body: 004049a2-004049a7
 * thunk to: KERNEL32.DLL::GetCommandLineA
 */

LPSTR GetCommandLineA(void)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004049a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetCommandLineA();
  return pCVar1;
}



/* ==== KERNEL32.DLL::GetModuleFileNameA @ 004049a8 ==== 
 * signature: DWORD __stdcall GetModuleFileNameA(HMODULE hModule, LPSTR lpFilename, DWORD nSize)
 * body: 004049a8-004049ad
 * thunk to: KERNEL32.DLL::GetModuleFileNameA
 */

DWORD GetModuleFileNameA(HMODULE hModule,LPSTR lpFilename,DWORD nSize)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004049a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetModuleFileNameA(hModule,lpFilename,nSize);
  return DVar1;
}



/* ==== KERNEL32.DLL::GetEnvironmentStrings @ 004049ae ==== 
 * signature: LPCH __stdcall GetEnvironmentStrings(void)
 * body: 004049ae-004049b3
 * thunk to: KERNEL32.DLL::GetEnvironmentStrings
 */

LPCH GetEnvironmentStrings(void)

{
  LPCH pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004049ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetEnvironmentStrings();
  return pCVar1;
}



/* ==== KERNEL32.DLL::ExitProcess @ 004049b4 ==== 
 * signature: noreturn void __stdcall ExitProcess(UINT uExitCode)
 * body: 004049b4-004049b9
 * thunk to: KERNEL32.DLL::ExitProcess
 */

void ExitProcess(UINT uExitCode)

{
                    /* WARNING: Could not recover jumptable at 0x004049b4. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  ExitProcess(uExitCode);
  return;
}



/* ==== KERNEL32.DLL::GetLastError @ 004049ba ==== 
 * signature: DWORD __stdcall GetLastError(void)
 * body: 004049ba-004049bf
 * thunk to: KERNEL32.DLL::GetLastError
 */

DWORD GetLastError(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004049ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLastError();
  return DVar1;
}



/* ==== KERNEL32.DLL::GetCurrentDirectoryA @ 004049c0 ==== 
 * signature: DWORD __stdcall GetCurrentDirectoryA(DWORD nBufferLength, LPSTR lpBuffer)
 * body: 004049c0-004049c5
 * thunk to: KERNEL32.DLL::GetCurrentDirectoryA
 */

DWORD GetCurrentDirectoryA(DWORD nBufferLength,LPSTR lpBuffer)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004049c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentDirectoryA(nBufferLength,lpBuffer);
  return DVar1;
}


