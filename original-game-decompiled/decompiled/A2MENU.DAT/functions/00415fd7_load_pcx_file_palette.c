
/* ==== load_pcx_file_palette @ 00415fd7 ==== 
 * signature: undefined4 __watcall load_pcx_file_palette(undefined4 param_1, int param_2)
 * body: 00415fd7-0041609d
 */

undefined4 __watcall load_pcx_file_palette(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined8 *__return_storage_ptr__;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_EDX;
  int iVar7;
  undefined4 uStack_314;
  
  __return_storage_ptr__ = (undefined8 *)xvga_src_fopen(param_1);
  if (__return_storage_ptr__ == (undefined8 *)0x0) {
    uVar2 = 1000;
  }
  else {
    xvga_src_fseek(__return_storage_ptr__,-0x300);
    pbVar3 = (byte *)fread_(&uStack_314,0x300);
    if ((*(byte *)((int)__return_storage_ptr__ + 0xc) & 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar3);
    }
    iVar4 = 0;
    iVar5 = 0;
    do {
      *(undefined1 *)(iVar5 + DAT_004426e0) = *(undefined1 *)((int)&uStack_314 + iVar4);
      *(undefined1 *)(iVar5 + 1 + DAT_004426e0) = *(undefined1 *)((int)&uStack_314 + iVar4 + 1);
      iVar7 = DAT_004426e0;
      iVar6 = iVar5 + 4;
      iVar1 = iVar4 + 2;
      iVar4 = iVar4 + 3;
      *(undefined1 *)(iVar5 + 2 + DAT_004426e0) = *(undefined1 *)((int)&uStack_314 + iVar1);
      iVar5 = iVar6;
    } while (iVar6 != 0x400);
    uVar2 = 0x400;
    if (param_2 != 0) {
      iVar7 = 0x100;
      set_xvga_palette(DAT_004426e0,0);
      uVar2 = extraout_EDX;
    }
    xvga_src_fclose(__return_storage_ptr__,uVar2,iVar7);
    uVar2 = 0;
  }
  return uVar2;
}


