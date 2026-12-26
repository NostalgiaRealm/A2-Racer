
/* ==== xvga_get_sound_info @ 0040d6e8 ==== 
 * signature: undefined8 __watcall xvga_get_sound_info(undefined8 * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0040d6e8-0040d707
 */

undefined8 * __watcall
xvga_get_sound_info(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *plVar1;
  
  plVar1 = xvga_init_sound_info((longlong *)0x14,param_1,param_2);
  if (plVar1 == (longlong *)0x0) {
    DirectSoundEnumerateA(enum_sound_info_callback,0);
    plVar1 = (longlong *)0x0;
  }
  return plVar1;
}


