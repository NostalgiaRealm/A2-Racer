
/* ==== load_pcx_file_surface_2 @ 00418691 ==== 
 * signature: undefined8 __fastcall load_pcx_file_surface_2(undefined4 param_1, int * param_2, undefined4 * param_3)
 * body: 00418691-00418702;00418706-0041888b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00418703-00418705
 */

undefined8 __fastcall load_pcx_file_surface_2(byte *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined8 *in_EAX;
  byte *__return_storage_ptr__;
  longlong *__return_storage_ptr___00;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar5;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar6;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  int *unaff_EBX;
  uint uVar7;
  byte *pbVar8;
  undefined4 local_394;
  byte local_94;
  byte local_93;
  short sStack_90;
  short local_8e;
  short sStack_8c;
  short sStack_8a;
  int local_54;
  byte *local_14;
  int local_10;
  
  local_14 = param_1;
  __return_storage_ptr__ = (byte *)xvga_src_fopen(in_EAX,param_2,unaff_EBX);
  uVar3 = extraout_EDX;
  if (__return_storage_ptr__ != (byte *)0x0) {
    if (DAT_00476130 != 0) {
      xvga_src_fseek(__return_storage_ptr__,0xfffffd00);
      uVar7 = 1;
      pbVar8 = __return_storage_ptr__;
      __return_storage_ptr___00 = (longlong *)fread_(&local_394,0x300);
      if ((__return_storage_ptr__[0xc] & 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
        fatal_exit(__return_storage_ptr___00,extraout_EDX_00,uVar7,pbVar8);
      }
      iVar2 = 0;
      iVar4 = 0;
      do {
        *(undefined1 *)(iVar4 + DAT_004764a8) = *(undefined1 *)((int)&local_394 + iVar2);
        *(undefined1 *)(iVar4 + 1 + DAT_004764a8) = *(undefined1 *)((int)&local_394 + iVar2 + 1);
        iVar5 = iVar4 + 4;
        iVar1 = iVar2 + 2;
        iVar2 = iVar2 + 3;
        *(undefined1 *)(iVar4 + 2 + DAT_004764a8) = *(undefined1 *)((int)&local_394 + iVar1);
        iVar4 = iVar5;
      } while (iVar5 != 0x400);
    }
    xvga_src_fseek(__return_storage_ptr__,0);
    pbVar8 = (byte *)0x1;
    uVar7 = fread_((int *)&local_94,0x80);
    uVar3 = debugmsg(uVar7,extraout_EDX_01,pbVar8);
    uVar6 = CONCAT31((int3)((uint)extraout_EDX_02 >> 8),__return_storage_ptr__[0xc]);
    if ((__return_storage_ptr__[0xc] & 0x20) == 0) {
      debugmsg(uVar3,uVar6,pbVar8);
      uVar7 = (uint)local_94;
      uVar3 = extraout_EDX_04;
      if ((uVar7 == 10) && (uVar7 = (uint)local_93, uVar7 == 5)) {
        *param_2 = ((int)sStack_8c - (int)sStack_90) + 1;
        *unaff_EBX = ((int)sStack_8a - (int)local_8e) + 1;
        debugmsg(param_2,(int)local_8e,pbVar8);
        pbVar8 = local_14;
        iVar4 = create_surface_5((undefined4 *)*param_2,*unaff_EBX);
        local_10 = iVar4;
        debugmsg(iVar4,extraout_EDX_05,pbVar8);
        pbVar8 = (byte *)(local_54 >> 0x10);
        uVar7 = unpack_pcx_file_surface(iVar4,(int)__return_storage_ptr__);
        uVar3 = extraout_EDX_06;
      }
      debugmsg(uVar7,uVar3,pbVar8);
      xvga_src_fclose((undefined8 *)__return_storage_ptr__,extraout_EDX_07,pbVar8);
      uVar3 = extraout_EDX_08;
      goto LAB_0041887e;
    }
    xvga_src_fclose((undefined8 *)__return_storage_ptr__,uVar6,pbVar8);
    uVar3 = extraout_EDX_03;
  }
  local_10 = 0;
LAB_0041887e:
  return CONCAT44(uVar3,local_10);
}


