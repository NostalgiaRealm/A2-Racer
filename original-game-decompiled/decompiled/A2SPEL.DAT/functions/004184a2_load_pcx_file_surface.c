
/* ==== load_pcx_file_surface @ 004184a2 ==== 
 * signature: undefined4 __watcall load_pcx_file_surface(undefined4 param_1, int * param_2)
 * body: 004184a2-0041850d;00418511-00418690
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041850e-00418510
 */

undefined4 __watcall load_pcx_file_surface(undefined8 *param_1,int *param_2)

{
  int iVar1;
  byte *__return_storage_ptr__;
  longlong *__return_storage_ptr___00;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_EDX;
  int iVar5;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar6;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  int *in_EBX;
  uint uVar7;
  byte *pbVar8;
  undefined4 local_394;
  char local_94;
  char local_93;
  short sStack_90;
  short local_8e;
  short sStack_8c;
  short sStack_8a;
  int local_54;
  int local_14;
  
  __return_storage_ptr__ = (byte *)xvga_src_fopen(param_1,param_2,in_EBX);
  if (__return_storage_ptr__ != (byte *)0x0) {
    if (DAT_00476130 != 0) {
      xvga_src_fseek(__return_storage_ptr__,0xfffffd00);
      uVar7 = 1;
      pbVar8 = __return_storage_ptr__;
      __return_storage_ptr___00 = (longlong *)fread_(&local_394,0x300);
      if ((__return_storage_ptr__[0xc] & 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
        fatal_exit(__return_storage_ptr___00,extraout_EDX,uVar7,pbVar8);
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
    uVar3 = debugmsg(uVar7,extraout_EDX_00,pbVar8);
    uVar6 = CONCAT31((int3)((uint)extraout_EDX_01 >> 8),__return_storage_ptr__[0xc]);
    if ((__return_storage_ptr__[0xc] & 0x20) == 0) {
      debugmsg(uVar3,uVar6,pbVar8);
      if ((local_94 == '\n') && (local_93 == '\x05')) {
        *param_2 = ((int)sStack_8c - (int)sStack_90) + 1;
        *in_EBX = ((int)sStack_8a - (int)local_8e) + 1;
        debugmsg(param_2,(int)local_8e,pbVar8);
        iVar4 = create_surface(*param_2,*in_EBX);
        local_14 = iVar4;
        debugmsg(iVar4,extraout_EDX_02,pbVar8);
        pbVar8 = (byte *)(local_54 >> 0x10);
        unpack_pcx_file_surface(iVar4,(int)__return_storage_ptr__);
      }
      debugmsg(param_2,*param_2,pbVar8);
      xvga_src_fclose((undefined8 *)__return_storage_ptr__,extraout_EDX_03,pbVar8);
      return local_14;
    }
    xvga_src_fclose((undefined8 *)__return_storage_ptr__,uVar6,pbVar8);
  }
  return 0;
}


