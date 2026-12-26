
/* ==== FUN_004274f0 @ 004274f0 ==== 
 * signature: int __watcall FUN_004274f0(byte * param_1, byte * param_2, LPWSTR param_3)
 * body: 004274f0-0042752a
 */

int __watcall FUN_004274f0(byte *param_1,byte *param_2,LPWSTR param_3)

{
  int iVar1;
  LCID in_stack_00000004;
  DWORD in_stack_00000008;
  int in_stack_0000000c;
  
  if (in_stack_0000000c == 0) {
    return 0;
  }
  iVar1 = FUN_004275b0(in_stack_00000004,in_stack_00000008,(byte *)param_3,DAT_0043f8b4,
                       (byte *)DAT_0043f8b4,1,in_stack_00000004);
  if (iVar1 == 0) {
    return 0x7fffffff;
  }
  return iVar1 + -2;
}


