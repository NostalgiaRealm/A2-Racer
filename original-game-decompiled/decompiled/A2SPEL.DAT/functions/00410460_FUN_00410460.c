
/* ==== FUN_00410460 @ 00410460 ==== 
 * signature: undefined __watcall FUN_00410460(undefined4 param_1)
 * body: 00410460-00410496
 */

void __watcall FUN_00410460(int param_1)

{
  if (DAT_00458c3c != 0) {
    DAT_004751f4 = play_sound_buffer_2(s_motor2_wav_00458db4 + param_1 * 0xf,1);
    set_sound_buffer_vol(DAT_004751f4,-DAT_00458c34 - 100);
  }
  return;
}


