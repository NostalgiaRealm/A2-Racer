
/* ==== access_ @ 0040a4a0 ==== 
 * signature: undefined access_(void)
 * body: 0040a4a0-0040a4a0
 */

/* WARNING: Unable to track spacebase fully for stack */

undefined4 __fastcall access_(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  char in_AL;
  ATOM AVar5;
  HICON pHVar6;
  HCURSOR pHVar7;
  undefined2 extraout_var;
  int iVar8;
  HWND pHVar9;
  char *pcVar10;
  int extraout_EDX;
  undefined4 unaff_EBX;
  HWND pHVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  int *piVar16;
  int *piVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined4 *puVar20;
  undefined1 *puVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  undefined4 unaff_ESI;
  undefined8 uVar26;
  undefined4 *in_stack_00000001;
  
  pHVar11 = (HWND)CONCAT22((short)((uint)unaff_EBX >> 0x10),
                           CONCAT11((char)((uint)unaff_EBX >> 8) + in_AL,(byte)unaff_EBX));
  *(byte *)&pHVar11->unused = (byte)pHVar11->unused & (byte)unaff_EBX;
  *(char *)(param_1 + -0x76dfdba4) = *(char *)(param_1 + -0x76dfdba4) + (char)param_1;
  in_stack_00000001[10] = unaff_ESI;
  puVar12 = in_stack_00000001 + -1;
  in_stack_00000001[-1] = &UNK_0040a4bb;
  pHVar6 = LoadIconA((HINSTANCE)*in_stack_00000001,(LPCSTR)in_stack_00000001[1]);
  *(undefined4 *)((int)puVar12 + -4) = 0x7f00;
  *(HWND *)((int)puVar12 + -8) = pHVar11;
  *(HICON *)((int)puVar12 + 0x24) = pHVar6;
  puVar13 = (undefined1 *)((int)puVar12 + -0xc);
  *(undefined **)((int)puVar12 + -0xc) = &UNK_0040a4cb;
  pHVar7 = LoadCursorA(*(HINSTANCE *)((int)puVar12 + -8),*(LPCSTR *)((int)puVar12 + -4));
  uVar1 = *(undefined4 *)(puVar13 + 0x44);
  *(undefined1 **)(puVar13 + -4) = puVar13 + 0x10;
  *(HCURSOR *)(puVar13 + 0x28) = pHVar7;
  *(HWND *)(puVar13 + 0x2c) = pHVar11;
  *(HWND *)(puVar13 + 0x30) = pHVar11;
  *(undefined4 *)(puVar13 + 0x34) = uVar1;
  puVar14 = puVar13 + -8;
  *(undefined **)(puVar13 + -8) = &UNK_0040a4ea;
  AVar5 = RegisterClassA(*(WNDCLASSA **)(puVar13 + -4));
  *(char **)(puVar14 + -4) = s_____init_xvgalib_____00430fb4;
  *(undefined **)(puVar14 + -8) = &UNK_0040a4f4;
  FUN_00408060((char *)CONCAT22(extraout_var,AVar5));
  *(HWND *)(puVar14 + -4) = pHVar11;
  *(undefined4 *)(puVar14 + -8) = unaff_ESI;
  *(HWND *)(puVar14 + -0xc) = pHVar11;
  *(HWND *)(puVar14 + -0x10) = pHVar11;
  *(undefined4 *)(puVar14 + -0x14) = 1;
  puVar15 = puVar14 + -0x18;
  *(undefined **)(puVar14 + -0x18) = &UNK_0040a505;
  iVar8 = GetSystemMetrics(*(int *)(puVar14 + -0x14));
  *(int *)(puVar15 + -4) = iVar8;
  *(HWND *)(puVar15 + -8) = pHVar11;
  piVar16 = (int *)(puVar15 + -0xc);
  *(undefined **)(puVar15 + -0xc) = &UNK_0040a509;
  iVar8 = GetSystemMetrics(*(int *)(puVar15 + -8));
  piVar16[-1] = iVar8;
  piVar16[-2] = (int)pHVar11;
  piVar16[-3] = (int)pHVar11;
  piVar16[-4] = 0x80000000;
  piVar16[-5] = piVar16[0x17];
  piVar16[-6] = uVar1;
  piVar16[-7] = 0x40000;
  piVar17 = piVar16 + -8;
  piVar16[-8] = (int)&UNK_0040a522;
  pHVar9 = CreateWindowExA(piVar16[-7],(LPCSTR)piVar16[-6],(LPCSTR)piVar16[-5],piVar16[-4],
                           piVar16[-3],piVar16[-2],piVar16[-1],*piVar16,(HWND)piVar16[1],
                           (HMENU)piVar16[2],(HINSTANCE)piVar16[3],(LPVOID)piVar16[4]);
  DAT_0043ea20 = pHVar9;
  if (pHVar9 == pHVar11) {
    *(char **)((int)piVar17 + -4) = s_failure_to_make_window_00430fcc;
    *(undefined **)((int)piVar17 + -8) = &UNK_0040a535;
    FUN_00408060((char *)pHVar9);
    return 0;
  }
  *(char **)((int)piVar17 + -4) = s_window_defined_00430fe4;
  *(undefined **)((int)piVar17 + -8) = &UNK_0040a54b;
  FUN_00408060((char *)pHVar9);
  pHVar9 = DAT_0043ea20;
  *(undefined4 *)((int)piVar17 + -4) = *(undefined4 *)((int)piVar17 + 0x40);
  *(HWND *)((int)piVar17 + -8) = pHVar9;
  puVar18 = (undefined1 *)((int)piVar17 + -0xc);
  *(undefined **)((int)piVar17 + -0xc) = &UNK_0040a560;
  ShowWindow(*(HWND *)((int)piVar17 + -8),*(int *)((int)piVar17 + -4));
  *(HWND *)(puVar18 + -4) = DAT_0043ea20;
  puVar19 = puVar18 + -8;
  *(undefined **)(puVar18 + -8) = &UNK_0040a56c;
  pcVar10 = (char *)UpdateWindow(*(HWND *)(puVar18 + -4));
  uRam0043ea40 = 1;
  *(char **)(puVar19 + -4) = s_starting_direct_draw_driver_sear_00430ff4;
  *(undefined **)(puVar19 + -8) = &UNK_0040a580;
  FUN_00408060(pcVar10);
  *(undefined **)(puVar19 + -4) = &UNK_0040a588;
  pcVar10 = (char *)FUN_00407170();
  *(char **)(puVar19 + -4) = s_Finished_search_00431018;
  *(undefined **)(puVar19 + -8) = &UNK_0040a592;
  FUN_00408060(pcVar10);
  pHVar9 = DAT_0043ea44;
  if (DAT_0043ea44 == pHVar11) {
    *(char **)(puVar19 + -4) = s_create_direct_draw_object_0043102c;
    *(undefined **)(puVar19 + -8) = &UNK_0040a5a8;
    iVar8 = FUN_00408060((char *)pHVar9);
    *(undefined4 *)(puVar19 + -4) = DAT_0042ec90;
    *(undefined **)(puVar19 + -8) = &UNK_0040a5b7;
    iVar8 = FUN_00407190(iVar8);
    *(HWND *)(puVar19 + -4) = pHVar11;
    *(int ***)(puVar19 + -8) = &DAT_0043ea0c;
    *(int *)(puVar19 + -0xc) = iVar8;
    *(undefined **)(puVar19 + -0x10) = &UNK_0040a5c6;
    pHVar9 = (HWND)DirectDrawCreate();
    if (pHVar9 != pHVar11) {
      *(HWND *)(puVar19 + -4) = pHVar9;
      *(undefined **)(puVar19 + -8) = &UNK_0040a5d0;
      pcVar10 = FUN_00408490((int)pHVar9);
      *(char **)(puVar19 + -4) = pcVar10;
      *(undefined4 *)(puVar19 + -8) = 0x3cb;
      *(char **)(puVar19 + -0xc) = s_initlib_cpp_00431048;
      *(char **)(puVar19 + -0x10) = s__s__d____could_not_create_dd_obj_00431054;
      *(undefined **)(puVar19 + -0x14) = &UNK_0040a5e8;
      pHVar9 = (HWND)FUN_00408230(pcVar10);
    }
    DAT_0043ea44 = (HWND)0x1;
  }
  if (pHRam0043ea54 == pHVar11) {
    *(char **)(puVar19 + -4) = s_set_cooperative_level_00431080;
    *(undefined **)(puVar19 + -8) = &UNK_0040a607;
    FUN_00408060((char *)pHVar9);
    piVar4 = DAT_0043ea0c;
    iVar8 = *DAT_0043ea0c;
    *(undefined4 *)(puVar19 + -4) = DAT_0042ec88;
    *(HWND *)(puVar19 + -8) = DAT_0043ea20;
    *(int **)(puVar19 + -0xc) = piVar4;
    pcVar2 = *(code **)(iVar8 + 0x50);
    puVar20 = (undefined4 *)(puVar19 + -0x10);
    puVar19 = puVar19 + -0x10;
    *puVar20 = &UNK_0040a623;
    pHVar9 = (HWND)(*pcVar2)();
    if (pHVar9 != pHVar11) {
      *(HWND *)(puVar19 + -4) = pHVar9;
      *(undefined **)(puVar19 + -8) = &UNK_0040a62d;
      pcVar10 = FUN_00408490((int)pHVar9);
      *(char **)(puVar19 + -4) = pcVar10;
      *(undefined4 *)(puVar19 + -8) = 0x3d5;
      *(char **)(puVar19 + -0xc) = s_initlib_cpp_00431098;
      *(char **)(puVar19 + -0x10) = s__s__d____could_not_set_cooperati_004310a4;
      *(undefined **)(puVar19 + -0x14) = &UNK_0040a645;
      FUN_00408230(pcVar10);
    }
    pHRam0043ea54 = (HWND)0x1;
  }
  piVar4 = DAT_0043ea0c;
  *(undefined4 *)(puVar19 + -4) = 0x43ea14;
  *(undefined **)(puVar19 + -8) = &DAT_00429858;
  *(int **)(puVar19 + -0xc) = piVar4;
  pcVar2 = *(code **)*piVar4;
  puVar21 = puVar19 + -0x10;
  *(undefined **)(puVar19 + -0x10) = &UNK_0040a666;
  pHVar9 = (HWND)(*pcVar2)();
  if (pHVar9 != pHVar11) {
    *(HWND *)(puVar21 + -4) = pHVar9;
    *(undefined **)(puVar21 + -8) = &UNK_0040a670;
    pcVar10 = FUN_00408490((int)pHVar9);
    *(char **)(puVar21 + -4) = pcVar10;
    *(undefined4 *)(puVar21 + -8) = 0x3db;
    *(char **)(puVar21 + -0xc) = s_initlib_cpp_004310d4;
    *(char **)(puVar21 + -0x10) = s__s__d____could_not_query_interfa_004310e0;
    *(undefined **)(puVar21 + -0x14) = &UNK_0040a688;
    FUN_00408230(pcVar10);
  }
  *(undefined **)(puVar21 + -4) = &UNK_0040a690;
  FUN_004072b0();
  *(undefined4 *)(puVar21 + -4) = DAT_0042ec78;
  puVar22 = (undefined4 *)(puVar21 + -8);
  *(undefined **)(puVar21 + -8) = &UNK_0040a69b;
  iVar8 = func_0x00407310();
  if (iVar8 == 0) {
    *puVar22 = s_could_not_find_mode_00431114;
    puVar22[-1] = &UNK_0040a6ac;
    FUN_00408060((char *)0x0);
  }
  iVar8 = DAT_0042ec80;
  pcVar10 = DAT_0042ec7c;
  *puVar22 = DAT_0042ec84;
  puVar22[-1] = iVar8;
  puVar22[-2] = pcVar10;
  puVar22[-3] = s_set_display_mode__dx_dx_d_0043112c;
  puVar22[-4] = &UNK_0040a6cd;
  FUN_00408060(pcVar10);
  piVar4 = piRam0043ea14;
  uVar1 = DAT_0042ec84;
  *puVar22 = pHVar11;
  puVar22[-1] = pHVar11;
  iVar8 = *piVar4;
  puVar22[-2] = uVar1;
  puVar22[-3] = DAT_0042ec80;
  puVar22[-4] = DAT_0042ec7c;
  puVar22[-5] = piVar4;
  pcVar2 = *(code **)(iVar8 + 0x54);
  puVar23 = puVar22 + -6;
  puVar22[-6] = &UNK_0040a6f2;
  uVar26 = (*pcVar2)();
  iVar8 = (int)((ulonglong)uVar26 >> 0x20);
  pHVar9 = (HWND)uVar26;
  if (pHVar9 != pHVar11) {
    *(HWND *)((int)puVar23 + -4) = pHVar9;
    *(undefined **)((int)puVar23 + -8) = &UNK_0040a6fc;
    pcVar10 = FUN_00408490((int)pHVar9);
    *(char **)((int)puVar23 + -4) = pcVar10;
    *(undefined4 *)((int)puVar23 + -8) = 1000;
    *(char **)((int)puVar23 + -0xc) = s_initlib_cpp_00431148;
    *(char **)((int)puVar23 + -0x10) = s__s__d____could_not_set_display_m_00431154;
    *(undefined **)((int)puVar23 + -0x14) = &UNK_0040a714;
    FUN_00408230(pcVar10);
    iVar8 = extraout_EDX;
  }
  iVar3 = DAT_0042ec80;
  pcVar10 = DAT_0042ec7c;
  *(int *)((int)puVar23 + -4) = DAT_0042ec80;
  *(char **)((int)puVar23 + -8) = pcVar10;
  *(HWND *)((int)puVar23 + -0xc) = pHVar11;
  *(HWND *)((int)puVar23 + -0x10) = pHVar11;
  *(undefined **)((int)puVar23 + -0x14) = &UNK_0040a72b;
  FUN_00412d50(iVar3,iVar8,(int)pHVar11,(int)pcVar10);
  puVar24 = (undefined1 *)((int)puVar23 + -4);
  *(undefined **)((int)puVar23 + -4) = &UNK_0040a733;
  pcVar10 = (char *)func_0x00409e70();
  *(char **)(puVar24 + -4) = s_screen_update_00431180;
  *(undefined **)(puVar24 + -8) = &UNK_0040a73d;
  FUN_00408060(pcVar10);
  puVar25 = puVar24 + -4;
  *(undefined **)(puVar24 + -4) = &UNK_0040a745;
  pcVar10 = (char *)func_0x00409a80();
  *(char **)(puVar25 + -4) = s_init_input_00431190;
  *(undefined **)(puVar25 + -8) = &UNK_0040a74f;
  pcVar10 = (char *)FUN_00408060(pcVar10);
  *(char **)(puVar25 + -4) = s_system_info_0043119c;
  *(undefined **)(puVar25 + -8) = &UNK_0040a75c;
  FUN_00408060(pcVar10);
  *(undefined **)(puVar25 + -4) = &UNK_0040a764;
  FUN_00406d30();
  return 1;
}


