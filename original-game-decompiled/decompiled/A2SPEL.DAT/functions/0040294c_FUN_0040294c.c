
/* ==== FUN_0040294c @ 0040294c ==== 
 * signature: undefined __watcall FUN_0040294c(undefined4 param_1, undefined4 param_2)
 * body: 0040294c-00402987
 */

void __watcall FUN_0040294c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (DAT_00458c40 != 0) {
    iVar2 = param_1 * 0x13;
    uVar1 = load_sound_buffer(s_motor_wav_00457758 + iVar2,4);
    *(undefined4 *)((int)&DAT_00457767 + iVar2) = uVar1;
    play_sound_buffer(uVar1,param_2);
  }
  return;
}


