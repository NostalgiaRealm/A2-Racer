
/* ==== get_control_type @ 004322fa ==== 
 * signature: undefined8 __watcall get_control_type(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004322fa-00432347
 */

undefined8 * __watcall
get_control_type(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  byte *in_ECX;
  
  if (((*(int *)(DAT_00481024 + 0x18 + (int)__return_storage_ptr__ * 0x1c) != 0) &&
      (-1 < (int)__return_storage_ptr__)) && ((int)__return_storage_ptr__ <= DAT_00481020)) {
    return *(undefined8 **)(DAT_00481024 + 8 + (int)__return_storage_ptr__ * 0x1c);
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((longlong *)((int)__return_storage_ptr__ * 7),__return_storage_ptr__,DAT_00481024,
             in_ECX);
}


