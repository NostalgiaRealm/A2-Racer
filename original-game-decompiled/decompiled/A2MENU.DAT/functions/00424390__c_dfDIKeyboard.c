
/* ==== _c_dfDIKeyboard @ 00424390 ==== 
 * signature: undefined __watcall _c_dfDIKeyboard(DWORD param_1)
 * body: 00424390-004243ad
 */

void __watcall _c_dfDIKeyboard(DWORD param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char *in_ECX;
  char in_CF;
  DWORD in_stack_00000004;
  char *pcVar4;
  
  bVar2 = (byte)param_1;
  *(byte *)param_1 = (*(char *)param_1 - bVar2) - in_CF;
  bVar1 = *(byte *)param_1;
  *(byte *)param_1 = *(char *)param_1 + bVar2;
  *(byte *)param_1 = *(char *)param_1 + bVar2 + CARRY1(bVar1,bVar2);
  *(byte *)param_1 = *(char *)param_1 + bVar2;
  cVar3 = bVar2 + *(char *)param_1;
  pcVar4 = (char *)CONCAT31((int3)(param_1 >> 8),cVar3);
  *pcVar4 = *pcVar4 + cVar3;
  *in_ECX = *in_ECX + cVar3;
  *pcVar4 = *pcVar4 + cVar3;
  *in_ECX = *in_ECX + cVar3;
  *pcVar4 = *pcVar4 + cVar3;
                    /* WARNING: Could not recover jumptable at 0x004243a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Sleep(in_stack_00000004);
  return;
}


