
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


