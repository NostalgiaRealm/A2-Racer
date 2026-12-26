
/* ==== FUN_004105b4 @ 004105b4 ==== 
 * signature: undefined __stdcall FUN_004105b4(void)
 * body: 004105b4-00410625
 */

void FUN_004105b4(void)

{
  int iVar1;
  float10 fVar2;
  
  if (DAT_00458c40 != 0) {
    fVar2 = __CHP();
    iVar1 = (int)ROUND(fVar2);
    if ((-1 < iVar1) && (iVar1 < 500)) {
      play_sound_buffer_3(s_bump3_wav_00458e59,(&DAT_004751f8)[iVar1] - DAT_00458c30);
    }
  }
  return;
}


