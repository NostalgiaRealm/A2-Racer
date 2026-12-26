
/* ==== load_pcx_file_2 @ 00416333 ==== 
 * signature: undefined4 __watcall load_pcx_file_2(undefined4 param_1)
 * body: 00416333-004163aa;004163ae-004164a3;004164ba-004164ed
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004163ab-004163ad 004164a4-004164b9 004163ab-004163ad
 */

undefined4 __watcall load_pcx_file_2(undefined4 param_1)

{
  int iVar1;
  undefined8 *__return_storage_ptr__;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 in_EDX;
  int iVar5;
  int iVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint in_EBX;
  undefined4 uStack_394;
  char cStack_94;
  char cStack_93;
  int iStack_54;
  uint local_14;
  
  local_14 = in_EBX;
  __return_storage_ptr__ = (undefined8 *)xvga_src_fopen(in_EDX);
  if (__return_storage_ptr__ == (undefined8 *)0x0) {
    uVar2 = 1000;
  }
  else {
    if ((local_14 & 2) != 0) {
      xvga_src_fseek(__return_storage_ptr__,-0x300);
      pbVar3 = (byte *)fread_(&uStack_394,0x300);
      if ((*(byte *)((int)__return_storage_ptr__ + 0xc) & 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
        fatal_exit(pbVar3);
      }
      iVar4 = 0;
      iVar5 = 0;
      do {
        *(undefined1 *)(iVar5 + DAT_004426e0) = *(undefined1 *)((int)&uStack_394 + iVar4);
        *(undefined1 *)(iVar5 + 1 + DAT_004426e0) = *(undefined1 *)((int)&uStack_394 + iVar4 + 1);
        iVar6 = iVar5 + 4;
        iVar1 = iVar4 + 2;
        iVar4 = iVar4 + 3;
        *(undefined1 *)(iVar5 + 2 + DAT_004426e0) = *(undefined1 *)((int)&uStack_394 + iVar1);
        iVar5 = iVar6;
      } while (iVar6 != 0x400);
    }
    xvga_src_fseek(__return_storage_ptr__,0);
    pbVar3 = (byte *)0x1;
    fread_((int *)&cStack_94,0x80);
    if ((*(byte *)((int)__return_storage_ptr__ + 0xc) & 0x20) == 0) {
      if ((((local_14 & 1) != 0) && (cStack_94 == '\n')) && (cStack_93 == '\x05')) {
                    /* WARNING: Subroutine does not return */
        debugmsg(iStack_54 >> 0x10,DAT_00435b68,pbVar3);
      }
      uVar2 = extraout_EDX;
      if ((local_14 & 6) == 6) {
        pbVar3 = (byte *)0x100;
        set_xvga_palette(DAT_004426e0,0);
        uVar2 = extraout_EDX_00;
      }
      xvga_src_fclose(__return_storage_ptr__,uVar2,pbVar3);
      uVar2 = 0;
    }
    else {
      fclose_(__return_storage_ptr__,extraout_EDX,pbVar3);
      uVar2 = 0x3e9;
    }
  }
  return uVar2;
}


