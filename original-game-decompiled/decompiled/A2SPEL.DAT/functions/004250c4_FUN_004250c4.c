
/* ==== FUN_004250c4 @ 004250c4 ==== 
 * signature: int __watcall FUN_004250c4(undefined4 param_1, int * param_2)
 * body: 004250c4-00425100;00425104-004251f7;004251fb-0042523a;0042523e-0042526b;0042526f-004252bd;004252c6-004252fa;004252fe-00425327;0042532b-004253a9;004253ad-00425468;0042546c-004254b4;004254b8-0042550a;0042550e-00425558;0042555c-004255ad;004255b1-004255f3
 */

int __watcall FUN_004250c4(byte *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  byte **ppbVar3;
  byte *pbVar4;
  uint uVar5;
  longlong *plVar6;
  byte *pbVar7;
  undefined4 uVar8;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  byte *extraout_ECX_02;
  byte *extraout_ECX_03;
  byte *extraout_ECX_04;
  byte *extraout_ECX_05;
  byte *extraout_ECX_06;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 uVar9;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  uint in_EBX;
  uint *puVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  undefined8 uVar14;
  byte *__return_storage_ptr__;
  code **__return_storage_ptr___00;
  byte **ppbStack_6c;
  byte **local_68;
  byte *local_64;
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  byte *pbStack_54;
  uint uStack_50;
  byte abStack_4c [4];
  int *piStack_48;
  longlong *plStack_40;
  undefined4 uStack_3c;
  byte *pbStack_38;
  byte *local_34;
  uint local_30;
  byte *local_2c;
  code *local_28;
  undefined4 local_24;
  longlong *local_20;
  byte *local_1c;
  int local_18;
  
  ppbStack_6c = (byte **)0x4250d3;
  local_68 = (byte **)param_2;
  local_64 = param_1;
  local_20 = FUN_004248df((undefined8 *)param_1,param_2,in_EBX);
  local_24 = 0x4001000;
  if ((int)local_68 < 1) {
    ppbStack_6c = local_68;
                    /* WARNING: Subroutine does not return */
    fatal_exit(local_20,0x4001000,(uint)local_68,in_ECX);
  }
  if (DAT_004592ec < 9) {
    ppbStack_6c = (byte **)s_pixel_format_<__8_while_loading_p_0044f06b;
    puVar10 = &local_30;
    debugmsg(local_20,0x4001000,(byte *)puVar10);
    ppbVar3 = local_68;
    ppbStack_6c = (byte **)0x425160;
    get_pcx_info((undefined8 *)local_64,&local_34,(int *)puVar10);
    ppbStack_6c = ppbVar3;
  }
  else {
    ppbStack_6c = (byte **)s_pixel_format_>_8_while_loading_p_0044f047;
    puVar10 = &local_30;
    debugmsg(local_20,0x4001000,(byte *)puVar10);
    ppbStack_6c = (byte **)0x42512b;
    get_pcx_info((undefined8 *)local_64,&local_34,(int *)puVar10);
    ppbStack_6c = local_68;
  }
  local_1c = (byte *)create_surface_6((undefined4 *)local_34,local_30,0x1800);
  ppbStack_6c = (byte **)0x425194;
  load_pcx_file_surface_4(local_64,(int *)local_1c);
  iVar12 = 0;
  local_18 = (int)local_68 + -1;
  local_28 = __break;
  pbVar7 = local_34;
  uVar13 = local_30;
  pbVar11 = local_1c;
  while( true ) {
    if (local_18 <= iVar12) {
      ppbStack_6c = &pbStack_38;
      uVar14 = (*(code *)**(undefined4 **)local_1c)(local_1c,&DAT_00430091);
      uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
      if ((undefined8 *)uVar14 != (undefined8 *)0x0) {
        pbVar11 = extraout_ECX_01;
        plVar6 = FUN_0041c32c((undefined8 *)uVar14,uVar8,pbVar7);
                    /* WARNING: Subroutine does not return */
        fatal_exit(plVar6,extraout_EDX_01,(uint)pbVar7,pbVar11);
      }
      if (DAT_004592ec < 9) {
        if (DAT_004596c4 == -1) {
                    /* WARNING: Subroutine does not return */
          fatal_exit((longlong *)0x0,uVar8,(uint)pbVar7,extraout_ECX_01);
        }
        debugmsg(0,uVar8,pbVar7);
        local_30 = local_30 | 0x800;
        uVar8 = create_surface_6((undefined4 *)plStack_40,uStack_3c,local_30);
        pbVar11 = (byte *)((int)local_2c * 0xc);
        *(undefined4 *)(pbVar11 + DAT_00476798 + 4) = uVar8;
        pbVar7 = (byte *)get_surface_ptr((undefined8 *)local_28,uVar8,pbVar11);
        debugmsg((uint)*pbVar7,pbVar7,pbVar11);
        piStack_48 = (int *)0xff;
        abStack_4c[0] = 0xff;
        abStack_4c[1] = 0;
        abStack_4c[2] = 0;
        abStack_4c[3] = 0;
        reset_surface_ptr_2();
        pbVar7 = abStack_4c;
        uVar14 = (**(code **)(**(int **)(pbVar11 + DAT_00476798 + 4) + 0x74))
                           (*(int **)(pbVar11 + DAT_00476798 + 4),8,pbVar7);
        uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
        uVar8 = 0;
        if ((undefined8 *)uVar14 != (undefined8 *)0x0) {
          pbVar11 = extraout_ECX_02;
          plVar6 = dd_error_string((undefined8 *)uVar14,uVar9,pbVar7);
                    /* WARNING: Subroutine does not return */
          fatal_exit(plVar6,extraout_EDX_03,(uint)pbVar7,pbVar11);
        }
      }
      else {
        if (DAT_004596d0 == -1) {
                    /* WARNING: Subroutine does not return */
          fatal_exit((longlong *)0x0,uVar8,(uint)pbVar7,extraout_ECX_01);
        }
        debugmsg(0,uVar8,pbVar7);
        pbVar7 = (byte *)create_surface_6((undefined4 *)plStack_40,uStack_3c,local_30);
        iVar12 = DAT_00476798;
        *(byte **)((int)local_2c * 0xc + 4 + DAT_00476798) = pbVar7;
        uVar8 = debugmsg(iVar12,(int)local_2c * 0xc,pbVar7);
        uVar9 = extraout_EDX_02;
      }
      pbVar11 = DAT_004764a4;
      if (DAT_004592ec < 9) {
        piVar1 = *(int **)(DAT_00476798 + 4 + (int)local_2c * 0xc);
        uVar14 = (**(code **)(*piVar1 + 0x7c))(piVar1,DAT_004764a4);
        uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
        uVar8 = 0;
        pbVar7 = pbVar11;
        if ((undefined8 *)uVar14 != (undefined8 *)0x0) {
          pbVar7 = extraout_ECX_03;
          plVar6 = FUN_0041c32c((undefined8 *)uVar14,uVar9,pbVar11);
                    /* WARNING: Subroutine does not return */
          fatal_exit(plVar6,extraout_EDX_04,(uint)pbVar11,pbVar7);
        }
      }
      debugmsg(uVar8,uVar9,pbVar7);
      iVar12 = DAT_00476798 + (int)local_2c * 0xc;
      puVar2 = *(undefined4 **)(iVar12 + 4);
      pbVar7 = (byte *)*puVar2;
      uVar14 = (**(code **)pbVar7)(puVar2,&DAT_00430091,iVar12 + 8);
      uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
      if ((undefined8 *)uVar14 != (undefined8 *)0x0) {
        pbVar11 = extraout_ECX_04;
        plVar6 = FUN_0041c32c((undefined8 *)uVar14,uVar8,pbVar7);
                    /* WARNING: Subroutine does not return */
        fatal_exit(plVar6,extraout_EDX_05,(uint)pbVar7,pbVar11);
      }
      debugmsg(0,uVar8,pbVar7);
      piVar1 = *(int **)(DAT_00476798 + 8 + (int)pbStack_38 * 0xc);
      uVar14 = (**(code **)(*piVar1 + 0x18))(piVar1,uStack_50);
      uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
      if ((undefined8 *)uVar14 != (undefined8 *)0x0) {
        pbVar11 = extraout_ECX_05;
        plVar6 = FUN_0041c32c((undefined8 *)uVar14,uVar8,pbVar7);
                    /* WARNING: Subroutine does not return */
        fatal_exit(plVar6,extraout_EDX_06,(uint)pbVar7,pbVar11);
      }
      debugmsg(0,uVar8,pbVar7);
      iVar12 = (int)plStack_40 * 0xc + DAT_00476798;
      puVar2 = *(undefined4 **)(iVar12 + 8);
      pbVar7 = (byte *)*puVar2;
      uVar14 = (**(code **)(pbVar7 + 0x10))(puVar2,DAT_004764fc,iVar12);
      uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
      if ((undefined8 *)uVar14 != (undefined8 *)0x0) {
        pbVar11 = extraout_ECX_06;
        plVar6 = FUN_0041c32c((undefined8 *)uVar14,uVar8,pbVar7);
                    /* WARNING: Subroutine does not return */
        fatal_exit(plVar6,extraout_EDX_07,(uint)pbVar7,pbVar11);
      }
      debugmsg(0,uVar8,pbVar7);
      (**(code **)(*piStack_48 + 8))(piStack_48);
      uVar14 = (**(code **)(*local_68 + 8))(local_68);
      debugmsg((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),pbVar7);
      return (int)pbStack_54;
    }
    ppbStack_6c = &local_2c;
    __return_storage_ptr___00 = &local_28;
    __return_storage_ptr__ = pbVar11;
    uVar14 = (**(code **)(*(int *)pbVar11 + 0x30))();
    if ((undefined8 *)uVar14 != (undefined8 *)0x0) {
      pbVar11 = extraout_ECX;
      dd_error_string((undefined8 *)uVar14,(int)((ulonglong)uVar14 >> 0x20),pbVar7);
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)__return_storage_ptr___00,extraout_EDX,(uint)pbVar7,pbVar11);
    }
    ppbStack_6c = (byte **)0x0;
    local_68 = (byte **)0x0;
    pbVar4 = (byte *)((int)pbVar7 / 2);
    local_64 = pbVar7;
    uStack_60 = uVar13;
    if (pbVar4 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)__return_storage_ptr__,plStack_40,0,extraout_ECX);
    }
    uVar5 = (int)uVar13 / 2;
    if (uVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(plStack_40,(int)uVar13 >> 0x1f,(uint)pbVar4,__return_storage_ptr__);
    }
    uStack_5c = 0;
    uStack_58 = 0;
    pbStack_54 = pbVar4;
    uStack_50 = uVar5;
    uVar14 = (**(code **)(*(int *)pbStack_38 + 0x14))
                       (pbStack_38,&uStack_5c,pbVar11,&ppbStack_6c,0,0);
    if ((undefined8 *)uVar14 != (undefined8 *)0x0) break;
    iVar12 = iVar12 + 1;
    pbVar7 = pbVar4;
    uVar13 = uVar5;
    pbVar11 = local_2c;
  }
  ppbStack_6c = (byte **)0x4252a9;
  pbVar7 = extraout_ECX_00;
  ppbStack_6c = (byte **)dd_error_string((undefined8 *)uVar14,(int)((ulonglong)uVar14 >> 0x20),
                                         pbVar4);
                    /* WARNING: Subroutine does not return */
  fatal_exit((longlong *)ppbStack_6c,extraout_EDX_00,(uint)pbVar4,pbVar7);
}


