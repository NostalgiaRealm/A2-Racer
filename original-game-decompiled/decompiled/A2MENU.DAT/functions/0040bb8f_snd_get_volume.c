
/* ==== snd_get_volume @ 0040bb8f ==== 
 * signature: undefined8 __watcall snd_get_volume(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0040bb8f-0040bbc5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * __watcall
snd_get_volume(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 extraout_EDX;
  
  puVar2 = *(undefined8 **)__return_storage_ptr__;
  iVar1 = snd_valid_buffer();
  if (iVar1 != 0) {
    if (ram0x00437222 >> 0x10 != 2) {
      puVar2 = get_sound_buffer_vol(puVar2,extraout_EDX,puVar2);
      return puVar2;
    }
    snd_stop();
  }
  return (undefined8 *)0xffffe0c0;
}


