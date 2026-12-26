
/* ==== FUN_00410626 @ 00410626 ==== 
 * signature: undefined __watcall FUN_00410626(void)
 * body: 00410626-00410687
 */

void __watcall FUN_00410626(void)

{
  int iVar1;
  float10 fVar2;
  
  if (DAT_00458c40 != 0) {
    fVar2 = __CHP();
    iVar1 = (int)ROUND(fVar2);
    if ((-1 < iVar1) && (iVar1 < 500)) {
      play_sound_buffer_3(s_bump_wav_00458e3b,(&DAT_004751f8)[iVar1] - DAT_00458c30);
    }
  }
  return;
}


