
/* ==== FUN_0041bb98 @ 0041bb98 ==== 
 * signature: undefined __fastcall FUN_0041bb98(int param_1, uint param_2, int param_3)
 * body: 0041bb98-0041bbc9;0041bbcd-0041bbe5;0041bbe9-0041bc0e;0041bc12-0041bc37;0041bc3b-0041bc72
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041bbca-0041bbcc 0041bbe6-0041bbe8 0041bc0f-0041bc11 0041bc38-0041bc3a
 */

void __fastcall FUN_0041bb98(int param_1,uint param_2,int param_3)

{
  longlong *__return_storage_ptr__;
  longlong *in_EAX;
  int iVar1;
  uint uVar2;
  uint unaff_EBX;
  
  if (DAT_004764b0 == 0) {
    if (DAT_004764ac == 0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(in_EAX,param_2,unaff_EBX,(byte *)param_1);
    }
    if ((int)param_2 < 0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(in_EAX,param_2,unaff_EBX,(byte *)param_1);
    }
    __return_storage_ptr__ = (longlong *)(param_2 + unaff_EBX);
    if (((int)__return_storage_ptr__ < 0) || (0x100 < (int)__return_storage_ptr__)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)(param_2 + unaff_EBX),param_2,unaff_EBX,(byte *)param_1);
    }
    if ((param_1 != 0) && ((param_1 != 0x40 && (param_1 != 0x80)))) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr__,param_2,unaff_EBX,(byte *)param_1);
    }
    iVar1 = param_2 * 4 + (int)in_EAX;
    for (uVar2 = param_2; (int)uVar2 < (int)(param_2 + unaff_EBX); uVar2 = uVar2 + 1) {
      *(char *)(iVar1 + 3) = (char)param_1;
      iVar1 = iVar1 + 4;
    }
    if (param_3 != 0) {
      set_xvga_palette(in_EAX,param_2);
    }
  }
  return;
}


