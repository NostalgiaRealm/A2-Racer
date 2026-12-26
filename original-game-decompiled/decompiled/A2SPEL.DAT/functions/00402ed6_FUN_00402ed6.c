
/* ==== FUN_00402ed6 @ 00402ed6 ==== 
 * signature: undefined __watcall FUN_00402ed6(undefined4 param_1, int param_2)
 * body: 00402ed6-00402f3e
 */

void __watcall FUN_00402ed6(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (DAT_00458c40 != 0) {
    if (param_2 < param_1) {
      FUN_0040291c(2,0);
      uVar2 = (-100 - DAT_00458c30) - DAT_00458c48;
      uVar1 = DAT_0045778d;
    }
    else {
      FUN_0040291c(3,0);
      uVar2 = (-100 - DAT_00458c30) - DAT_00458c48;
      uVar1 = DAT_004577a0;
    }
    set_sound_buffer_vol(uVar1,uVar2);
  }
  return;
}


