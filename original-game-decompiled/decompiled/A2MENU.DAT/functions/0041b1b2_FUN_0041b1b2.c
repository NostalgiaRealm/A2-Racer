
/* ==== FUN_0041b1b2 @ 0041b1b2 ==== 
 * signature: undefined __watcall FUN_0041b1b2(undefined4 param_1, undefined4 param_2)
 * body: 0041b1b2-0041b1d2
 */

void __watcall FUN_0041b1b2(undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  int *piVar2;
  int in_ECX;
  undefined4 extraout_EDX;
  undefined8 *in_EBX;
  char *pcStack00000004;
  undefined4 uStack00000008;
  byte *pbStack0000000c;
  
  pbStack0000000c = (byte *)0x41b1bc;
  pbVar1 = (byte *)get_control_type(in_EBX,param_2,in_EBX);
  if (pbVar1 != (byte *)0x2) {
    uStack00000008 = 0x5b;
    pcStack00000004 = s_tgglbuts_cpp_00431249;
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  pbStack0000000c = (byte *)0x41b1dd;
  piVar2 = (int *)get_control_pointer_2(in_EBX,extraout_EDX,in_EBX);
  pbStack0000000c = (byte *)(*(int *)(DAT_00438490 + *piVar2 * 0xc) / 2);
  if ((int)pbStack0000000c < in_ECX) {
    uStack00000008 = 0x62;
    pcStack00000004 = s_tgglbuts_cpp_004312a2;
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbStack0000000c);
  }
  *(int *)((int)piVar2 + 0xd) = in_ECX;
  return;
}


