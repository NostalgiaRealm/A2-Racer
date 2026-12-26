
/* ==== use_mem_images @ 00411af0 ==== 
 * signature: undefined4 __watcall use_mem_images(undefined4 param_1)
 * body: 00411af0-00411b7c;00411c02-00411c0b;00411c90-00411c99;00411cd5-00411e10;00411e14-00411e5e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00411b7d-00411c01 00411c0c-00411c8f 00419388-004193b1 004193b5-00419497 004194a0-00419527 00411c9a-00411cd4 00411e11-00411e13 00411e11-00411e13
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 __watcall use_mem_images(undefined4 param_1)

{
  undefined8 *__return_storage_ptr__;
  undefined4 uVar1;
  undefined4 in_EDX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  int *in_EBX;
  undefined8 *__return_storage_ptr___00;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int local_4c;
  undefined1 local_48 [8];
  int *local_40;
  undefined8 *local_3c;
  int *local_38;
  longlong *local_34;
  undefined4 local_20;
  
  if (DAT_0043831c == 0) {
LAB_00411e55:
    uVar1 = 0;
  }
  else {
    local_40 = in_EBX;
    __return_storage_ptr__ = (undefined8 *)fopen_(param_1,&DAT_0042dd86);
    if (__return_storage_ptr__ != (undefined8 *)0x0) {
      __return_storage_ptr___00 = __return_storage_ptr__;
      local_3c = (undefined8 *)fopen_(in_EDX,&DAT_0042dd89);
      if (local_3c != (undefined8 *)0x0) {
        pbVar2 = (byte *)0x0;
        DAT_00438314 = (byte *)0x0;
        local_38 = local_40;
        uVar1 = extraout_EDX;
        while (-1 < *local_38) {
          fseek_(local_3c,(*local_38 + -1) * 4 + 2);
          if ((*(byte *)((int)local_3c + 0xc) & 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
            fatal_exit((byte *)(local_40 + (int)local_34));
          }
          uVar3 = 4;
          fread_(&local_4c,1);
          uVar1 = extraout_EDX_04;
          if ((*(byte *)((int)local_3c + 0xc) & 0x20) != 0) {
LAB_00411e37:
            fclose_(__return_storage_ptr__,uVar1,uVar3);
            return 0x3e9;
          }
          uVar3 = 0;
          fseek_(__return_storage_ptr__,local_4c);
          uVar1 = extraout_EDX_00;
          if ((*(byte *)((int)__return_storage_ptr__ + 0xc) & 0x20) != 0) goto LAB_00411e37;
          local_34 = (longlong *)*local_38;
          iVar4 = (int)local_34 * 0x20;
          fread_((int *)(DAT_00438310 + iVar4 + 8),1);
          fread_((int *)(DAT_00438310 + iVar4 + 0xc),1);
          fread_((int *)(DAT_00438310 + iVar4 + 0x10),1);
          fread_((int *)(DAT_00438310 + iVar4 + 0x14),1);
          pbVar2 = (byte *)(*(int *)(DAT_00438310 + 8 + iVar4) *
                           *(int *)(DAT_00438310 + 0xc + iVar4));
          DAT_00438314 = DAT_00438314 + (int)pbVar2;
          alloc_mem_image(local_34,local_48,pbVar2);
          lock_mem_image_2(local_34,extraout_EDX_01);
          local_20 = *(undefined4 *)(DAT_00438310 + iVar4);
          if (DAT_00442740 == 0) {
                    /* WARNING: Subroutine does not return */
            debugmsg(0,extraout_EDX_02,pbVar2);
          }
          if (DAT_00442740 < 2) {
                    /* WARNING: Subroutine does not return */
            debugmsg(DAT_00442740,extraout_EDX_02,pbVar2);
          }
          if (DAT_00442740 == 2) {
                    /* WARNING: Subroutine does not return */
            debugmsg(2,extraout_EDX_02,pbVar2);
          }
          piVar5 = local_38 + 1;
          unlock_mem_image(local_34,extraout_EDX_02,(uint)pbVar2);
          uVar1 = extraout_EDX_03;
          local_38 = piVar5;
        }
        fclose_(local_3c,uVar1,pbVar2);
        fclose_(__return_storage_ptr__,extraout_EDX_05,pbVar2);
        goto LAB_00411e55;
      }
      fclose_(__return_storage_ptr___00,extraout_EDX,__return_storage_ptr___00);
    }
    uVar1 = 1000;
  }
  return uVar1;
}


