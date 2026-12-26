
/* ==== FUN_004153b6 @ 004153b6 ==== 
 * signature: undefined __watcall FUN_004153b6(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 004153b6-0041542f
 */

void __watcall FUN_004153b6(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  char *pcVar1;
  undefined1 *puVar2;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int iVar3;
  int in_stack_00000008;
  int in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  
  if (DAT_0043ee84 == 0) {
    pcVar1 = DAT_0043ee80;
    if (DAT_0043ee80 == (char *)0x0) {
      pcVar1 = (char *)FUN_00408230((char *)0x0);
      param_2 = extraout_EDX;
    }
    if (in_stack_00000008 < 0) {
      pcVar1 = (char *)FUN_00408230(pcVar1);
      param_2 = extraout_EDX_00;
    }
    iVar3 = in_stack_0000000c + in_stack_00000008;
    if ((iVar3 < 0) || (0x100 < iVar3)) {
      pcVar1 = (char *)FUN_00408230(pcVar1);
      param_2 = extraout_EDX_01;
    }
    if (((in_stack_00000010 != 0) && (in_stack_00000010 != 0x40)) && (in_stack_00000010 != 0x80)) {
      FUN_00408230(pcVar1);
      param_2 = extraout_EDX_02;
    }
    if (in_stack_00000008 < iVar3) {
      puVar2 = (undefined1 *)(param_5 + 3 + in_stack_00000008 * 4);
      iVar3 = iVar3 - in_stack_00000008;
      do {
        *puVar2 = (char)in_stack_00000010;
        puVar2 = puVar2 + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (in_stack_00000014 != 0) {
      FUN_00415240(in_stack_00000014,param_2,in_stack_00000010);
    }
  }
  return;
}


