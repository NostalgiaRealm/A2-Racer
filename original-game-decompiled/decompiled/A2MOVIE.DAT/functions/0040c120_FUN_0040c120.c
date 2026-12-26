
/* ==== FUN_0040c120 @ 0040c120 ==== 
 * signature: undefined __watcall FUN_0040c120(int param_1)
 * body: 0040c120-0040c1b2
 */

void __watcall FUN_0040c120(int param_1)

{
  char *pcVar1;
  int iVar2;
  char *in_stack_00000004;
  
  if (((*(int *)(DAT_0043eaa8 + 0x18 + (int)in_stack_00000004 * 0x1c) == 0) ||
      ((int)in_stack_00000004 < 0)) || (DAT_0043eaa4 < (int)in_stack_00000004)) {
    FUN_00408230(in_stack_00000004);
  }
  iVar2 = DAT_0043eaa8 + (int)in_stack_00000004 * 0x1c;
  pcVar1 = *(char **)(iVar2 + 8);
  if ((pcVar1 == (char *)0xffffffff) || ((&DAT_0043efd8)[(int)pcVar1 * 0x19] == '\0')) {
    FUN_00408230(pcVar1);
  }
  else if (*(code **)(&DAT_0043efe5 + (int)pcVar1 * 0x19) != (code *)0x0) {
    (**(code **)(&DAT_0043efe5 + (int)pcVar1 * 0x19))(iVar2);
    return;
  }
  return;
}


