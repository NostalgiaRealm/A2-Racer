
/* ==== FUN_0041032e @ 0041032e ==== 
 * signature: undefined __stdcall FUN_0041032e(void)
 * body: 0041032e-00410371
 */

void FUN_0041032e(void)

{
  int extraout_EAX;
  float10 fVar1;
  
  if (DAT_00458c40 != 0) {
    fVar1 = __CHP();
    set_sound_buffer_vol
              ((&DAT_004751c4)[extraout_EAX * 2],(&DAT_004751f8)[(int)ROUND(fVar1)] - DAT_00458c30);
  }
  return;
}


