
/* ==== FUN_00418700 @ 00418700 ==== 
 * signature: int __watcall FUN_00418700(int param_1, int param_2, int param_3)
 * body: 00418700-00418740
 */

int __watcall FUN_00418700(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  
  iVar1 = 0;
  if (DAT_00436b68 != -1) {
    piVar2 = &DAT_00436b70;
    iVar3 = DAT_00436b68;
    do {
      if (((iVar3 == in_stack_00000004) && (piVar2[-1] == in_stack_00000008)) &&
         (*piVar2 == in_stack_0000000c)) {
        return iVar1;
      }
      iVar3 = piVar2[2];
      piVar2 = piVar2 + 4;
      iVar1 = iVar1 + 1;
    } while (iVar3 != -1);
  }
  return -1;
}


