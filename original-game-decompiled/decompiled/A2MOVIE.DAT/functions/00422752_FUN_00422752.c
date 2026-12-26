
/* ==== FUN_00422752 @ 00422752 ==== 
 * signature: undefined4 __watcall FUN_00422752(undefined4 * param_1)
 * body: 00422752-0042275f
 */

undefined4 __watcall FUN_00422752(undefined4 *param_1)

{
  undefined4 uVar1;
  byte bVar2;
  undefined3 extraout_var;
  int iVar3;
  int iVar4;
  undefined4 *in_stack_00000004;
  
  bVar2 = FUN_00424bf0(in_stack_00000004[4]);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    return 0;
  }
  if (in_stack_00000004 == (undefined4 *)&DAT_0043d788) {
    iVar4 = 0;
  }
  else {
    if (in_stack_00000004 != (undefined4 *)&DAT_0043d7a8) {
      return 0;
    }
    iVar4 = 1;
  }
  DAT_0043f960 = DAT_0043f960 + 1;
  if ((in_stack_00000004[3] & 0x10c) != 0) {
    return 0;
  }
  if ((&DAT_0043f8e0)[iVar4] == 0) {
    iVar3 = FUN_00420d40(0);
    (&DAT_0043f8e0)[iVar4] = iVar3;
    if (iVar3 == 0) {
      in_stack_00000004[2] = in_stack_00000004 + 5;
      *in_stack_00000004 = in_stack_00000004 + 5;
      in_stack_00000004[6] = 2;
      in_stack_00000004[1] = 2;
      goto LAB_00422800;
    }
  }
  uVar1 = (&DAT_0043f8e0)[iVar4];
  in_stack_00000004[6] = 0x1000;
  in_stack_00000004[2] = uVar1;
  *in_stack_00000004 = uVar1;
  in_stack_00000004[1] = 0x1000;
LAB_00422800:
  in_stack_00000004[3] = in_stack_00000004[3] | 0x1102;
  return 1;
}


