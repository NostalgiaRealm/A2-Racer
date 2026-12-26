
/* ==== snd_play_looping @ 0040ba14 ==== 
 * signature: undefined __watcall snd_play_looping(void)
 * body: 0040ba14-0040ba81
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall snd_play_looping(void)

{
  int *in_EAX;
  int iVar1;
  undefined4 in_EDX;
  uint extraout_EDX;
  
  if (ram0x0043811e >> 0x10 == 1) {
    *in_EAX = -1;
    return;
  }
  if (ram0x00437222 >> 0x10 != 2) {
    snd_stop();
    iVar1 = play_sound_buffer_2(in_EDX,extraout_EDX);
    *in_EAX = iVar1;
    snd_set_volume();
  }
  return;
}


