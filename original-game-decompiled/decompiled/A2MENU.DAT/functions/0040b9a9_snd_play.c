
/* ==== snd_play @ 0040b9a9 ==== 
 * signature: undefined __watcall snd_play(void)
 * body: 0040b9a9-0040ba13
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall snd_play(void)

{
  int *in_EAX;
  int iVar1;
  undefined4 in_EDX;
  
  if (ram0x0043811e >> 0x10 == 1) {
    *in_EAX = -1;
    return;
  }
  if (ram0x00437222 >> 0x10 != 2) {
    snd_stop();
    iVar1 = play_sound_buffer_2(in_EDX,0);
    *in_EAX = iVar1;
    snd_set_volume();
  }
  return;
}


