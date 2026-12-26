
/* ==== init_lib_surfaces @ 0041564b ==== 
 * signature: undefined8 __watcall init_lib_surfaces(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0041564b-004156f2;004156f6-004157e2;004157e6-00415956
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004156f3-004156f5 004157e3-004157e5
 */

undefined8 * __watcall
init_lib_surfaces(undefined8 *__return_storage_ptr__,undefined4 param_1,byte *param_2)

{
  longlong *plVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  byte *extraout_ECX;
  byte *pbVar5;
  byte *extraout_ECX_00;
  byte *pbVar6;
  undefined4 extraout_EDX;
  undefined4 uVar7;
  undefined4 extraout_EDX_00;
  uint extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  uint extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  uint extraout_EDX_09;
  undefined4 extraout_EDX_10;
  undefined4 extraout_EDX_11;
  undefined4 extraout_EDX_12;
  uint extraout_EDX_13;
  undefined4 extraout_EDX_14;
  undefined4 extraout_EDX_15;
  undefined4 extraout_EDX_16;
  undefined4 extraout_EDX_17;
  uint extraout_EDX_18;
  undefined4 extraout_EDX_19;
  undefined8 uVar8;
  byte local_88 [20];
  int local_74;
  undefined4 local_20;
  byte abStack_1c [4];
  
  if (DAT_00475f54 == 0) {
    while( true ) {
      pbVar6 = local_88;
      param_2 = local_88;
      memset_(local_88,0);
      local_88[0] = 0x6c;
      local_88[1] = 0;
      local_88[2] = 0;
      local_88[3] = 0;
      if (DAT_004592f4 == 0) {
        local_88[4] = 1;
        local_88[5] = 0;
        local_88[6] = 0;
        local_88[7] = 0;
        local_20 = 0x2200;
        uVar7 = extraout_EDX;
      }
      else {
        uVar7 = 0x2218;
        local_88[4] = 0x21;
        local_88[5] = 0;
        local_88[6] = 0;
        local_88[7] = 0;
        local_20 = 0x2218;
      }
      local_74 = DAT_004592f4;
      debugmsg(DAT_004592f4,uVar7,(byte *)0x6c);
      uVar8 = (**(code **)(*DAT_00475f1c + 0x18))(DAT_00475f1c,local_88,&DAT_00475f24,0);
      uVar7 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if ((undefined8 *)uVar8 != (undefined8 *)0x0) {
        pbVar5 = extraout_ECX;
        plVar1 = dd_error_string((undefined8 *)uVar8,uVar7,local_88);
                    /* WARNING: Subroutine does not return */
        fatal_exit(plVar1,extraout_EDX_00,(uint)pbVar6,pbVar5);
      }
      debugmsg(0,uVar7,local_88);
      iVar2 = xvga_check_lock_ability(0,extraout_EDX_01);
      if (iVar2 != 0) break;
      __return_storage_ptr__ = (undefined8 *)0x0;
      param_1 = extraout_EDX_02;
      if ((DAT_004592f4 == 0) || (DAT_00475f64 != 0)) goto LAB_00415776;
      (**(code **)(*DAT_00475f24 + 8))(DAT_00475f24);
      DAT_004592f4 = 0;
    }
    DAT_00475f3c = 1;
    uVar7 = get_surface_ptr_4(DAT_00475f24,&DAT_00475f30);
    debugmsg(uVar7,uVar7,param_2);
    uVar7 = reset_surface_ptr_2();
    __return_storage_ptr__ = (undefined8 *)debugmsg(uVar7,extraout_EDX_03,param_2);
    param_1 = extraout_EDX_04;
LAB_00415776:
    DAT_00475f54 = 1;
  }
  if (DAT_00475f58 != 0) goto LAB_004158aa;
  if (DAT_004592f4 == 0) {
    param_2 = (byte *)0x2800;
    debugmsg(__return_storage_ptr__,param_1,(byte *)0x2800);
    DAT_00475f28 = (byte *)create_surface_2(DAT_004592e4,DAT_004592e8);
    iVar2 = xvga_check_lock_ability(1,extraout_EDX_09);
    __return_storage_ptr__ = (undefined8 *)0x0;
    param_1 = extraout_EDX_10;
    if (iVar2 != 0) {
      DAT_00475f40 = 1;
      get_surface_ptr_4(DAT_00475f28,&DAT_00475f34);
      param_2 = DAT_00475f28;
      uVar3 = reset_surface_ptr_2();
      uVar7 = extraout_EDX_11;
      goto LAB_00415898;
    }
  }
  else {
    debugmsg(__return_storage_ptr__,param_1,param_2);
    abStack_1c[0] = 4;
    abStack_1c[1] = 0;
    abStack_1c[2] = 0;
    abStack_1c[3] = 0;
    param_2 = abStack_1c;
    uVar8 = (**(code **)(*DAT_00475f24 + 0x30))(DAT_00475f24,param_2,&DAT_00475f28);
    uVar7 = (undefined4)((ulonglong)uVar8 >> 0x20);
    if ((undefined8 *)uVar8 != (undefined8 *)0x0) {
      pbVar6 = extraout_ECX_00;
      plVar1 = dd_error_string((undefined8 *)uVar8,uVar7,param_2);
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar1,extraout_EDX_05,(uint)param_2,pbVar6);
    }
    debugmsg(0,uVar7,param_2);
    iVar2 = xvga_check_lock_ability(1,extraout_EDX_06);
    __return_storage_ptr__ = (undefined8 *)0x0;
    param_1 = extraout_EDX_07;
    if (iVar2 != 0) {
      DAT_00475f40 = 1;
      get_surface_ptr_4(DAT_00475f28,&DAT_00475f34);
      param_2 = DAT_00475f28;
      uVar3 = reset_surface_ptr_2();
      uVar7 = extraout_EDX_08;
LAB_00415898:
      __return_storage_ptr__ = (undefined8 *)debugmsg(uVar3,uVar7,param_2);
      param_1 = extraout_EDX_12;
    }
  }
  DAT_00475f58 = 1;
LAB_004158aa:
  if (DAT_00475f5c == 0) {
    param_2 = (byte *)0x2800;
    DAT_00475f2c = (byte *)create_surface_2(DAT_004592e4,DAT_004592e8);
    iVar2 = xvga_check_lock_ability(2,extraout_EDX_13);
    __return_storage_ptr__ = (undefined8 *)0x0;
    param_1 = extraout_EDX_14;
    if (iVar2 != 0) {
      DAT_00475f44 = 1;
      get_surface_ptr_4(DAT_00475f2c,&DAT_00475f38);
      param_2 = DAT_00475f2c;
      __return_storage_ptr__ = (undefined8 *)reset_surface_ptr_2();
      param_1 = extraout_EDX_15;
    }
    DAT_00475f5c = 1;
  }
  plVar1 = (longlong *)debugmsg(__return_storage_ptr__,param_1,param_2);
  plVar1 = init_xvga_palette(plVar1,extraout_EDX_16,(uint)param_2);
  puVar4 = (undefined8 *)debugmsg(plVar1,extraout_EDX_17,param_2);
  get_xvga_pixel_format(puVar4,0);
  clear_screen(2,extraout_EDX_18);
  puVar4 = (undefined8 *)clear_screen(1,0);
  puVar4 = xvga_flip_page(puVar4,extraout_EDX_19,param_2);
  return puVar4;
}


