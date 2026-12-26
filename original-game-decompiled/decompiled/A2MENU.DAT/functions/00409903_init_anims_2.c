
/* ==== init_anims_2 @ 00409903 ==== 
 * signature: longlong __watcall init_anims_2(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00409903-0040991e;00409922-00409949
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040991f-00409921
 */

longlong * __watcall init_anims_2(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  
  pbVar1 = (byte *)init_animations((undefined8 *)&DAT_0043549c,param_1,__return_storage_ptr__);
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


