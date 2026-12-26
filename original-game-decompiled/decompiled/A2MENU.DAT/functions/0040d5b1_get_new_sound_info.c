
/* ==== get_new_sound_info @ 0040d5b1 ==== 
 * signature: undefined8 __watcall get_new_sound_info(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0040d5b1-0040d5d0
 */

undefined8 * __watcall
get_new_sound_info(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = DAT_004381a8;
  if ((int)DAT_004381a8 < DAT_004381a4) {
    DAT_004381a8 = (undefined8 *)((int)DAT_004381a8 + 1);
    return puVar1;
  }
  return (undefined8 *)0xffffffff;
}


