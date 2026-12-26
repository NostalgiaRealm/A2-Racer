
/* ==== FUN_00421240 @ 00421240 ==== 
 * signature: undefined __watcall FUN_00421240(char * param_1)
 * body: 00421240-004212aa
 */

void __watcall FUN_00421240(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *in_stack_00000004;
  
  cVar1 = *in_stack_00000004;
  while ((cVar1 != '\0' && (cVar1 != DAT_0043d72c))) {
    pcVar2 = in_stack_00000004 + 1;
    in_stack_00000004 = in_stack_00000004 + 1;
    cVar1 = *pcVar2;
  }
  pcVar2 = in_stack_00000004 + 1;
  if (*in_stack_00000004 != '\0') {
    cVar1 = *pcVar2;
    while (((cVar1 != '\0' && (cVar1 != 'e')) && (cVar1 != 'E'))) {
      pcVar3 = pcVar2 + 1;
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar3;
    }
    cVar1 = pcVar2[-1];
    pcVar3 = pcVar2;
    while (pcVar4 = pcVar3 + -1, cVar1 == '0') {
      cVar1 = pcVar3[-2];
      pcVar3 = pcVar4;
    }
    if (*pcVar4 == DAT_0043d72c) {
      pcVar4 = pcVar3 + -2;
    }
    cVar1 = *pcVar2;
    pcVar4 = pcVar4 + 1;
    *pcVar4 = cVar1;
    while (cVar1 != '\0') {
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar4 = pcVar4 + 1;
      *pcVar4 = cVar1;
    }
  }
  return;
}


