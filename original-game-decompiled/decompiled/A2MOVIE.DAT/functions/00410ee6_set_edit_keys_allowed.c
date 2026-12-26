
/* ==== set_edit_keys_allowed @ 00410ee6 ==== 
 * signature: undefined set_edit_keys_allowed(void)
 * body: 00410ee6-00410f26;00410f95-00410fac
 */

undefined4 * __fastcall set_edit_keys_allowed(int param_1,int param_2)

{
  char cVar1;
  uint in_EAX;
  uint uVar2;
  undefined *puVar3;
  undefined4 *unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 *unaff_ESI;
  char *pcVar4;
  undefined4 *unaff_EDI;
  char *pcVar5;
  int in_stack_00000014;
  undefined4 in_stack_00000018;
  char *in_stack_00000020;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  for (uVar2 = in_EAX & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)unaff_EDI = *(undefined1 *)unaff_ESI;
    unaff_ESI = (undefined4 *)((int)unaff_ESI + 1);
    unaff_EDI = (undefined4 *)((int)unaff_EDI + 1);
  }
  uVar2 = 0xffffffff;
  do {
    pcVar4 = in_stack_00000020;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar4 = in_stack_00000020 + 1;
    cVar1 = *in_stack_00000020;
    in_stack_00000020 = pcVar4;
  } while (cVar1 != '\0');
  puVar3 = (undefined *)~uVar2;
  pcVar4 = pcVar4 + -(int)puVar3;
  pcVar5 = (char *)(param_2 + in_stack_00000014);
  for (uVar2 = (uint)puVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar2 = (uint)puVar3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar5 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  }
  FUN_0041e420(puVar3);
  unaff_EBX[2] = unaff_EBP;
  *unaff_EBX = in_stack_00000018;
  unaff_EBX[1] = 1;
  return unaff_EBX;
}


