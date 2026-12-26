
/* ==== _blt_sprite @ 00410d5c ==== 
 * signature: undefined _blt_sprite(void)
 * body: 00410d5c-00410da9;00410e18-00410e2f
 */

undefined4 * __fastcall _blt_sprite(uint param_1,undefined4 *param_2)

{
  char cVar1;
  uint uVar2;
  undefined *puVar3;
  undefined4 *unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 *puVar4;
  char *pcVar5;
  int unaff_EDI;
  undefined4 *puVar6;
  char *pcVar7;
  char *in_stack_00000014;
  undefined4 in_stack_00000018;
  int in_stack_00000020;
  
  param_1 = ~param_1;
  puVar4 = (undefined4 *)(unaff_EDI - param_1);
  puVar6 = param_2;
  for (uVar2 = param_1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  for (param_1 = param_1 & 3; param_1 != 0; param_1 = param_1 - 1) {
    *(undefined1 *)puVar6 = *(undefined1 *)puVar4;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
    puVar6 = (undefined4 *)((int)puVar6 + 1);
  }
  uVar2 = 0xffffffff;
  do {
    pcVar5 = in_stack_00000014;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar5 = in_stack_00000014 + 1;
    cVar1 = *in_stack_00000014;
    in_stack_00000014 = pcVar5;
  } while (cVar1 != '\0');
  puVar3 = (undefined *)~uVar2;
  pcVar5 = pcVar5 + -(int)puVar3;
  pcVar7 = (char *)((int)param_2 + in_stack_00000020);
  for (uVar2 = (uint)puVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar2 = (uint)puVar3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  FUN_0041e420(puVar3);
  unaff_EBX[2] = unaff_EBP;
  *unaff_EBX = in_stack_00000018;
  unaff_EBX[1] = 1;
  return unaff_EBX;
}


