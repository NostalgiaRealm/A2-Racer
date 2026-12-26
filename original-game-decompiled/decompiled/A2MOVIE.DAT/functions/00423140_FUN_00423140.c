
/* ==== FUN_00423140 @ 00423140 ==== 
 * signature: undefined __watcall FUN_00423140(int param_1, int param_2, byte * param_3)
 * body: 00423140-00423192
 */

void __watcall FUN_00423140(int param_1,int param_2,byte *param_3)

{
  int *piVar1;
  int iVar2;
  int in_stack_00000004;
  int in_stack_00000008;
  byte *in_stack_0000000c;
  
  iVar2 = in_stack_00000008 - *(int *)(in_stack_00000004 + 0x10) >> 0xc;
  piVar1 = (int *)(in_stack_00000004 + 0x18 + iVar2 * 8);
  *piVar1 = *(int *)(in_stack_00000004 + 0x18 + iVar2 * 8) + (uint)*in_stack_0000000c;
  *in_stack_0000000c = 0;
  piVar1[1] = 0xf1;
  if (*piVar1 == 0xf0) {
    DAT_0043f8e8 = DAT_0043f8e8 + 1;
    if (DAT_0043f8e8 == 0x20) {
      FUN_00423010(0x20);
    }
  }
  return;
}


