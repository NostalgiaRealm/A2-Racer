
/* ==== FUN_00402f3f @ 00402f3f ==== 
 * signature: undefined __watcall FUN_00402f3f(undefined4 param_1)
 * body: 00402f3f-00402fd9
 */

void __watcall FUN_00402f3f(undefined4 param_1)

{
  if (DAT_00458c40 != 0) {
    FUN_0040294c(1,1);
    FUN_0040294c(0,1);
    set_sound_buffer_freq(DAT_0045777a,DAT_004729c8 + 6000);
    set_sound_buffer_vol(DAT_0045777a,((DAT_004729cc + 300) - DAT_00458c30) - DAT_00458c48);
    set_sound_buffer_vol(DAT_00457767,(DAT_00472cec - DAT_00458c30) - DAT_00458c48);
    set_sound_buffer_freq(DAT_00457767,DAT_00472ce8);
  }
  return;
}


