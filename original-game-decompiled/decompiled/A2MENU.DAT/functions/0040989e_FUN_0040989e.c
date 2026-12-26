
/* ==== FUN_0040989e @ 0040989e ==== 
 * signature: longlong __watcall FUN_0040989e(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0040989e-0040989f
 */

longlong * __watcall FUN_0040989e(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  
  *(char *)__return_storage_ptr__ = (char)*__return_storage_ptr__ + (char)__return_storage_ptr__;
  pbVar1 = (byte *)init_animations((undefined8 *)&DAT_0043549c,param_1,param_2);
  if (pbVar1 != (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  uVar2 = file_path();
  pbVar1 = (byte *)init_mem_images(uVar2);
  if (pbVar1 != (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  reset_anim_base();
  DAT_0043811c = 1;
  return (longlong *)0x0;
}


