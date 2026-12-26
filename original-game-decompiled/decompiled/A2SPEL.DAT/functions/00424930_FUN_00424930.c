
/* ==== FUN_00424930 @ 00424930 ==== 
 * signature: undefined8 __watcall FUN_00424930(undefined8 * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00424930-004249d6;004249da-004249ff;00424a03-00424a77;00424a7b-00424af8;00424afc-00424b62;00424b66-00424b9f;00424ba3-00424bcb;00424bcf-00424c15;00424c19-00424c65;00424c69-00424ca1
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004249d7-004249d9 00424a00-00424a02 00424a78-00424a7a 00424af9-00424afb 00424b63-00424b65 00424ba0-00424ba2 00424bcc-00424bce 00424c16-00424c18 00424c66-00424c68
 */

undefined8 * __watcall
FUN_00424930(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  undefined8 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong *plVar6;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *pbVar7;
  int *piVar8;
  byte *extraout_ECX_01;
  byte *extraout_ECX_02;
  byte *extraout_ECX_03;
  byte *extraout_ECX_04;
  byte *extraout_ECX_05;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  int extraout_EDX_07;
  undefined4 extraout_EDX_08;
  byte *pbVar9;
  undefined4 *puVar10;
  char **ppcVar11;
  char **ppcVar12;
  int **ppiVar13;
  undefined8 uVar14;
  int *piStack_50;
  undefined4 uStack_4c;
  longlong *plStack_48;
  char *pcStack_44;
  int *piStack_40;
  byte *pbStack_3c;
  int *piStack_38;
  int *piStack_34;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  int local_20;
  byte local_1c [4];
  undefined4 local_18;
  
  puVar1 = FUN_004248df(__return_storage_ptr__,param_1,param_2);
  local_18 = 0x4001000;
  if ((int)DAT_004592ec < 9) {
    pbVar9 = local_1c;
    piStack_34 = (int *)0x42499a;
    debugmsg(puVar1,0x4001000,pbVar9);
    piVar2 = (int *)load_pcx_file_surface(__return_storage_ptr__,&local_20);
  }
  else {
    piStack_34 = (int *)0x42495f;
    debugmsg(puVar1,0x4001000,DAT_004592ec);
    pbVar9 = local_1c;
    piStack_34 = (int *)0x42498a;
    uVar14 = load_pcx_file_surface_2
                       (0x1800,&local_20,(undefined4 *)(DAT_004596d0 * 0x80 + DAT_004767a8 + 0x48));
    piVar2 = (int *)uVar14;
  }
  piStack_34 = (int *)&DAT_00430091;
  pbStack_3c = (byte *)0x4249b9;
  piStack_38 = piVar2;
  uVar14 = (**(code **)*piVar2)();
  uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
  if ((undefined8 *)uVar14 != (undefined8 *)0x0) {
    pbStack_3c = (byte *)0x4249c2;
    pbVar7 = extraout_ECX;
    pbStack_3c = (byte *)FUN_0041c32c((undefined8 *)uVar14,uVar3,pbVar9);
    piStack_40 = (int *)0x101;
    pcStack_44 = s_texture_cpp_0044e9fa;
    plStack_48 = (longlong *)s__s__d____D3DError____s_0044ea06;
                    /* WARNING: Subroutine does not return */
    uStack_4c = 0x4249d7;
    fatal_exit((longlong *)pbStack_3c,extraout_EDX,(uint)pbVar9,pbVar7);
  }
  if ((int)DAT_004592ec < 9) {
    if (DAT_004596c4 == -1) {
      pbStack_3c = (byte *)0x112;
      piStack_40 = (int *)s_texture_cpp_0044ea87;
      pcStack_44 = s__s__d____Invalid_8_bit_pixel_for_0044ea93;
                    /* WARNING: Subroutine does not return */
      plStack_48 = (longlong *)0x424a78;
      fatal_exit((longlong *)0x0,uVar3,(uint)pbVar9,extraout_ECX);
    }
    pbStack_3c = (byte *)s_pixel_format_<__8_while_creating_0044eaba;
    piStack_40 = (int *)0x424a85;
    debugmsg(0,uVar3,pbVar9);
    pbStack_3c = (byte *)0x424ab1;
    uVar3 = create_surface_5(puStack_2c,uStack_28);
    *(undefined4 *)(DAT_00476798 + 4 + (int)puVar1 * 0xc) = uVar3;
    pbVar9 = DAT_004764a4;
    pbStack_3c = DAT_004764a4;
    piStack_40 = *(int **)(DAT_00476798 + 4 + (int)puVar1 * 0xc);
    pcStack_44 = (char *)0x424adb;
    uVar14 = (**(code **)(*piStack_40 + 0x7c))();
    uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
    if ((undefined8 *)uVar14 != (undefined8 *)0x0) {
      pbStack_3c = (byte *)0x424ae4;
      pbVar7 = extraout_ECX_00;
      pbStack_3c = (byte *)FUN_0041c32c((undefined8 *)uVar14,uVar3,pbVar9);
      piStack_40 = (int *)0x11a;
      pcStack_44 = s_texture_cpp_0044eaec;
      plStack_48 = (longlong *)s__s__d____D3DError_setting_textur_0044eaf8;
                    /* WARNING: Subroutine does not return */
      uStack_4c = 0x424af9;
      fatal_exit((longlong *)pbStack_3c,extraout_EDX_01,(uint)pbVar9,pbVar7);
    }
    pbStack_3c = (byte *)s_setting_color_key_0044eb29;
    piVar8 = (int *)0xff;
    piStack_40 = (int *)0x424b0b;
    uVar4 = debugmsg(0,uVar3,pbVar9);
    uVar3 = extraout_EDX_02;
    piStack_38 = piVar8;
    piStack_34 = piVar8;
  }
  else {
    if (DAT_004596d0 == -1) {
      pbStack_3c = (byte *)0x109;
      piStack_40 = (int *)s_texture_cpp_0044ea1f;
      pcStack_44 = s__s__d____Invalid_rgb_pixel_forma_0044ea2b;
                    /* WARNING: Subroutine does not return */
      plStack_48 = (longlong *)0x424a00;
      fatal_exit((longlong *)0x0,uVar3,(uint)pbVar9,extraout_ECX);
    }
    pbStack_3c = (byte *)s_pixel_format_>_8_while_creating_t_0044ea50;
    piStack_40 = (int *)0x424a0d;
    debugmsg(0,uVar3,pbVar9);
    pbStack_3c = (byte *)0x424a34;
    uVar3 = create_surface_5(puStack_2c,uStack_28);
    iVar5 = DAT_00476798;
    pbVar9 = (byte *)((int)puVar1 * 0xc);
    pbStack_3c = (byte *)s_done_0044ea81;
    *(undefined4 *)(pbVar9 + DAT_00476798 + 4) = uVar3;
    piStack_40 = (int *)0x424a53;
    uVar4 = debugmsg(iVar5,uVar3,pbVar9);
    uVar3 = extraout_EDX_00;
  }
  pbStack_3c = (byte *)s_query_for_the_interface_0044eb3c;
  piStack_40 = (int *)0x424b1f;
  debugmsg(uVar4,uVar3,pbVar9);
  iVar5 = (int)puVar1 * 0xc + DAT_00476798;
  pbStack_3c = (byte *)(iVar5 + 8);
  pcStack_44 = *(char **)(iVar5 + 4);
  piStack_40 = (int *)&DAT_00430091;
  puVar10 = *(undefined4 **)pcStack_44;
  plStack_48 = (longlong *)0x424b45;
  ppcVar11 = &pcStack_44;
  ppcVar12 = &pcStack_44;
  uVar14 = (*(code *)*puVar10)();
  if ((undefined8 *)uVar14 != (undefined8 *)0x0) {
    plStack_48 = (longlong *)0x424b4e;
    pbVar9 = extraout_ECX_01;
    plStack_48 = FUN_0041c32c((undefined8 *)uVar14,(int)((ulonglong)uVar14 >> 0x20),puVar10);
    uStack_4c = 0x125;
    piStack_50 = (int *)s_texture_cpp_0044eb55;
                    /* WARNING: Subroutine does not return */
    fatal_exit(plStack_48,extraout_EDX_03,(uint)puVar10,pbVar9);
  }
  uStack_4c = 8;
  piStack_50 = *(int **)(DAT_00476798 + 4 + (int)puVar1 * 0xc);
  ppiVar13 = &piStack_50;
  plStack_48 = (longlong *)&pcStack_44;
  uVar14 = (**(code **)(*piStack_50 + 0x74))();
  if ((undefined8 *)uVar14 != (undefined8 *)0x0) {
    pbVar9 = extraout_ECX_02;
    plVar6 = dd_error_string((undefined8 *)uVar14,(int)((ulonglong)uVar14 >> 0x20),&pcStack_44);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar6,extraout_EDX_04,(uint)ppcVar11,pbVar9);
  }
  uVar14 = (**(code **)(*piVar2 + 0x74))(piVar2,8);
  uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
  if ((undefined8 *)uVar14 != (undefined8 *)0x0) {
    pbVar9 = extraout_ECX_03;
    plVar6 = dd_error_string((undefined8 *)uVar14,uVar3,&pcStack_44);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar6,extraout_EDX_05,(uint)ppcVar12,pbVar9);
  }
  debugmsg(0,uVar3,(byte *)&pcStack_44);
  piVar8 = *(int **)(DAT_00476798 + 8 + (int)puVar1 * 0xc);
  uVar14 = (**(code **)(*piVar8 + 0x18))(piVar8,&piStack_50);
  if ((undefined8 *)uVar14 != (undefined8 *)0x0) {
    pbVar9 = extraout_ECX_04;
    plVar6 = FUN_0041c32c((undefined8 *)uVar14,(int)((ulonglong)uVar14 >> 0x20),&piStack_50);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar6,extraout_EDX_06,(uint)ppiVar13,pbVar9);
  }
  debugmsg(0,(int)puVar1 << 2,(byte *)&piStack_50);
  iVar5 = DAT_00476798 + (extraout_EDX_07 - (int)puVar1) * 4;
  puVar10 = *(undefined4 **)(iVar5 + 8);
  pbVar9 = (byte *)*puVar10;
  piVar8 = DAT_004764fc;
  uVar14 = (**(code **)(pbVar9 + 0x10))(puVar10,DAT_004764fc,iVar5);
  uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
  if ((undefined8 *)uVar14 != (undefined8 *)0x0) {
    pbVar7 = extraout_ECX_05;
    plVar6 = FUN_0041c32c((undefined8 *)uVar14,uVar3,pbVar9);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar6,extraout_EDX_08,(uint)pbVar9,pbVar7);
  }
  debugmsg(0,uVar3,pbVar9);
  (**(code **)(*piVar2 + 8))(piVar2);
  uVar14 = (**(code **)(*piVar8 + 8))(piVar8);
  debugmsg((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),pbVar9);
  return puVar1;
}


