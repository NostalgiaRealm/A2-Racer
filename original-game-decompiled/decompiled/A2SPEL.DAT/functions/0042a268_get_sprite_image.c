
/* ==== get_sprite_image @ 0042a268 ==== 
 * signature: undefined8 __watcall get_sprite_image(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0042a268-0042a2c7
 */

undefined8 * __watcall
get_sprite_image(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  undefined8 *puVar1;
  byte *in_ECX;
  
  if (((int)__return_storage_ptr__ < 0) || (DAT_00477104 <= (int)__return_storage_ptr__)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,__return_storage_ptr__,param_2,in_ECX);
  }
  puVar1 = *(undefined8 **)(DAT_00477100 + 0x10 + (int)__return_storage_ptr__ * 0x18);
  if ((-1 < (int)puVar1) && ((int)puVar1 < DAT_0045978c)) {
    return puVar1;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((longlong *)((int)__return_storage_ptr__ * 3),puVar1,param_2,in_ECX);
}


