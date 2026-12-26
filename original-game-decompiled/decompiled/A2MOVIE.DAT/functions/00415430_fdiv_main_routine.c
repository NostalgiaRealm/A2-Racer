
/* ==== fdiv_main_routine @ 00415430 ==== 
 * signature: undefined fdiv_main_routine(void)
 * body: 00415430-00415497
 */

void fdiv_main_routine(void)

{
  char *in_EAX;
  char *pcVar1;
  undefined1 *puVar2;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar3;
  int unaff_ESI;
  int iVar4;
  int unaff_EDI;
  int in_stack_00000020;
  int in_stack_0000002c;
  int in_stack_00000030;
  
  pcVar1 = (char *)FUN_00408230(in_EAX);
  iVar3 = extraout_EDX;
  if (((in_stack_0000002c != 0) && (in_stack_0000002c != 0x40)) && (in_stack_0000002c != 0x80)) {
    FUN_00408230(pcVar1);
    iVar3 = extraout_EDX_00;
  }
  if (unaff_EDI < unaff_ESI) {
    puVar2 = (undefined1 *)(in_stack_00000020 + 3 + unaff_EDI * 4);
    iVar4 = unaff_ESI - unaff_EDI;
    do {
      *puVar2 = (char)in_stack_0000002c;
      puVar2 = puVar2 + 4;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (in_stack_00000030 != 0) {
    FUN_00415240(in_stack_00000030,iVar3,in_stack_0000002c);
  }
  return;
}


