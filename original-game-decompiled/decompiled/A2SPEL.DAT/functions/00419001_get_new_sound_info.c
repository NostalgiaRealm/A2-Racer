
/* ==== get_new_sound_info @ 00419001 ==== 
 * signature: undefined8 __watcall get_new_sound_info(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00419001-00419020
 */

undefined8 * __watcall
get_new_sound_info(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = DAT_00476488;
  if ((int)DAT_00476488 < DAT_00476484) {
    DAT_00476488 = (undefined8 *)((int)DAT_00476488 + 1);
    return puVar1;
  }
  return (undefined8 *)0xffffffff;
}


