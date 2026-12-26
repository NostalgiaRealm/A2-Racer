
/* ==== init_mem_images @ 0042ac26 ==== 
 * signature: undefined4 __watcall init_mem_images(undefined4 param_1, uint param_2)
 * body: 0042ac26-0042afa8
 */

undefined4 __watcall init_mem_images(byte *param_1,uint param_2)

{
  undefined8 *__return_storage_ptr__;
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  int *extraout_EDX_01;
  int extraout_EDX_02;
  int extraout_EDX_03;
  int extraout_EDX_04;
  undefined4 *extraout_EDX_05;
  int extraout_EDX_06;
  undefined4 extraout_EDX_07;
  byte *pbVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int local_48;
  int local_44;
  int local_40;
  byte *local_3c;
  int *local_38;
  undefined4 uStack_34;
  short sStack_30;
  undefined1 local_2e [4];
  undefined1 local_2a [4];
  undefined1 local_26 [4];
  undefined1 local_22 [6];
  byte local_1c [4];
  byte local_18 [4];
  
  __return_storage_ptr__ = (undefined8 *)fopen_(param_1,&DAT_00451328);
  if (__return_storage_ptr__ == (undefined8 *)0x0) {
    uVar1 = 1000;
  }
  else {
    rewind_(__return_storage_ptr__);
    fread_((int *)(local_22 + 2),1);
    DAT_0045978c = ((int)local_22._0_4_ >> 0x10) + 1;
    debugmsg(DAT_0045978c,extraout_EDX,param_1);
    pbVar3 = (byte *)(uint)((param_2 & 1) == 1);
    uVar6 = param_2 - (int)pbVar3;
    iVar2 = alloc_mem_images_2(DAT_0045978c,uVar6);
    if (iVar2 == 0) {
      if (pbVar3 == (byte *)0x0) {
        iVar2 = extraout_EDX_00;
        uStack_34 = (int *)CONCAT22(uStack_34._2_2_,(undefined2)uStack_34);
        if (DAT_004770f8 != 0) {
          iVar5 = 0;
          for (; uStack_34 = (int *)CONCAT22(uStack_34._2_2_,(undefined2)uStack_34),
              (int)pbVar3 < DAT_0045978c; pbVar3 = pbVar3 + 1) {
            *(undefined4 *)(DAT_004770f0 + iVar5) = 0;
            *(undefined4 *)(DAT_004770f0 + 0x1c + iVar5) = 0;
            iVar2 = DAT_004770f0;
            iVar5 = iVar5 + 0x20;
            *(uint *)(DAT_004770f0 + -8 + iVar5) = uVar6;
          }
        }
      }
      else {
        DAT_004770fc = 1;
        debugmsg(0,extraout_EDX_00,pbVar3);
        local_38 = (int *)0x0;
        local_3c = (byte *)0x0;
        piVar7 = extraout_EDX_01;
        while ((int)local_3c < DAT_0045978c) {
          debugmsg(local_3c,param_1,(byte *)0x2);
          fread_((int *)(local_2e + 2),1);
          fread_((int *)(local_2a + 2),1);
          fread_((int *)&sStack_30,1);
          fread_((int *)(local_26 + 2),1);
          *(int *)((int)local_38 + DAT_004770f0 + 8) = (int)local_2e >> 0x10;
          *(int *)((int)local_38 + DAT_004770f0 + 0xc) = (int)local_2a >> 0x10;
          *(int *)((int)local_38 + DAT_004770f0 + 0x10) = (int)sStack_30;
          *(int *)((int)local_38 + DAT_004770f0 + 0x14) = (int)local_26 >> 0x10;
          piVar4 = local_38;
          alloc_mem_image((undefined8 *)local_3c,&local_48,(uint)local_38);
          lock_mem_image_2(local_3c,extraout_EDX_05);
          piVar7 = *(int **)(DAT_004770f0 + (int)piVar4);
          iVar2 = extraout_EDX_06;
          if (DAT_00476130 == 0) {
            for (iVar5 = 0; iVar5 < (int)local_2a >> 0x10; iVar5 = iVar5 + 1) {
              piVar4 = (int *)((int)local_2e >> 0x10);
              uStack_34 = piVar7;
              fread_(piVar7,1);
              piVar7 = (int *)((int)piVar7 + local_48);
              iVar2 = extraout_EDX_04;
            }
          }
          else if (DAT_00476130 < 2) {
            for (local_44 = 0; local_44 < (int)local_2a >> 0x10; local_44 = local_44 + 1) {
              uStack_34 = piVar7;
              for (iVar5 = 0; iVar5 < (int)local_2e >> 0x10; iVar5 = iVar5 + 1) {
                piVar4 = (int *)0x1;
                fread_((int *)local_18,1);
                uVar6 = translate_pixel((uint)local_18[0],8);
                *(short *)piVar7 = (short)uVar6;
                piVar7 = (int *)((int)piVar7 + 2);
                iVar2 = extraout_EDX_03;
              }
              piVar7 = (int *)((int)uStack_34 + local_48);
            }
          }
          else if (DAT_00476130 == 2) {
            piVar4 = (int *)0x0;
            for (local_40 = 0; iVar2 = local_40, local_40 < (int)local_2a >> 0x10;
                local_40 = local_40 + 1) {
              uStack_34 = piVar7;
              for (iVar2 = 0; iVar2 < (int)local_2e >> 0x10; iVar2 = iVar2 + 1) {
                fread_((int *)local_1c,1);
                translate_pixel_2((uint)local_1c[0],8);
              }
              piVar4 = (int *)((int)uStack_34 + local_48);
              piVar7 = piVar4;
            }
          }
          uStack_34 = piVar7;
          unlock_mem_image((longlong *)local_3c,iVar2,(uint)piVar4);
          if ((*(byte *)((int)__return_storage_ptr__ + 0xc) & 0x20) != 0) {
            DAT_004770fc = 0;
            fclose_(__return_storage_ptr__,extraout_EDX_07,piVar4);
            return 0x3e9;
          }
          piVar7 = local_38 + 8;
          pbVar3 = local_3c + 1;
          local_38 = piVar7;
          local_3c = pbVar3;
        }
        debugmsg(local_3c,piVar7,pbVar3);
        iVar2 = extraout_EDX_02;
      }
      fclose_(__return_storage_ptr__,iVar2,pbVar3);
      uVar1 = 0;
      DAT_004770fc = 1;
    }
    else {
      uVar1 = 2000;
    }
  }
  return uVar1;
}


