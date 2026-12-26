
/* ==== load_pcx_file_palette @ 00417f8b ==== 
 * signature: undefined8 __watcall load_pcx_file_palette(undefined8 * __return_storage_ptr__, undefined4 param_1, int param_2)
 * body: 00417f8b-00417fea;00417fee-00418051
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00417feb-00417fed
 */

undefined8 * __watcall
load_pcx_file_palette(undefined8 *__return_storage_ptr__,int param_1,int param_2)

{
  int iVar1;
  byte *__return_storage_ptr___00;
  undefined8 *puVar2;
  longlong *__return_storage_ptr___01;
  int iVar3;
  byte *pbVar4;
  undefined4 extraout_EDX;
  int iVar5;
  int iVar6;
  undefined4 extraout_EDX_00;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined4 local_314;
  
  __return_storage_ptr___00 = (byte *)xvga_src_fopen(__return_storage_ptr__,param_1,param_2);
  if (__return_storage_ptr___00 == (byte *)0x0) {
    puVar2 = (undefined8 *)0x3e8;
  }
  else {
    xvga_src_fseek(__return_storage_ptr___00,0xfffffd00);
    uVar8 = 1;
    pbVar4 = __return_storage_ptr___00;
    __return_storage_ptr___01 = (longlong *)fread_(&local_314,0x300);
    if ((__return_storage_ptr___00[0xc] & 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr___01,extraout_EDX,uVar8,pbVar4);
    }
    iVar3 = 0;
    iVar5 = 0;
    do {
      *(undefined1 *)(iVar5 + DAT_004764a8) = *(undefined1 *)((int)&local_314 + iVar3);
      *(undefined1 *)(iVar5 + 1 + DAT_004764a8) = *(undefined1 *)((int)&local_314 + iVar3 + 1);
      iVar9 = DAT_004764a8;
      iVar6 = iVar5 + 4;
      iVar1 = iVar3 + 2;
      iVar3 = iVar3 + 3;
      *(undefined1 *)(iVar5 + 2 + DAT_004764a8) = *(undefined1 *)((int)&local_314 + iVar1);
      iVar5 = iVar6;
    } while (iVar6 != 0x400);
    uVar7 = 0x400;
    if (param_1 != 0) {
      iVar9 = 0x100;
      set_xvga_palette(DAT_004764a8,0);
      uVar7 = extraout_EDX_00;
    }
    xvga_src_fclose((undefined8 *)__return_storage_ptr___00,uVar7,iVar9);
    puVar2 = (undefined8 *)0x0;
  }
  return puVar2;
}


