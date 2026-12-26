
/* ==== set_mouse_type @ 0041755b ==== 
 * signature: undefined8 __watcall set_mouse_type(undefined8 * __return_storage_ptr__, undefined4 param_1)
 * body: 0041755b-00417577;0041757b-0041759e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00417578-0041757a 0041759f-004175a3
 */

undefined8 * __watcall set_mouse_type(undefined8 *__return_storage_ptr__,undefined4 param_1)

{
  byte *in_ECX;
  uint in_EBX;
  
  if (DAT_00476134 != 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,__return_storage_ptr__,in_EBX,in_ECX);
  }
  if ((__return_storage_ptr__ != (undefined8 *)0x0) && (__return_storage_ptr__ < (undefined8 *)0x3))
  {
    DAT_004594ac = __return_storage_ptr__;
    return __return_storage_ptr__;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,__return_storage_ptr__,in_EBX,in_ECX);
}


