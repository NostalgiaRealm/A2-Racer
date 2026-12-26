
/* ==== load_pcx_file_surface_5 @ 00418d14 ==== 
 * signature: undefined8 __watcall load_pcx_file_surface_5(undefined8 * __return_storage_ptr__, undefined4 param_1, int * param_2)
 * body: 00418d14-00418ea1;00418ea5-00418ef5
 */

undefined8 * __watcall
load_pcx_file_surface_5(undefined8 *__return_storage_ptr__,int *param_1,int *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  longlong *__return_storage_ptr___00;
  int in_ECX;
  byte *extraout_ECX;
  byte *pbVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  byte *pbVar7;
  undefined8 uVar8;
  byte local_c0;
  byte local_bf;
  short sStack_bc;
  short local_ba;
  short sStack_b8;
  short sStack_b6;
  int local_80;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int *local_30;
  int local_2c;
  int *local_28;
  int local_24;
  undefined4 local_20;
  byte local_1c [4];
  int local_18;
  undefined8 *local_14;
  int local_10;
  
  local_18 = in_ECX;
  puVar1 = xvga_src_fopen(__return_storage_ptr__,param_1,param_2);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)0x3e8;
  }
  else {
    pbVar7 = (byte *)0x1;
    local_14 = puVar1;
    uVar2 = fread_((int *)&local_c0,0x80);
    uVar3 = debugmsg(uVar2,extraout_EDX,pbVar7);
    uVar5 = extraout_EDX_00;
    if ((*(byte *)((int)puVar1 + 0xc) & 0x20) == 0) {
      pbVar7 = local_1c;
      debugmsg(CONCAT22((short)((uint)uVar3 >> 0x10),
                        CONCAT11(*(byte *)((int)puVar1 + 0xc),(char)uVar3)),extraout_EDX_00,pbVar7);
      get_surface_info(param_1,&local_20);
      uVar8 = CONCAT44(extraout_EDX_01,(uint)local_c0);
      if ((local_c0 == 10) && (uVar8 = CONCAT44(extraout_EDX_01,(uint)local_bf), local_bf == 5)) {
        local_34 = ((int)sStack_b6 - (int)local_ba) + 1;
        local_38 = ((int)sStack_b8 - (int)sStack_bc) + 1;
        local_3c = 0;
        local_40 = 0;
        local_28 = (int *)((int)param_2 + local_38);
        local_2c = local_18;
        local_24 = local_18 + local_34;
        local_30 = param_2;
        iVar4 = create_surface(local_38,local_34);
        local_10 = iVar4;
        debugmsg(iVar4,extraout_EDX_02,pbVar7);
        pbVar7 = (byte *)(local_80 >> 0x10);
        uVar5 = unpack_pcx_file_surface(iVar4,(int)puVar1);
        debugmsg(uVar5,extraout_EDX_03,pbVar7);
        uVar8 = (**(code **)(*param_1 + 0x14))(param_1,&local_30,iVar4,&local_40,0,0);
        uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
        if ((undefined8 *)uVar8 != (undefined8 *)0x0) {
          pbVar6 = extraout_ECX;
          __return_storage_ptr___00 = dd_error_string((undefined8 *)uVar8,uVar5,pbVar7);
                    /* WARNING: Subroutine does not return */
          fatal_exit(__return_storage_ptr___00,extraout_EDX_04,(uint)pbVar7,pbVar6);
        }
        debugmsg(0,uVar5,pbVar7);
        uVar8 = (**(code **)(*local_28 + 8))(local_28);
      }
      debugmsg((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),pbVar7);
      puVar1 = local_14;
      uVar5 = extraout_EDX_05;
    }
    xvga_src_fclose(puVar1,uVar5,pbVar7);
    puVar1 = (undefined8 *)0x0;
  }
  return puVar1;
}


