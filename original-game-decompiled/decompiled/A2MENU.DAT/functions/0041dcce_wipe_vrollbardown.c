
/* ==== wipe_vrollbardown @ 0041dcce ==== 
 * signature: undefined __watcall wipe_vrollbardown(int param_1, int param_2, int param_3)
 * body: 0041dcce-0041dcff;0041dd03-0041de53
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041dd00-0041dd02 0041dd00-0041dd02
 */

void __watcall wipe_vrollbardown(int param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  int in_ECX;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int in_stack_00000004;
  int local_28;
  int local_24;
  
  local_24 = 0;
  if (DAT_004423e0 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)param_1);
  }
  hide_mouse();
  uVar3 = 0;
  blt_scr_2_scr(0,1,DAT_00435b64,DAT_00435b68);
  puVar1 = get_surface_ptr(DAT_00438130,extraout_EDX,0);
  get_surface_ptr(DAT_00438134,extraout_EDX_00,uVar3);
  get_surface_ptr(DAT_00438138,extraout_EDX_01,uVar3);
  local_28 = param_2 + -100;
  do {
    iVar5 = local_24 + 0x3c;
    if (param_2 + -1 < local_24) {
      copyblock_tosurface(local_24 + -2,(int)puVar1,param_3,3,param_1,local_24 + -2);
    }
    iVar4 = 0;
    do {
      iVar2 = local_28 + *(int *)((int)&DAT_00436238 + iVar4);
      if ((param_2 <= iVar2) && (iVar5 <= in_ECX)) {
        copyblock_tosurface(iVar2,(int)puVar1,param_3,1,param_1,iVar5);
      }
      iVar4 = iVar4 + 4;
      iVar5 = iVar5 + -1;
    } while (iVar4 != 0xf0);
    local_28 = local_28 + 3;
    local_24 = local_24 + 3;
    if (in_stack_00000004 == 0) {
      Sleep(0);
    }
  } while (local_24 <= in_ECX);
  reset_surface_ptr_2();
  reset_surface_ptr_2();
  reset_surface_ptr_2();
  show_mouse();
  return;
}


