
/* ==== get_sprite_image @ 004115a0 ==== 
 * signature: undefined8 __watcall get_sprite_image(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004115a0-004115ff
 */

undefined8 * __watcall
get_sprite_image(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  if (((int)__return_storage_ptr__ < 0) || (DAT_00438324 <= (int)__return_storage_ptr__)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)__return_storage_ptr__);
  }
  puVar1 = *(undefined8 **)(DAT_00438320 + 0x10 + (int)__return_storage_ptr__ * 0x18);
  if ((-1 < (int)puVar1) && ((int)puVar1 < DAT_00435e8c)) {
    return puVar1;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((byte *)((int)__return_storage_ptr__ * 3));
}


