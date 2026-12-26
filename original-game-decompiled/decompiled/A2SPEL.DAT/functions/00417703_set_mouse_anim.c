
/* ==== set_mouse_anim @ 00417703 ==== 
 * signature: undefined __watcall set_mouse_anim(undefined4 param_1, uint param_2)
 * body: 00417703-0041772b;0041772f-00417756;0041775a-00417796;0041779a-004177da;004177de-00417802;00417806-0041782c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041772c-0041772e 00417757-00417759 00417797-00417799 004177db-004177dd 00417803-00417805
 */

void __watcall set_mouse_anim(byte *param_1,uint param_2)

{
  uint uVar1;
  uint in_EBX;
  
  if (DAT_004594ac == 1) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)param_1,param_2,in_EBX,param_1);
  }
  if ((-1 < (int)param_1) && ((int)param_1 < DAT_00459788)) {
    if ((-1 < (int)param_2) && ((int)param_2 < *(int *)((int)DAT_004770e8 + (int)param_1 * 0xc))) {
      uVar1 = *(uint *)(*(int *)((int)param_1 * 0xc + 8 + (int)DAT_004770e8) + 4 + param_2 * 8);
      if ((-1 < (int)uVar1) && ((int)uVar1 < DAT_0045978c)) {
        if ((int)DAT_004770f0[uVar1 * 4] == 0) {
                    /* WARNING: Subroutine does not return */
          fatal_exit(DAT_004770f0,param_2,uVar1,param_1);
        }
        DAT_004594a4 = param_1;
        DAT_004594a8 = param_2;
        DAT_00476154 = (char)in_EBX;
        DAT_0047613c = 1;
        return;
      }
                    /* WARNING: Subroutine does not return */
      fatal_exit(DAT_004770e8,param_2,uVar1,param_1);
    }
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)((int)param_1 * 3),param_2,(uint)DAT_004770e8,param_1);
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((longlong *)param_1,param_2,in_EBX,param_1);
}


