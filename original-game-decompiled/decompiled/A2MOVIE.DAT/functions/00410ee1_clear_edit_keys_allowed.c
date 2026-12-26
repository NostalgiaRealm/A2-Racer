
/* ==== clear_edit_keys_allowed @ 00410ee1 ==== 
 * signature: undefined clear_edit_keys_allowed(void)
 * body: 00410ee1-00410ee5
 */

undefined4 * __fastcall clear_edit_keys_allowed(uint param_1,undefined4 *param_2)

{
  char cVar1;
  uint in_EAX;
  uint uVar2;
  undefined *puVar3;
  undefined4 *unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 *unaff_ESI;
  char *pcVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int in_stack_00000014;
  undefined4 in_stack_00000018;
  char *in_stack_00000020;
  
  puVar5 = param_2;
  for (param_1 = param_1 >> 2; param_1 != 0; param_1 = param_1 - 1) {
    *puVar5 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    puVar5 = puVar5 + 1;
  }
  for (uVar2 = in_EAX & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar5 = *(undefined1 *)unaff_ESI;
    unaff_ESI = (undefined4 *)((int)unaff_ESI + 1);
    puVar5 = (undefined4 *)((int)puVar5 + 1);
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
  pcVar6 = (char *)((int)param_2 + in_stack_00000014);
  for (uVar2 = (uint)puVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar2 = (uint)puVar3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar6 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar6 = pcVar6 + 1;
  }
  FUN_0041e420(puVar3);
  unaff_EBX[2] = unaff_EBP;
  *unaff_EBX = in_stack_00000018;
  unaff_EBX[1] = 1;
  return unaff_EBX;
}


