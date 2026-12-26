
/* ==== FUN_0041f430 @ 0041f430 ==== 
 * signature: undefined __watcall FUN_0041f430(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6, PVOID param_7, PVOID param_8)
 * body: 0041f430-0041f4fd
 */

void __watcall
FUN_0041f430(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4,
            int param_5,int param_6,PVOID param_7,PVOID param_8)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_stack_00000014;
  int in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  
  if ((DAT_0043f588 != 0) &&
     (iVar1 = FUN_0041df50((undefined4 *)param_5,param_6,in_stack_00000014,param_7,param_5,param_6,
                           param_7), iVar1 != 0)) {
    return;
  }
  piVar2 = (int *)FUN_0041e0b0(in_stack_00000018,(int)&stack0x00000020,in_stack_00000014,
                               &stack0x0000001c,(uint *)in_stack_00000014);
  if (in_stack_00000020 < in_stack_0000001c) {
    do {
      if ((*piVar2 <= in_stack_00000018) && (in_stack_00000018 <= piVar2[1])) {
        iVar3 = piVar2[4] + piVar2[3] * 0x10;
        iVar1 = *(int *)(iVar3 + -0xc);
        if ((iVar1 == 0) || (*(char *)(iVar1 + 8) == '\0')) {
          FUN_0041f5e0((PEXCEPTION_RECORD)param_6,param_7,in_stack_00000014,param_5,param_5,
                       (byte *)param_6,param_7,param_8,in_stack_00000014,(PVOID)(iVar3 + -0x10));
        }
      }
      in_stack_00000020 = in_stack_00000020 + 1;
      piVar2 = piVar2 + 5;
    } while (in_stack_00000020 < in_stack_0000001c);
  }
  return;
}


