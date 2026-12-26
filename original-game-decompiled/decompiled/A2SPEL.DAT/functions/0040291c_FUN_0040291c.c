
/* ==== FUN_0040291c @ 0040291c ==== 
 * signature: undefined __watcall FUN_0040291c(undefined4 param_1, uint param_2)
 * body: 0040291c-0040294b
 */

void __watcall FUN_0040291c(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  if (DAT_00458c40 != 0) {
    iVar2 = param_1 * 0x13;
    iVar1 = play_sound_buffer_2(s_motor_wav_00457758 + iVar2,param_2);
    *(int *)((int)&DAT_00457767 + iVar2) = iVar1;
  }
  return;
}


