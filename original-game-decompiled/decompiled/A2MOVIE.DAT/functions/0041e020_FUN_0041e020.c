
/* ==== FUN_0041e020 @ 0041e020 ==== 
 * signature: undefined4 __watcall FUN_0041e020(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3)
 * body: 0041e020-0041e096;0041e09c-0041e0a0
 */

undefined4 __watcall FUN_0041e020(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3)

{
  undefined4 uVar1;
  PEXCEPTION_RECORD in_stack_00000004;
  PVOID in_stack_00000008;
  PVOID in_stack_0000000c;
  
  if ((in_stack_00000004->ExceptionFlags & 0x66) != 0) {
    *(undefined4 *)((int)in_stack_00000008 + 0x24) = 1;
    return 1;
  }
  FUN_0041f0b0(in_stack_00000004,*(PVOID *)((int)in_stack_00000008 + 0xc),param_3,in_stack_00000008,
               (int *)in_stack_00000004,*(PVOID *)((int)in_stack_00000008 + 0xc),in_stack_0000000c,
               '\0');
  if (*(int *)((int)in_stack_00000008 + 0x24) == 0) {
    FUN_0041de20(in_stack_00000008,in_stack_00000004);
  }
                    /* WARNING: Could not recover jumptable at 0x0041e094. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)((int)in_stack_00000008 + 0x18))();
  return uVar1;
}


