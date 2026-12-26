
/* ==== FUN_00423ec0 @ 00423ec0 ==== 
 * signature: undefined __watcall FUN_00423ec0(int * param_1)
 * body: 00423ec0-00423f1c
 */

void __watcall FUN_00423ec0(int *param_1)

{
  int iVar1;
  int *in_stack_00000004;
  
  DAT_0043f960 = DAT_0043f960 + 1;
  iVar1 = FUN_00420d40(DAT_0043f960);
  in_stack_00000004[2] = iVar1;
  if (iVar1 != 0) {
    in_stack_00000004[3] = in_stack_00000004[3] | 8;
    in_stack_00000004[6] = 0x1000;
    *in_stack_00000004 = in_stack_00000004[2];
    in_stack_00000004[1] = 0;
    return;
  }
  in_stack_00000004[6] = 2;
  in_stack_00000004[3] = in_stack_00000004[3] | 4;
  in_stack_00000004[2] = (int)(in_stack_00000004 + 5);
  *in_stack_00000004 = (int)(in_stack_00000004 + 5);
  in_stack_00000004[1] = 0;
  return;
}


