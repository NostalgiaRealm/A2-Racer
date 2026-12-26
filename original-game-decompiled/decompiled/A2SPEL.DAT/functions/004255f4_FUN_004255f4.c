
/* ==== FUN_004255f4 @ 004255f4 ==== 
 * signature: undefined * __watcall FUN_004255f4(undefined4 param_1, uint param_2)
 * body: 004255f4-00425635;00425639-00425755;00425759-00425798;004257a1-004257d5;004257d9-00425802;00425806-00425885;00425889-00425948;0042594c-00425998;0042599c-004259ed;004259f1-00425a3b;00425a3f-00425a90;00425a94-00425ad5
 */

undefined * __watcall FUN_004255f4(undefined8 *param_1,uint param_2)

{
  undefined4 *puVar1;
  longlong *plVar2;
  uint **ppuVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  byte *extraout_ECX_02;
  byte *extraout_ECX_03;
  byte *extraout_ECX_04;
  byte *extraout_ECX_05;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  uint in_EBX;
  code *pcVar8;
  uint uVar9;
  byte *pbVar10;
  uint **ppuVar11;
  uint *puVar12;
  int iVar13;
  undefined8 uVar14;
  int *piVar15;
  uint *puStack_5c;
  code **ppcStack_58;
  uint **ppuStack_54;
  undefined4 *puStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [4];
  uint *local_44;
  int local_40;
  uint *local_3c;
  code *local_38;
  uint *puStack_34;
  int iStack_30;
  undefined8 *local_2c;
  uint local_28;
  longlong *local_24;
  uint *local_20;
  int local_1c;
  uint *local_18;
  
  ppuStack_54 = (uint **)0x425607;
  local_28 = param_2;
  local_24 = FUN_004248df(param_1,param_2,in_EBX);
  local_2c = (undefined8 *)0x4001000;
  if ((int)local_28 < 1) {
    ppuStack_54 = (uint **)local_28;
    ppcStack_58 = (code **)0x251;
    puStack_5c = (uint *)s_texture_cpp_0044f414;
                    /* WARNING: Subroutine does not return */
    fatal_exit(local_24,0x4001000,local_28,in_ECX);
  }
  if (DAT_004592ec < 9) {
    ppuStack_54 = (uint **)s_pixel_format_<__8_while_loading_p_0044f46d;
    pbVar5 = (byte *)&local_40;
    ppcStack_58 = (code **)0x425687;
    debugmsg(local_24,0x4001000,pbVar5);
    ppuStack_54 = (uint **)0x425695;
    get_pcx_info(*(undefined8 **)param_1,&local_44,(int *)pbVar5);
  }
  else {
    ppuStack_54 = (uint **)s_pixel_format_>_8_while_loading_p_0044f449;
    pbVar5 = (byte *)&local_40;
    ppcStack_58 = (code **)0x425650;
    debugmsg(local_24,0x4001000,pbVar5);
    ppuStack_54 = (uint **)0x42565e;
    get_pcx_info(*(undefined8 **)param_1,&local_44,(int *)pbVar5);
  }
  ppcStack_58 = (code **)0x4256bc;
  ppuStack_54 = (uint **)local_28;
  local_20 = (uint *)create_surface_6(local_44,local_40,0x1800);
  ppuStack_54 = (uint **)0x4256cd;
  load_pcx_file_surface_4(*(undefined4 *)param_1,(int *)local_20);
  pcVar8 = __break;
  local_38 = __break;
  local_1c = local_28 - 1;
  puStack_5c = local_20;
  puVar12 = local_44;
  iVar13 = local_40;
  for (local_18 = (uint *)0x0; (int)local_18 < local_1c; local_18 = (uint *)((int)local_18 + 1)) {
    ppuStack_54 = &local_3c;
    ppcStack_58 = &local_38;
    uVar9 = *puStack_5c;
    uVar14 = (**(code **)(uVar9 + 0x30))();
    if ((undefined8 *)uVar14 != (undefined8 *)0x0) {
      ppuStack_54 = (uint **)0x425738;
      pbVar5 = extraout_ECX;
      ppuStack_54 = (uint **)dd_error_string((undefined8 *)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                                             uVar9);
      ppcStack_58 = *(code ***)((int)param_1 + 4);
      puStack_5c = local_18;
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)ppcStack_58,local_18,uVar9,pbVar5);
    }
    ppuStack_54 = (uint **)0x425769;
    pbVar5 = extraout_ECX;
    get_pcx_info(*(undefined8 **)((int)param_1 + 4),&puStack_34,&iStack_30);
    puVar12 = (uint *)((int)puVar12 >> 1);
    iVar13 = iVar13 >> 1;
    if ((puVar12 != puStack_34) || (iVar13 != iStack_30)) {
      ppuStack_54 = *(uint ***)((int)param_1 + 4);
      ppcStack_58 = (code **)iStack_30;
      puStack_5c = puStack_34;
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)ppuStack_54,iStack_30,(uint)puStack_34,pbVar5);
    }
    pcVar8 = (code *)0x0;
    ppuStack_54 = (uint **)0x425705;
    load_pcx_file_surface_4(*(undefined4 *)((int)param_1 + 4),(int *)local_3c);
    param_1 = (undefined8 *)((int)param_1 + 4);
    puStack_5c = local_3c;
  }
  ppuStack_54 = (uint **)auStack_48;
  ppcStack_58 = (code **)&DAT_00430091;
  puStack_5c = local_20;
  ppuVar11 = &puStack_5c;
  ppuVar3 = &puStack_5c;
  uVar14 = (**(code **)*local_20)();
  uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
  if ((undefined8 *)uVar14 != (undefined8 *)0x0) {
    pbVar5 = extraout_ECX_00;
    plVar2 = FUN_0041c32c((undefined8 *)uVar14,uVar4,pcVar8);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar2,extraout_EDX,(uint)pcVar8,pbVar5);
  }
  if (DAT_004592ec < 9) {
    if (DAT_004596c4 == -1) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)0x0,uVar4,(uint)pcVar8,extraout_ECX_00);
    }
    debugmsg(0,uVar4,(byte *)pcVar8);
    local_38 = (code *)((uint)local_38 | 0x800);
    uVar4 = create_surface_6(puStack_50,piStack_4c,local_38);
    pbVar10 = (byte *)(iStack_30 * 0xc);
    *(undefined4 *)(pbVar10 + DAT_00476798 + 4) = uVar4;
    pbVar5 = (byte *)get_surface_ptr(local_2c,uVar4,pbVar10);
    debugmsg((uint)*pbVar5,pbVar5,pbVar10);
    ppcStack_58 = (code **)0xff;
    puStack_5c = (uint *)0xff;
    reset_surface_ptr_2();
    uVar14 = (**(code **)(**(int **)(pbVar10 + DAT_00476798 + 4) + 0x74))
                       (*(int **)(pbVar10 + DAT_00476798 + 4),8,&puStack_5c);
    uVar6 = (undefined4)((ulonglong)uVar14 >> 0x20);
    uVar4 = 0;
    if ((undefined8 *)uVar14 != (undefined8 *)0x0) {
      pbVar5 = extraout_ECX_01;
      plVar2 = dd_error_string((undefined8 *)uVar14,uVar6,&puStack_5c);
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar2,extraout_EDX_01,(uint)ppuVar11,pbVar5);
    }
  }
  else {
    if (DAT_004596d0 == -1) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)0x0,uVar4,(uint)pcVar8,extraout_ECX_00);
    }
    debugmsg(0,uVar4,(byte *)pcVar8);
    ppuVar3 = (uint **)create_surface_6(puStack_50,piStack_4c,local_38);
    iVar13 = DAT_00476798;
    *(uint ***)(iStack_30 * 0xc + 4 + DAT_00476798) = ppuVar3;
    uVar4 = debugmsg(iVar13,iStack_30 * 0xc,(byte *)ppuVar3);
    uVar6 = extraout_EDX_00;
  }
  pbVar5 = DAT_004764a4;
  if (DAT_004592ec < 9) {
    piVar15 = *(int **)(iStack_30 * 0xc + 4 + DAT_00476798);
    uVar14 = (**(code **)(*piVar15 + 0x7c))(piVar15,DAT_004764a4);
    uVar6 = (undefined4)((ulonglong)uVar14 >> 0x20);
    uVar4 = 0;
    ppuVar3 = (uint **)pbVar5;
    if ((undefined8 *)uVar14 != (undefined8 *)0x0) {
      pbVar10 = extraout_ECX_02;
      plVar2 = FUN_0041c32c((undefined8 *)uVar14,uVar6,pbVar5);
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar2,extraout_EDX_02,(uint)pbVar5,pbVar10);
    }
  }
  debugmsg(uVar4,uVar6,(byte *)ppuVar3);
  iVar13 = DAT_00476798 + iStack_30 * 0xc;
  iVar7 = iVar13 + 8;
  puVar1 = *(undefined4 **)(iVar13 + 4);
  pbVar5 = (byte *)*puVar1;
  uVar14 = (**(code **)pbVar5)(puVar1,&DAT_00430091,iVar7);
  uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
  if ((undefined8 *)uVar14 != (undefined8 *)0x0) {
    pbVar10 = extraout_ECX_03;
    plVar2 = FUN_0041c32c((undefined8 *)uVar14,uVar4,pbVar5);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar2,extraout_EDX_03,(uint)pbVar5,pbVar10);
  }
  debugmsg(0,uVar4,pbVar5);
  piVar15 = *(int **)(DAT_00476798 + 8 + (int)local_3c * 0xc);
  uVar14 = (**(code **)(*piVar15 + 0x18))(piVar15,iVar7);
  uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
  if ((undefined8 *)uVar14 != (undefined8 *)0x0) {
    pbVar10 = extraout_ECX_04;
    plVar2 = FUN_0041c32c((undefined8 *)uVar14,uVar4,pbVar5);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar2,extraout_EDX_04,(uint)pbVar5,pbVar10);
  }
  debugmsg(0,uVar4,pbVar5);
  iVar13 = DAT_00476798 + (int)local_44 * 0xc;
  puVar1 = *(undefined4 **)(iVar13 + 8);
  pbVar5 = (byte *)*puVar1;
  piVar15 = DAT_004764fc;
  uVar14 = (**(code **)(pbVar5 + 0x10))(puVar1,DAT_004764fc,iVar13);
  uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
  if ((undefined8 *)uVar14 != (undefined8 *)0x0) {
    pbVar10 = extraout_ECX_05;
    plVar2 = FUN_0041c32c((undefined8 *)uVar14,uVar4,pbVar5);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar2,extraout_EDX_05,(uint)pbVar5,pbVar10);
  }
  debugmsg(0,uVar4,pbVar5);
  (**(code **)(*piStack_4c + 8))(piStack_4c);
  uVar14 = (**(code **)(*piVar15 + 8))(piVar15);
  debugmsg((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),pbVar5);
  return (undefined *)ppcStack_58;
}


