
/* ==== load_pcx_file_surface_4 @ 00418a87 ==== 
 * signature: undefined4 __watcall load_pcx_file_surface_4(undefined4 param_1, int * param_2)
 * body: 00418a87-00418af2;00418af6-00418cc2;00418cc6-00418d13
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00418af3-00418af5 00418cc3-00418cc5
 */

undefined4 __watcall load_pcx_file_surface_4(undefined8 *param_1,int *param_2)

{
  int iVar1;
  byte *pbVar2;
  longlong *plVar3;
  int iVar4;
  int iVar5;
  byte *extraout_ECX;
  undefined4 uVar6;
  undefined4 extraout_EDX;
  int iVar7;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar8;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 in_EBX;
  uint uVar9;
  byte *pbVar10;
  undefined8 uVar11;
  undefined4 local_3bc;
  byte local_bc;
  byte local_bb;
  short sStack_b8;
  short local_b6;
  short sStack_b4;
  short sStack_b2;
  int local_7c;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int *local_2c;
  undefined4 local_28;
  byte *local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  pbVar2 = (byte *)xvga_src_fopen(param_1,param_2,in_EBX);
  if (pbVar2 == (byte *)0x0) {
    uVar6 = 1000;
  }
  else {
    if (DAT_00476130 != 0) {
      xvga_src_fseek(pbVar2,0xfffffd00);
      uVar9 = 1;
      pbVar10 = pbVar2;
      plVar3 = (longlong *)fread_(&local_3bc,0x300);
      if ((pbVar2[0xc] & 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
        fatal_exit(plVar3,extraout_EDX,uVar9,pbVar10);
      }
      iVar4 = 0;
      iVar5 = 0;
      do {
        *(undefined1 *)(iVar5 + DAT_004764a8) = *(undefined1 *)((int)&local_3bc + iVar4);
        *(undefined1 *)(iVar5 + 1 + DAT_004764a8) = *(undefined1 *)((int)&local_3bc + iVar4 + 1);
        iVar7 = iVar5 + 4;
        iVar1 = iVar4 + 2;
        iVar4 = iVar4 + 3;
        *(undefined1 *)(iVar5 + 2 + DAT_004764a8) = *(undefined1 *)((int)&local_3bc + iVar1);
        iVar5 = iVar7;
      } while (iVar7 != 0x400);
    }
    xvga_src_fseek(pbVar2,0);
    pbVar10 = (byte *)0x1;
    uVar9 = fread_((int *)&local_bc,0x80);
    uVar6 = debugmsg(uVar9,extraout_EDX_00,pbVar10);
    uVar8 = CONCAT31((int3)((uint)extraout_EDX_01 >> 8),pbVar2[0xc]);
    if ((pbVar2[0xc] & 0x20) == 0) {
      pbVar10 = (byte *)&local_18;
      debugmsg(uVar6,uVar8,pbVar10);
      get_surface_info(param_2,&local_1c);
      uVar11 = CONCAT44(extraout_EDX_02,(uint)local_bc);
      if ((local_bc == 10) && (uVar11 = CONCAT44(extraout_EDX_02,(uint)local_bb), local_bb == 5)) {
        pbVar10 = (byte *)(((int)sStack_b4 - (int)sStack_b8) + 1);
        local_28 = 0;
        local_2c = (int *)0x0;
        local_38 = 0;
        local_20 = ((int)sStack_b2 - (int)local_b6) + 1;
        local_3c = 0;
        local_30 = local_18;
        local_34 = local_1c;
        local_24 = pbVar10;
        iVar5 = create_surface(pbVar10,local_20);
        local_14 = iVar5;
        debugmsg(iVar5,extraout_EDX_03,pbVar10);
        pbVar10 = (byte *)(local_7c >> 0x10);
        uVar6 = unpack_pcx_file_surface(iVar5,(int)pbVar2);
        debugmsg(uVar6,extraout_EDX_04,pbVar10);
        uVar11 = (**(code **)(*param_2 + 0x14))(param_2,&local_3c,iVar5,&local_2c,0,0);
        uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
        if ((undefined8 *)uVar11 != (undefined8 *)0x0) {
          pbVar2 = extraout_ECX;
          plVar3 = dd_error_string((undefined8 *)uVar11,uVar6,pbVar10);
                    /* WARNING: Subroutine does not return */
          fatal_exit(plVar3,extraout_EDX_05,(uint)pbVar10,pbVar2);
        }
        debugmsg(0,uVar6,pbVar10);
        uVar11 = (**(code **)(*local_2c + 8))(local_2c);
      }
      debugmsg((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),pbVar10);
      xvga_src_fclose((undefined8 *)pbVar2,0,pbVar10);
      uVar6 = extraout_EDX_06;
    }
    else {
      xvga_src_fclose((undefined8 *)pbVar2,uVar8,pbVar10);
      uVar6 = 0;
    }
  }
  return uVar6;
}


