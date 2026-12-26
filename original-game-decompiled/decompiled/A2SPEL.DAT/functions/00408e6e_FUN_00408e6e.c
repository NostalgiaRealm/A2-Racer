
/* ==== FUN_00408e6e @ 00408e6e ==== 
 * signature: longlong __watcall FUN_00408e6e(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00408e6e-00408e6f
 */

longlong * __watcall FUN_00408e6e(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  byte *in_ECX;
  undefined4 extraout_EDX;
  
  *(char *)__return_storage_ptr__ = (char)*__return_storage_ptr__ + (char)__return_storage_ptr__;
  plVar1 = init_animations((undefined8 *)&DAT_00458a54,param_1,param_2);
  if (plVar1 != (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar1,extraout_EDX,param_2,in_ECX);
  }
  uVar2 = file_path();
  plVar1 = (longlong *)init_mem_images(uVar2,4);
  if (plVar1 != (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar1,DAT_0045978c,param_2,in_ECX);
  }
  reset_anim_base();
  DAT_004731e0 = 1;
  return (longlong *)0x0;
}


