
/* ==== check_joystick_movement @ 00413f89 ==== 
 * signature: undefined __watcall check_joystick_movement(undefined4 param_1, int param_2)
 * body: 00413f89-004140e4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall check_joystick_movement(int param_1,int param_2)

{
  byte in_CL;
  int extraout_EDX;
  int in_EBX;
  
  clear_joystick_key_down_state();
  if ((double)*(int *)(&DAT_004383a8 + extraout_EDX * 0x5c) * _DAT_00435f60 +
      (double)*(int *)(&DAT_004383a8 + extraout_EDX * 0x5c) < (double)param_2) {
    *(undefined4 *)(&DAT_00438374 + extraout_EDX * 0x5c) = 1;
  }
  if ((double)param_2 <
      (double)*(int *)(&DAT_004383a8 + param_1 * 0x5c) -
      (double)*(int *)(&DAT_004383a8 + param_1 * 0x5c) * _DAT_00435f60) {
    *(undefined4 *)(&DAT_0043836c + param_1 * 0x5c) = 1;
  }
  if ((double)*(int *)(&DAT_004383ac + param_1 * 0x5c) * _DAT_00435f60 +
      (double)*(int *)(&DAT_004383ac + param_1 * 0x5c) < (double)in_EBX) {
    *(undefined4 *)(&DAT_00438384 + param_1 * 0x5c) = 1;
  }
  if ((double)in_EBX <
      (double)*(int *)(&DAT_004383ac + param_1 * 0x5c) -
      (double)*(int *)(&DAT_004383ac + param_1 * 0x5c) * _DAT_00435f60) {
    *(undefined4 *)(&DAT_0043837c + param_1 * 0x5c) = 1;
  }
  if ((in_CL & 1) != 0) {
    *(undefined4 *)(&DAT_0043838c + param_1 * 0x5c) = 1;
  }
  if ((in_CL & 2) != 0) {
    *(undefined4 *)(&DAT_00438394 + param_1 * 0x5c) = 1;
  }
  if ((in_CL & 4) != 0) {
    *(undefined4 *)(&DAT_0043839c + param_1 * 0x5c) = 1;
  }
  if ((in_CL & 8) != 0) {
    *(undefined4 *)(&DAT_004383a4 + param_1 * 0x5c) = 1;
  }
  return;
}


