
/* ==== FUN_0041b100 @ 0041b100 ==== 
 * signature: undefined __watcall FUN_0041b100(int param_1, undefined4 param_2, char * param_3, size_t param_4)
 * body: 0041b100-0041b15b
 */

void __watcall FUN_0041b100(int param_1,undefined4 param_2,char *param_3,size_t param_4)

{
  int iVar1;
  char *pcVar2;
  char *in_stack_0000000c;
  
  iVar1 = FUN_0040c0e0(param_1);
  pcVar2 = (char *)FUN_0040bea0(iVar1);
  if (pcVar2 != (char *)0x7) {
    FUN_00408230(pcVar2);
  }
  _strncpy(in_stack_0000000c,(char *)(iVar1 + *(int *)(iVar1 + 0x30) * 0x65 + 0x50),(size_t)param_3)
  ;
  return;
}


