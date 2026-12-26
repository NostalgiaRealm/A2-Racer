
/* ==== check_joystick_movement @ 0041627d ==== 
 * signature: undefined __watcall check_joystick_movement(undefined4 param_1, int param_2)
 * body: 0041627d-004163d8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall check_joystick_movement(int param_1,int param_2)

{
  byte in_CL;
  int extraout_EDX;
  int in_EBX;
  
  clear_joystick_key_down_state();
  if ((double)*(int *)(&DAT_00475fe8 + extraout_EDX * 0x5c) * _DAT_00459484 +
      (double)*(int *)(&DAT_00475fe8 + extraout_EDX * 0x5c) < (double)param_2) {
    *(undefined4 *)(&DAT_00475fb4 + extraout_EDX * 0x5c) = 1;
  }
  if ((double)param_2 <
      (double)*(int *)(&DAT_00475fe8 + param_1 * 0x5c) -
      (double)*(int *)(&DAT_00475fe8 + param_1 * 0x5c) * _DAT_00459484) {
    *(undefined4 *)(&DAT_00475fac + param_1 * 0x5c) = 1;
  }
  if ((double)*(int *)(&DAT_00475fec + param_1 * 0x5c) * _DAT_00459484 +
      (double)*(int *)(&DAT_00475fec + param_1 * 0x5c) < (double)in_EBX) {
    *(undefined4 *)(&DAT_00475fc4 + param_1 * 0x5c) = 1;
  }
  if ((double)in_EBX <
      (double)*(int *)(&DAT_00475fec + param_1 * 0x5c) -
      (double)*(int *)(&DAT_00475fec + param_1 * 0x5c) * _DAT_00459484) {
    *(undefined4 *)(&DAT_00475fbc + param_1 * 0x5c) = 1;
  }
  if ((in_CL & 1) != 0) {
    *(undefined4 *)(&DAT_00475fcc + param_1 * 0x5c) = 1;
  }
  if ((in_CL & 2) != 0) {
    *(undefined4 *)(&DAT_00475fd4 + param_1 * 0x5c) = 1;
  }
  if ((in_CL & 4) != 0) {
    *(undefined4 *)(&DAT_00475fdc + param_1 * 0x5c) = 1;
  }
  if ((in_CL & 8) != 0) {
    *(undefined4 *)(&DAT_00475fe4 + param_1 * 0x5c) = 1;
  }
  return;
}


