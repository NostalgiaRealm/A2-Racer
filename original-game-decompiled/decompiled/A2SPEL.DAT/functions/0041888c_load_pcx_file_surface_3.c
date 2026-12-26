
/* ==== load_pcx_file_surface_3 @ 0041888c ==== 
 * signature: undefined8 __watcall load_pcx_file_surface_3(undefined8 * __return_storage_ptr__, undefined4 param_1, int * param_2)
 * body: 0041888c-004188fd;00418901-00418a86
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004188fe-00418900
 */

undefined8 * __watcall
load_pcx_file_surface_3(undefined8 *__return_storage_ptr__,int *param_1,int *param_2)

{
  int iVar1;
  byte *__return_storage_ptr___00;
  longlong *__return_storage_ptr___01;
  int iVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  byte *in_ECX;
  undefined4 extraout_EDX;
  int iVar5;
  int iVar6;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar7;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  uint uVar8;
  byte *pbVar9;
  undefined4 local_394;
  char local_94;
  char local_93;
  short sStack_90;
  short local_8e;
  short sStack_8c;
  short sStack_8a;
  int local_54;
  undefined8 *local_14;
  byte *local_10;
  
  local_10 = in_ECX;
  __return_storage_ptr___00 = (byte *)xvga_src_fopen(__return_storage_ptr__,param_1,param_2);
  if (__return_storage_ptr___00 != (byte *)0x0) {
    if (DAT_00476130 != 0) {
      xvga_src_fseek(__return_storage_ptr___00,0xfffffd00);
      uVar8 = 1;
      pbVar9 = __return_storage_ptr___00;
      __return_storage_ptr___01 = (longlong *)fread_(&local_394,0x300);
      if ((__return_storage_ptr___00[0xc] & 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
        fatal_exit(__return_storage_ptr___01,extraout_EDX,uVar8,pbVar9);
      }
      iVar2 = 0;
      iVar5 = 0;
      do {
        *(undefined1 *)(iVar5 + DAT_004764a8) = *(undefined1 *)((int)&local_394 + iVar2);
        *(undefined1 *)(iVar5 + 1 + DAT_004764a8) = *(undefined1 *)((int)&local_394 + iVar2 + 1);
        iVar6 = iVar5 + 4;
        iVar1 = iVar2 + 2;
        iVar2 = iVar2 + 3;
        *(undefined1 *)(iVar5 + 2 + DAT_004764a8) = *(undefined1 *)((int)&local_394 + iVar1);
        iVar5 = iVar6;
      } while (iVar6 != 0x400);
    }
    xvga_src_fseek(__return_storage_ptr___00,0);
    pbVar9 = (byte *)0x1;
    uVar8 = fread_((int *)&local_94,0x80);
    uVar3 = debugmsg(uVar8,extraout_EDX_00,pbVar9);
    uVar7 = CONCAT31((int3)((uint)extraout_EDX_01 >> 8),__return_storage_ptr___00[0xc]);
    if ((__return_storage_ptr___00[0xc] & 0x20) == 0) {
      debugmsg(uVar3,uVar7,pbVar9);
      if ((local_94 == '\n') && (local_93 == '\x05')) {
        *param_1 = ((int)sStack_8c - (int)sStack_90) + 1;
        *param_2 = ((int)sStack_8a - (int)local_8e) + 1;
        debugmsg(param_1,(int)local_8e,pbVar9);
        puVar4 = (undefined8 *)create_surface_2(*param_1,*param_2);
        local_14 = puVar4;
        debugmsg(puVar4,extraout_EDX_02,local_10);
        pbVar9 = (byte *)(local_54 >> 0x10);
        unpack_pcx_file_surface((int)puVar4,(int)__return_storage_ptr___00);
      }
      debugmsg(param_1,*param_1,pbVar9);
      xvga_src_fclose((undefined8 *)__return_storage_ptr___00,extraout_EDX_03,pbVar9);
      return local_14;
    }
    xvga_src_fclose((undefined8 *)__return_storage_ptr___00,uVar7,pbVar9);
  }
  return (undefined8 *)0x0;
}


