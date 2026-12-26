
/* ==== FUN_0040e0e0 @ 0040e0e0 ==== 
 * signature: int __watcall FUN_0040e0e0(void * param_1, int param_2, int * param_3, int param_4)
 * body: 0040e0e0-0040e1e7
 */

int __watcall FUN_0040e0e0(void *param_1,int param_2,int *param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *in_stack_00000004;
  int in_stack_00000008;
  int *in_stack_00000010;
  int local_4;
  
  iVar5 = 0;
  local_4 = 0;
  do {
    iVar3 = local_4;
    uVar1 = FUN_0041ed40(param_1);
    if (((byte)uVar1 & 0xc0) == 0xc0) {
      piVar2 = (int *)(uVar1 & 0x3f);
      uVar1 = FUN_0041ed40(piVar2);
      uVar1 = uVar1 & 0xff;
      uVar1 = FUN_0040d310(in_stack_00000004,
                           (((uint)(byte)(&DAT_0043eac8)[uVar1 * 3] | uVar1 << 8) << 8 |
                           (uint)(byte)(&DAT_0043eac9)[uVar1 * 3]) << 8 |
                           (uint)(byte)(&DAT_0043eaca)[uVar1 * 3]);
      if (0 < (int)piVar2) {
        local_4 = local_4 + (int)piVar2;
        do {
          iVar3 = FUN_0040d250(in_stack_00000004,(undefined4 *)(iVar5 + in_stack_00000008),uVar1);
          iVar5 = iVar5 + iVar3;
          piVar2 = (int *)((int)piVar2 + -1);
        } while (piVar2 != (int *)0x0);
      }
    }
    else {
      uVar1 = uVar1 & 0xff;
      uVar1 = FUN_0040d310(in_stack_00000004,
                           (((uint)(byte)(&DAT_0043eac8)[uVar1 * 3] | uVar1 << 8) << 8 |
                           (uint)(byte)(&DAT_0043eac9)[uVar1 * 3]) << 8 |
                           (uint)(byte)(&DAT_0043eaca)[uVar1 * 3]);
      iVar4 = FUN_0040d250(in_stack_00000004,(undefined4 *)(iVar5 + in_stack_00000008),uVar1);
      iVar5 = iVar5 + iVar4;
      local_4 = iVar3 + 1;
    }
    param_1 = in_stack_00000010;
  } while (local_4 < (int)in_stack_00000010);
  return local_4;
}


