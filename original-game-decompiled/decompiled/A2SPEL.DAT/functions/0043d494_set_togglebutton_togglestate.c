
/* ==== set_togglebutton_togglestate @ 0043d494 ==== 
 * signature: undefined __watcall set_togglebutton_togglestate(undefined4 param_1, uint param_2)
 * body: 0043d494-0043d4b9;0043d4bd-0043d4da;0043d4de-0043d517;0043d51b-0043d521
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0043d4ba-0043d4bc 0043d4db-0043d4dd 0043d518-0043d51a
 */

void __watcall set_togglebutton_togglestate(longlong *param_1,uint param_2)

{
  int iVar1;
  longlong *__return_storage_ptr__;
  int *piVar2;
  longlong *plVar3;
  uint extraout_EDX;
  uint uVar4;
  undefined4 extraout_EDX_00;
  
  uVar4 = param_2;
  plVar3 = param_1;
  if (-1 < (int)param_1) {
    param_1 = (longlong *)get_numberofcontrols_inform();
    uVar4 = extraout_EDX;
    if ((int)plVar3 <= (int)param_1) {
      __return_storage_ptr__ = get_control_type(plVar3,extraout_EDX,plVar3);
      if (__return_storage_ptr__ != (longlong *)0x2) {
                    /* WARNING: Subroutine does not return */
        fatal_exit(__return_storage_ptr__,extraout_EDX_00,(uint)plVar3,(byte *)param_2);
      }
      piVar2 = (int *)get_control_pointer_2(plVar3,extraout_EDX_00,plVar3);
      iVar1 = *(int *)(DAT_004770e8 + *piVar2 * 0xc);
      plVar3 = (longlong *)(iVar1 / 2);
      if ((int)plVar3 < (int)param_2) {
                    /* WARNING: Subroutine does not return */
        fatal_exit(plVar3,iVar1 >> 0x1f,*piVar2 * 3,(byte *)param_2);
      }
      *(uint *)((int)piVar2 + 0xd) = param_2;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(param_1,uVar4,(uint)plVar3,(byte *)param_2);
}


