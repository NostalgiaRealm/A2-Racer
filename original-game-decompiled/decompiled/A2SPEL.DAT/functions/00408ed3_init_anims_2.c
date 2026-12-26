
/* ==== init_anims_2 @ 00408ed3 ==== 
 * signature: longlong __watcall init_anims_2(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00408ed3-00408eee;00408ef2-00408f19
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00408eef-00408ef1
 */

longlong * __watcall init_anims_2(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  byte *in_ECX;
  undefined4 extraout_EDX;
  
  plVar1 = init_animations((undefined8 *)&DAT_00458a54,param_1,__return_storage_ptr__);
  if (plVar1 != (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar1,extraout_EDX,(uint)__return_storage_ptr__,in_ECX);
  }
  uVar2 = file_path();
  plVar1 = (longlong *)init_mem_images(uVar2,(uint)__return_storage_ptr__);
  if (plVar1 != (longlong *)0x0) {
    plVar1 = FUN_00408eb6(plVar1,DAT_0045978c,(uint)__return_storage_ptr__);
    return plVar1;
  }
  reset_anim_base();
  DAT_004731e0 = 1;
  return (longlong *)0x0;
}


