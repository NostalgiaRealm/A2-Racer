
/* ==== FUN_00410527 @ 00410527 ==== 
 * signature: undefined __stdcall FUN_00410527(void)
 * body: 00410527-004105b3
 */

void FUN_00410527(void)

{
  undefined4 extraout_EAX;
  int extraout_EDX;
  float10 fVar1;
  
  if (DAT_00458c40 != 0) {
    fVar1 = __CHP();
    if ((-1 < (int)ROUND(fVar1)) && ((int)ROUND(fVar1) < 500)) {
      fVar1 = __CHP();
      play_sound_buffer_3(extraout_EAX,extraout_EDX - (int)ROUND(fVar1));
    }
  }
  return;
}


