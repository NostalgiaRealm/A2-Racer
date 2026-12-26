
/* ==== use_mo_menu_cfg_anims @ 00409ac5 ==== 
 * signature: undefined8 __watcall use_mo_menu_cfg_anims(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00409ac5-00409ae4;00409ae8-00409b48
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00409ae5-00409ae7
 */

undefined8 * __watcall
use_mo_menu_cfg_anims(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 *puVar3;
  int *extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *puVar4;
  
  if (DAT_0043811c == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)__return_storage_ptr__);
  }
  disable_mem_images((longlong *)&DAT_00438798,&DAT_004353b8,param_2);
  reset_anim_base();
  add_array_to_anim_base(&DAT_0043549c,extraout_EDX);
  file_path();
  puVar4 = &DAT_00438798;
  uVar1 = file_path();
  iVar2 = use_mem_images(uVar1);
  puVar3 = (undefined8 *)0x0;
  if (iVar2 != 0) {
    disable_mem_images((longlong *)&DAT_00438798,extraout_EDX_00,(uint)puVar4);
    puVar3 = (undefined8 *)0x7d0;
  }
  return puVar3;
}


