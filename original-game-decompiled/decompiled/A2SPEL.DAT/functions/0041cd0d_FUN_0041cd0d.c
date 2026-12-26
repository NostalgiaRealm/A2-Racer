
/* ==== FUN_0041cd0d @ 0041cd0d ==== 
 * signature: undefined __watcall FUN_0041cd0d(int param_1, undefined4 param_2)
 * body: 0041cd0d-0041cd0f
 */

void __watcall FUN_0041cd0d(int param_1,undefined4 param_2)

{
  char *pcVar1;
  char cVar2;
  code *pcVar3;
  char cVar4;
  int in_ECX;
  char extraout_DH;
  int in_EBX;
  int unaff_EBP;
  
  cVar4 = (char)((uint)param_2 >> 8);
  pcVar1 = (char *)(in_ECX + -0x321affbf + (unaff_EBP + 1) * 8);
  *pcVar1 = *pcVar1 + (char)((uint)in_EBX >> 8);
  cVar2 = *(char *)param_1;
  *(char *)param_1 = *(char *)param_1 + (char)in_EBX;
  pcVar3 = (code *)swi(4);
  if (SCARRY1(cVar2,(char)in_EBX)) {
    param_1 = (*pcVar3)();
    cVar4 = extraout_DH;
  }
  *(char *)(in_ECX + -0x32) = *(char *)(in_ECX + -0x32) + cVar4;
  pcVar1 = (char *)(in_EBX + -0x2effbe32);
  cVar2 = *pcVar1;
  cVar4 = (char)((uint)param_1 >> 8);
  *pcVar1 = *pcVar1 + cVar4;
  pcVar3 = (code *)swi(4);
  if (SCARRY1(cVar2,cVar4)) {
    param_1 = (*pcVar3)();
  }
  cRam3e0041cf = cRam3e0041cf + (char)param_1;
  return;
}


