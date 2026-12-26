
/* ==== FUN_0040a036 @ 0040a036 ==== 
 * signature: longlong __watcall FUN_0040a036(longlong * __return_storage_ptr__)
 * body: 0040a036-0040a052;0040a056-0040a064
 */

longlong * __watcall FUN_0040a036(longlong *__return_storage_ptr__)

{
  undefined4 extraout_EDX;
  uint in_EBX;
  
  if (DAT_0043811c == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)__return_storage_ptr__);
  }
  reset_anim_base();
  add_array_to_anim_base(&DAT_0043549c,(int *)&DAT_00435474);
  disable_mem_images((longlong *)&DAT_00438798,extraout_EDX,in_EBX);
  return (longlong *)0x0;
}


