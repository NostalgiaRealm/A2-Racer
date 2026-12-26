
/* ==== load_pcx_file @ 0041610e ==== 
 * signature: undefined4 __watcall load_pcx_file(undefined4 param_1, uint param_2)
 * body: 0041610e-0041617a;0041617e-00416312;00416318-00416332
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041617b-0041617d 00416313-00416317 0041617b-0041617d 00416313-00416317
 */

undefined4 __watcall load_pcx_file(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined8 *__return_storage_ptr__;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int unaff_EBP;
  undefined8 uVar9;
  undefined1 uStack_3b8;
  undefined4 uStack_3b4;
  char cStack_b4;
  char cStack_b3;
  int iStack_b0;
  int iStack_ac;
  int iStack_74;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  
  __return_storage_ptr__ = (undefined8 *)xvga_src_fopen(param_1);
  if (__return_storage_ptr__ == (undefined8 *)0x0) {
    uVar6 = 1000;
  }
  else {
    if ((param_2 & 2) != 0) {
      xvga_src_fseek(__return_storage_ptr__,-0x300);
      pbVar2 = (byte *)fread_(&uStack_3b4,0x300);
      if ((*(byte *)((int)__return_storage_ptr__ + 0xc) & 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
        fatal_exit(pbVar2);
      }
      iVar3 = 0;
      iVar7 = 0;
      do {
        *(undefined1 *)(iVar7 + DAT_004426e0) = *(undefined1 *)((int)&uStack_3b4 + iVar3);
        *(undefined1 *)(iVar7 + 1 + DAT_004426e0) = *(undefined1 *)((int)&uStack_3b4 + iVar3 + 1);
        iVar5 = iVar7 + 4;
        iVar1 = iVar3 + 2;
        iVar3 = iVar3 + 3;
        *(undefined1 *)(iVar7 + 2 + DAT_004426e0) = *(undefined1 *)((int)&uStack_3b4 + iVar1);
        iVar7 = iVar5;
      } while (iVar5 != 0x400);
    }
    xvga_src_fseek(__return_storage_ptr__,0);
    iVar7 = 1;
    fread_((int *)&cStack_b4,0x80);
    if ((*(byte *)((int)__return_storage_ptr__ + 0xc) & 0x20) == 0) {
      uVar6 = extraout_EDX;
      if ((((param_2 & 1) != 0) && (cStack_b4 == '\n')) && (cStack_b3 == '\x05')) {
        unaff_EBP = ((iStack_ac >> 0x10) - (iStack_b0 >> 0x10)) + 1;
        if (DAT_00435b68 < unaff_EBP) {
          unaff_EBP = DAT_00435b68;
        }
        iVar7 = iStack_74 >> 0x10;
        unpack_pcx_file_screen_2(2,(int)__return_storage_ptr__);
        uVar6 = extraout_EDX_00;
      }
      uVar4 = param_2 & 6;
      if (uVar4 == 6) {
        iVar7 = 0;
        uVar4 = set_xvga_palette(DAT_004426e0,0);
        uVar6 = extraout_EDX_01;
      }
      uStack_3b8 = (undefined1)param_2;
      puVar8 = (undefined4 *)CONCAT22((short)((uint)iVar7 >> 0x10),CONCAT11(uStack_3b8,(char)iVar7))
      ;
      if ((param_2 & 8) != 0) {
        if ((param_2 & 0x10) == 0) {
          do_screen_update(uVar4,uVar6);
          uVar6 = extraout_EDX_02;
        }
        else {
          uStack_34 = 0;
          uStack_30 = 0;
          iStack_2c = iStack_74 >> 0x10;
          uStack_24 = 0;
          uStack_20 = 0;
          iStack_18 = DAT_00435b68;
          uStack_1c = DAT_00435b64;
          puVar8 = &uStack_24;
          iStack_28 = unaff_EBP;
          uVar9 = (**(code **)(*DAT_00438130 + 0x14))
                            (DAT_00438130,puVar8,DAT_00438138,&uStack_34,0,0);
          uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
          if ((undefined8 *)uVar9 != (undefined8 *)0x0) {
            pbVar2 = (byte *)dd_error_string((undefined8 *)uVar9,uVar6,puVar8);
                    /* WARNING: Subroutine does not return */
            fatal_exit(pbVar2);
          }
        }
      }
      xvga_src_fclose(__return_storage_ptr__,uVar6,puVar8);
      uVar6 = 0;
    }
    else {
      uVar6 = 0x3e9;
      fclose_(__return_storage_ptr__,extraout_EDX,0x3e9);
    }
  }
  return uVar6;
}


