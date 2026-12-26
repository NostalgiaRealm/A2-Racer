
/* ==== load_pcx_file_2 @ 004182e7 ==== 
 * signature: undefined8 __watcall load_pcx_file_2(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004182e7-0041835e;00418362-004184a1
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041835f-00418361
 */

undefined8 * __watcall
load_pcx_file_2(undefined8 *__return_storage_ptr__,undefined8 *param_1,uint param_2)

{
  int iVar1;
  byte *__return_storage_ptr___00;
  undefined8 *puVar2;
  longlong *__return_storage_ptr___01;
  int iVar3;
  undefined4 extraout_EDX;
  int iVar4;
  int iVar5;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar6;
  undefined4 extraout_EDX_02;
  uint uVar7;
  byte *pbVar8;
  undefined4 local_394;
  char local_94;
  char local_93;
  int local_54;
  uint local_14;
  
  local_14 = param_2;
  __return_storage_ptr___00 = (byte *)xvga_src_fopen(param_1,param_1,param_2);
  if (__return_storage_ptr___00 == (byte *)0x0) {
    puVar2 = (undefined8 *)0x3e8;
  }
  else {
    if ((local_14 & 2) != 0) {
      xvga_src_fseek(__return_storage_ptr___00,0xfffffd00);
      uVar7 = 1;
      pbVar8 = __return_storage_ptr___00;
      __return_storage_ptr___01 = (longlong *)fread_(&local_394,0x300);
      if ((__return_storage_ptr___00[0xc] & 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
        fatal_exit(__return_storage_ptr___01,extraout_EDX,uVar7,pbVar8);
      }
      iVar3 = 0;
      iVar4 = 0;
      do {
        *(undefined1 *)(iVar4 + DAT_004764a8) = *(undefined1 *)((int)&local_394 + iVar3);
        *(undefined1 *)(iVar4 + 1 + DAT_004764a8) = *(undefined1 *)((int)&local_394 + iVar3 + 1);
        iVar5 = iVar4 + 4;
        iVar1 = iVar3 + 2;
        iVar3 = iVar3 + 3;
        *(undefined1 *)(iVar4 + 2 + DAT_004764a8) = *(undefined1 *)((int)&local_394 + iVar1);
        iVar4 = iVar5;
      } while (iVar5 != 0x400);
    }
    xvga_src_fseek(__return_storage_ptr___00,0);
    pbVar8 = (byte *)0x1;
    fread_((int *)&local_94,0x80);
    if ((__return_storage_ptr___00[0xc] & 0x20) == 0) {
      uVar6 = extraout_EDX_00;
      if ((((local_14 & 1) != 0) && (local_94 == '\n')) && (local_93 == '\x05')) {
        debugmsg(local_54 >> 0x10,DAT_004592e8,pbVar8);
        pbVar8 = (byte *)(local_54 >> 0x10);
        unpack_pcx_file_screen_2((uint)__return_storage_ptr__,(int)__return_storage_ptr___00);
        uVar6 = extraout_EDX_01;
      }
      if ((local_14 & 6) == 6) {
        pbVar8 = (byte *)0x100;
        set_xvga_palette(DAT_004764a8,0);
        uVar6 = extraout_EDX_02;
      }
      xvga_src_fclose((undefined8 *)__return_storage_ptr___00,uVar6,pbVar8);
      puVar2 = (undefined8 *)0x0;
    }
    else {
      fclose_((undefined8 *)__return_storage_ptr___00,extraout_EDX_00,pbVar8);
      puVar2 = (undefined8 *)0x3e9;
    }
  }
  return puVar2;
}


