
/* ==== load_pcx_file @ 004180c2 ==== 
 * signature: undefined8 __watcall load_pcx_file(undefined8 * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 004180c2-0041812e;00418132-004182c6;004182cc-004182e6
 */

undefined8 * __watcall load_pcx_file(undefined8 *__return_storage_ptr__,uint param_1,uint param_2)

{
  int iVar1;
  byte *pbVar2;
  longlong *plVar3;
  int iVar4;
  byte *pbVar5;
  byte *extraout_ECX;
  undefined4 extraout_EDX;
  int iVar6;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 uVar7;
  undefined8 *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  int unaff_EBP;
  undefined8 uVar12;
  undefined1 local_3b8;
  undefined4 local_3b4;
  char local_b4;
  char local_b3;
  int local_b0;
  int local_ac;
  int local_74;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  
  pbVar2 = (byte *)xvga_src_fopen(__return_storage_ptr__,param_1,param_2);
  if (pbVar2 == (byte *)0x0) {
    puVar8 = (undefined8 *)0x3e8;
  }
  else {
    if ((param_1 & 2) != 0) {
      xvga_src_fseek(pbVar2,0xfffffd00);
      uVar9 = 1;
      pbVar5 = pbVar2;
      plVar3 = (longlong *)fread_(&local_3b4,0x300);
      if ((pbVar2[0xc] & 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
        fatal_exit(plVar3,extraout_EDX,uVar9,pbVar5);
      }
      iVar4 = 0;
      iVar10 = 0;
      do {
        *(undefined1 *)(iVar10 + DAT_004764a8) = *(undefined1 *)((int)&local_3b4 + iVar4);
        *(undefined1 *)(iVar10 + 1 + DAT_004764a8) = *(undefined1 *)((int)&local_3b4 + iVar4 + 1);
        iVar6 = iVar10 + 4;
        iVar1 = iVar4 + 2;
        iVar4 = iVar4 + 3;
        *(undefined1 *)(iVar10 + 2 + DAT_004764a8) = *(undefined1 *)((int)&local_3b4 + iVar1);
        iVar10 = iVar6;
      } while (iVar6 != 0x400);
    }
    xvga_src_fseek(pbVar2,0);
    iVar10 = 1;
    fread_((int *)&local_b4,0x80);
    if ((pbVar2[0xc] & 0x20) == 0) {
      uVar7 = extraout_EDX_00;
      if ((((param_1 & 1) != 0) && (local_b4 == '\n')) && (local_b3 == '\x05')) {
        unaff_EBP = ((local_ac >> 0x10) - (local_b0 >> 0x10)) + 1;
        if (DAT_004592e8 < unaff_EBP) {
          unaff_EBP = DAT_004592e8;
        }
        iVar10 = local_74 >> 0x10;
        unpack_pcx_file_screen_2(2,(int)pbVar2);
        uVar7 = extraout_EDX_01;
      }
      uVar9 = param_1 & 6;
      if (uVar9 == 6) {
        iVar10 = 0;
        uVar9 = set_xvga_palette(DAT_004764a8,0);
        uVar7 = extraout_EDX_02;
      }
      local_3b8 = (undefined1)param_1;
      puVar11 = (undefined4 *)
                CONCAT22((short)((uint)iVar10 >> 0x10),CONCAT11(local_3b8,(char)iVar10));
      if ((param_1 & 8) != 0) {
        if ((param_1 & 0x10) == 0) {
          do_screen_update(uVar9,uVar7);
          uVar7 = extraout_EDX_04;
        }
        else {
          local_34 = 0;
          local_30 = 0;
          local_2c = local_74 >> 0x10;
          local_24 = 0;
          local_20 = 0;
          local_18 = DAT_004592e8;
          local_1c = DAT_004592e4;
          puVar11 = &local_24;
          local_28 = unaff_EBP;
          uVar12 = (**(code **)(*DAT_00475f24 + 0x14))
                             (DAT_00475f24,puVar11,DAT_00475f2c,&local_34,0,0);
          uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
          if ((undefined8 *)uVar12 != (undefined8 *)0x0) {
            pbVar2 = extraout_ECX;
            plVar3 = dd_error_string((undefined8 *)uVar12,uVar7,puVar11);
                    /* WARNING: Subroutine does not return */
            fatal_exit(plVar3,extraout_EDX_03,(uint)puVar11,pbVar2);
          }
        }
      }
      xvga_src_fclose((undefined8 *)pbVar2,uVar7,puVar11);
      puVar8 = (undefined8 *)0x0;
    }
    else {
      puVar8 = (undefined8 *)0x3e9;
      fclose_((undefined8 *)pbVar2,extraout_EDX_00,0x3e9);
    }
  }
  return puVar8;
}


