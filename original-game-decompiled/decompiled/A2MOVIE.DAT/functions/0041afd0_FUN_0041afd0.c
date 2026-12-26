
/* ==== FUN_0041afd0 @ 0041afd0 ==== 
 * signature: undefined __watcall FUN_0041afd0(int * param_1, int * param_2, undefined1 param_3)
 * body: 0041afd0-0041b085
 */

void __watcall FUN_0041afd0(int *param_1,int *param_2,undefined1 param_3)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  int *in_stack_00000004;
  undefined1 in_stack_0000000c;
  
  pcVar7 = (char *)((int)in_stack_00000004 + in_stack_00000004[0xc] * 0x65 + 0x50);
  uVar3 = 0xffffffff;
  pcVar5 = pcVar7;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if ((uint)in_stack_00000004[0xb] < ~uVar3 - 1) {
    uVar3 = 0xffffffff;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    if (in_stack_00000004[0xb] <= (int)uVar3) {
      do {
        iVar6 = uVar3 + in_stack_00000004[0xc] * 0x65;
        uVar3 = uVar3 - 1;
        *(undefined1 *)((int)in_stack_00000004 + iVar6 + 0x51) =
             *(undefined1 *)(iVar6 + 0x50 + (int)in_stack_00000004);
      } while (in_stack_00000004[0xb] <= (int)uVar3);
    }
  }
  *(undefined1 *)
   ((int)in_stack_00000004 + in_stack_00000004[0xb] + in_stack_00000004[0xc] * 0x65 + 0x50) =
       in_stack_0000000c;
  uVar3 = in_stack_00000004[0xb] + 1;
  in_stack_00000004[0xb] = uVar3;
  uVar4 = 0xffffffff;
  piVar2 = (int *)0x0;
  pcVar7 = (char *)((int)in_stack_00000004 + in_stack_00000004[0xc] * 0x65 + 0x50);
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  if (~uVar4 - 1 < uVar3) {
    piVar2 = (int *)((int)in_stack_00000004 + uVar3);
    *(undefined1 *)((int)piVar2 + in_stack_00000004[0xc] * 0x65 + 0x50) = 0;
  }
  FUN_0041af50(piVar2,in_stack_00000004);
  return;
}


