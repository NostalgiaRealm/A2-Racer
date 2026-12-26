
/* ==== snd_set_volume @ 0040bb4f ==== 
 * signature: undefined4 __watcall snd_set_volume(void)
 * body: 0040bb4f-0040bb8e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __watcall snd_set_volume(void)

{
  undefined4 *in_EAX;
  int iVar1;
  undefined4 uVar2;
  int extraout_EDX;
  
  uVar2 = *in_EAX;
  iVar1 = snd_valid_buffer();
  if (iVar1 != 0) {
    if (ram0x00437222 >> 0x10 != 2) {
      set_sound_buffer_vol(uVar2,extraout_EDX);
      return 1;
    }
    snd_stop();
  }
  snd_stop();
  return 0;
}


