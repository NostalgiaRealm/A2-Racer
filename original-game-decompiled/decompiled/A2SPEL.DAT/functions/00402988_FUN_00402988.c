
/* ==== FUN_00402988 @ 00402988 ==== 
 * signature: undefined __watcall FUN_00402988(undefined4 param_1)
 * body: 00402988-004029aa
 */

void __watcall FUN_00402988(int param_1)

{
  uint in_EBX;
  
  if (DAT_00458c40 != 0) {
    stop_sound_buffer(*(undefined8 **)((int)&DAT_00457767 + param_1 * 0x13),param_1,in_EBX);
  }
  return;
}


