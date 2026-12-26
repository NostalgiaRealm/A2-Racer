
/* ==== use_mem_images @ 0042a7b8 ==== 
 * signature: undefined4 __watcall use_mem_images(undefined4 param_1)
 * body: 0042a7b8-0042aad8;0042aadc-0042ab26
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042aad9-0042aadb
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 __watcall use_mem_images(undefined4 param_1)

{
  undefined8 *__return_storage_ptr__;
  undefined4 uVar1;
  undefined4 in_EDX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int iVar2;
  undefined4 *extraout_EDX_03;
  int extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  int *in_EBX;
  undefined8 *__return_storage_ptr___00;
  byte *pbVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  int *piVar9;
  int local_4c;
  int local_48;
  int local_44;
  int *local_40;
  undefined8 *local_3c;
  int *local_38;
  longlong *local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  byte *local_20;
  int local_1c;
  byte local_18 [4];
  byte local_14 [4];
  
  if (DAT_004770fc == 0) {
LAB_0042ab1d:
    uVar1 = 0;
  }
  else {
    local_40 = in_EBX;
    __return_storage_ptr__ = (undefined8 *)fopen_(param_1,&DAT_0045127a);
    if (__return_storage_ptr__ != (undefined8 *)0x0) {
      __return_storage_ptr___00 = __return_storage_ptr__;
      local_3c = (undefined8 *)fopen_(in_EDX,&DAT_0045127d);
      if (local_3c != (undefined8 *)0x0) {
        pbVar3 = (byte *)0x0;
        DAT_004770f4 = (byte *)0x0;
        local_38 = local_40;
        uVar1 = extraout_EDX;
        while (pbVar7 = (byte *)*local_38, -1 < (int)pbVar7) {
          uVar4 = 0;
          fseek_(local_3c,(int)(pbVar7 + -1) * 4 + 2);
          if ((*(byte *)((int)local_3c + 0xc) & 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
            fatal_exit((longlong *)(local_40 + (int)local_34),extraout_EDX_06,uVar4,pbVar7);
          }
          uVar5 = 4;
          fread_(&local_4c,1);
          uVar1 = extraout_EDX_07;
          if ((*(byte *)((int)local_3c + 0xc) & 0x20) != 0) {
LAB_0042aaff:
            fclose_(__return_storage_ptr__,uVar1,uVar5);
            return 0x3e9;
          }
          uVar5 = 0;
          fseek_(__return_storage_ptr__,local_4c);
          uVar1 = extraout_EDX_00;
          if ((*(byte *)((int)__return_storage_ptr__ + 0xc) & 0x20) != 0) goto LAB_0042aaff;
          local_34 = (longlong *)*local_38;
          iVar6 = (int)local_34 * 0x20;
          fread_((int *)(DAT_004770f0 + iVar6 + 8),1);
          fread_((int *)(DAT_004770f0 + iVar6 + 0xc),1);
          fread_((int *)(DAT_004770f0 + iVar6 + 0x10),1);
          fread_((int *)(DAT_004770f0 + iVar6 + 0x14),1);
          pbVar3 = (byte *)(*(int *)(DAT_004770f0 + 8 + iVar6) *
                           *(int *)(DAT_004770f0 + 0xc + iVar6));
          DAT_004770f4 = DAT_004770f4 + (int)pbVar3;
          alloc_mem_image(local_34,&local_48,(uint)pbVar3);
          lock_mem_image_2(local_34,extraout_EDX_03);
          local_20 = *(byte **)(DAT_004770f0 + iVar6);
          if (DAT_00476130 == 0) {
            debugmsg(0,extraout_EDX_04,pbVar3);
            iVar2 = extraout_EDX_01;
            for (iVar8 = 0; iVar8 < *(int *)(DAT_004770f0 + iVar6 + 0xc); iVar8 = iVar8 + 1) {
              fread_((int *)local_20,1);
              pbVar3 = local_20 + local_48;
              iVar2 = extraout_EDX_02;
              local_20 = pbVar3;
            }
          }
          else if (DAT_00476130 < 2) {
            debugmsg(DAT_00476130,extraout_EDX_04,pbVar3);
            local_44 = iVar6;
            local_2c = iVar6;
            for (local_28 = 0; iVar2 = local_28, local_28 < *(int *)(DAT_004770f0 + local_2c + 0xc);
                local_28 = local_28 + 1) {
              pbVar3 = local_20;
              for (iVar6 = 0; iVar6 < *(int *)(DAT_004770f0 + local_44 + 8); iVar6 = iVar6 + 1) {
                fread_((int *)local_18,1);
                uVar4 = translate_pixel((uint)local_18[0],8);
                *(short *)pbVar3 = (short)uVar4;
                pbVar3 = pbVar3 + 2;
              }
              pbVar3 = local_20 + local_48;
              local_20 = pbVar3;
            }
          }
          else {
            iVar2 = extraout_EDX_04;
            if (DAT_00476130 == 2) {
              debugmsg(2,extraout_EDX_04,pbVar3);
              local_30 = iVar6;
              local_1c = iVar6;
              for (local_24 = 0; iVar2 = local_24,
                  local_24 < *(int *)(DAT_004770f0 + local_30 + 0xc); local_24 = local_24 + 1) {
                pbVar7 = local_20;
                for (iVar6 = 0; iVar6 < *(int *)(DAT_004770f0 + local_1c + 8); iVar6 = iVar6 + 1) {
                  fread_((int *)local_14,1);
                  pbVar3 = pbVar7;
                  translate_pixel_2((uint)local_14[0],8);
                  pbVar7 = pbVar7 + 3;
                }
                local_20 = local_20 + local_48;
              }
            }
          }
          piVar9 = local_38 + 1;
          unlock_mem_image(local_34,iVar2,(uint)pbVar3);
          uVar1 = extraout_EDX_05;
          local_38 = piVar9;
        }
        fclose_(local_3c,uVar1,pbVar3);
        fclose_(__return_storage_ptr__,extraout_EDX_08,pbVar3);
        goto LAB_0042ab1d;
      }
      fclose_(__return_storage_ptr___00,extraout_EDX,__return_storage_ptr___00);
    }
    uVar1 = 1000;
  }
  return uVar1;
}


