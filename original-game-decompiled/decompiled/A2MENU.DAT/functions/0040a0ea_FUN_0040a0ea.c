
/* ==== FUN_0040a0ea @ 0040a0ea ==== 
 * signature: longlong __watcall FUN_0040a0ea(longlong * __return_storage_ptr__)
 * body: 0040a0ea-0040a106;0040a10a-0040a118
 */

longlong * __watcall FUN_0040a0ea(longlong *__return_storage_ptr__)

{
  undefined4 extraout_EDX;
  uint in_EBX;
  
  if (DAT_0043811c == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)__return_storage_ptr__);
  }
  reset_anim_base();
  add_array_to_anim_base(&DAT_0043549c,(int *)&DAT_0043547c);
  disable_mem_images((longlong *)&DAT_00438798,extraout_EDX,in_EBX);
  return (longlong *)0x0;
}


