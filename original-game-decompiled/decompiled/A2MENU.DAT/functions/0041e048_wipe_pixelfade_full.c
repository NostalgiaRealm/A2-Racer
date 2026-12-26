
/* ==== wipe_pixelfade_full @ 0041e048 ==== 
 * signature: undefined __watcall wipe_pixelfade_full(int param_1, int param_2)
 * body: 0041e048-0041e06b;0041e06f-0041e0b1
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041e06c-0041e06e 0041e06c-0041e06e
 */

void __watcall wipe_pixelfade_full(int param_1,int param_2)

{
  int in_ECX;
  undefined4 in_EBX;
  int iVar1;
  int in_stack_00000004;
  int in_stack_00000008;
  
  if (DAT_004423e0 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)param_1);
  }
  hide_mouse();
  iVar1 = 0;
  do {
    wipe_draw_pixel_grid(in_EBX,iVar1,in_ECX,in_stack_00000004);
    if (in_stack_00000008 == 0) {
      Sleep(0);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 4);
  show_mouse();
  return;
}


