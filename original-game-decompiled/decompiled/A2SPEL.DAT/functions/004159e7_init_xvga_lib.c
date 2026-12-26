
/* ==== init_xvga_lib @ 004159e7 ==== 
 * signature: undefined4 __watcall init_xvga_lib(LPCSTR param_1, int param_2)
 * body: 004159e7-00415b58;00415b5c-00415bb2;00415bb6-00415c3e;00415c42-00415c98
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00415b59-00415b5b 00415bb3-00415bb5 00415c3f-00415c41
 */

undefined4 __watcall init_xvga_lib(LPCSTR param_1,int param_2)

{
  ATOM AVar1;
  BOOL BVar2;
  undefined2 extraout_var;
  int iVar3;
  int nWidth;
  undefined8 *puVar4;
  longlong *plVar5;
  undefined4 uVar6;
  LPCSTR in_ECX;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  byte *pbVar7;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  uint extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  undefined4 extraout_EDX_11;
  undefined4 extraout_EDX_12;
  undefined4 extraout_EDX_13;
  undefined4 extraout_EDX_14;
  undefined4 extraout_EDX_15;
  undefined4 extraout_EDX_16;
  undefined4 extraout_EDX_17;
  HWND in_EBX;
  uint uVar8;
  undefined8 uVar9;
  HWND hWndParent;
  HMENU hMenu;
  LPVOID lpParam;
  WNDCLASSA local_38;
  
  time_((undefined8 *)&stack0xfffffff0,param_2,in_EBX);
  BVar2 = srand_();
  iVar3 = DAT_00475f4c;
  if (DAT_00475f4c == 0) {
    local_38.cbClsExtra = DAT_00475f4c;
    local_38.cbWndExtra = DAT_00475f4c;
    local_38.style = 3;
    local_38.lpfnWndProc = FUN_0042e5cd;
    local_38.hInstance = (HINSTANCE)param_1;
    local_38.hIcon = LoadIconA((HINSTANCE)param_1,&DAT_00007f00);
    local_38.hCursor = (HCURSOR)0x0;
    local_38.hbrBackground = (HBRUSH)0x0;
    AVar1 = RegisterClassA(&local_38);
    debugmsg(CONCAT22(extraout_var,AVar1),extraout_EDX,(byte *)in_EBX);
    lpParam = (LPVOID)0x0;
    hMenu = (HMENU)0x0;
    hWndParent = (HWND)0x0;
    iVar3 = GetSystemMetrics(1);
    nWidth = GetSystemMetrics(0);
    DAT_00475f48 = CreateWindowExA(0x40000,(LPCSTR)in_EBX,in_ECX,0x80000000,0,0,nWidth,iVar3,
                                   hWndParent,hMenu,(HINSTANCE)param_1,lpParam);
    if (DAT_00475f48 == (HWND)0x0) {
      debugmsg(0,extraout_EDX_00,(byte *)in_EBX);
      return 0;
    }
    debugmsg(DAT_00475f48,extraout_EDX_00,(byte *)in_EBX);
    in_EBX = DAT_00475f48;
    ShowWindow(DAT_00475f48,param_2);
    BVar2 = UpdateWindow(DAT_00475f48);
    DAT_00475f4c = 1;
    iVar3 = extraout_EDX_01;
  }
  puVar4 = (undefined8 *)debugmsg(BVar2,iVar3,(byte *)in_EBX);
  puVar4 = xvga_get_dd_info(puVar4,extraout_EDX_02,(uint)in_EBX);
  plVar5 = (longlong *)debugmsg(puVar4,extraout_EDX_03,(byte *)in_EBX);
  uVar6 = extraout_EDX_04;
  if (DAT_00475f50 == 0) {
    debugmsg(plVar5,extraout_EDX_04,(byte *)in_EBX);
    plVar5 = xvga_get_dd_guid(DAT_004592f8,extraout_EDX_05,(uint)in_EBX);
    uVar9 = DirectDrawCreate(plVar5,&DAT_00475f1c,0);
    uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
    if ((undefined8 *)uVar9 != (undefined8 *)0x0) {
      pbVar7 = extraout_ECX;
      plVar5 = dd_error_string((undefined8 *)uVar9,uVar6,in_EBX);
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar5,extraout_EDX_06,(uint)in_EBX,pbVar7);
    }
    DAT_00475f50 = 1;
    plVar5 = (longlong *)0x0;
  }
  if (DAT_00475f60 == 0) {
    debugmsg(plVar5,uVar6,(byte *)in_EBX);
    in_EBX = (HWND)*DAT_00475f1c;
    uVar9 = (*(code *)in_EBX[0x14].unused)(DAT_00475f1c,DAT_00475f48,DAT_004592f0);
    uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
    if ((undefined8 *)uVar9 != (undefined8 *)0x0) {
      pbVar7 = extraout_ECX_00;
      plVar5 = dd_error_string((undefined8 *)uVar9,uVar6,in_EBX);
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar5,extraout_EDX_07,(uint)in_EBX,pbVar7);
    }
    DAT_00475f60 = 1;
    plVar5 = (longlong *)0x0;
  }
  xvga_get_screen_mode_info(plVar5,uVar6,in_EBX);
  puVar4 = xvga_test_mode_available(DAT_004592e0,extraout_EDX_08,in_EBX);
  uVar6 = extraout_EDX_09;
  if (puVar4 == (undefined8 *)0x0) {
    debugmsg(0,extraout_EDX_09,(byte *)in_EBX);
    uVar6 = extraout_EDX_10;
  }
  debugmsg(DAT_004592e4,uVar6,(byte *)in_EBX);
  uVar8 = *DAT_00475f1c;
  uVar9 = (**(code **)(uVar8 + 0x54))(DAT_00475f1c,DAT_004592e4,DAT_004592e8,DAT_004592ec);
  if ((undefined8 *)uVar9 == (undefined8 *)0x0) {
    pbVar7 = DAT_004592e4;
    puVar4 = (undefined8 *)set_clipping_limit(0,0);
    puVar4 = init_lib_surfaces(puVar4,extraout_EDX_12,pbVar7);
    uVar6 = debugmsg(puVar4,extraout_EDX_13,pbVar7);
    uVar6 = do_screen_update(uVar6,extraout_EDX_14);
    uVar6 = debugmsg(uVar6,extraout_EDX_15,pbVar7);
    plVar5 = (longlong *)debugmsg(uVar6,extraout_EDX_16,pbVar7);
    xvga_get_system_info(plVar5,extraout_EDX_17,(uint)pbVar7);
    return 1;
  }
  pbVar7 = extraout_ECX_01;
  plVar5 = dd_error_string((undefined8 *)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar8);
                    /* WARNING: Subroutine does not return */
  fatal_exit(plVar5,extraout_EDX_11,uVar8,pbVar7);
}


