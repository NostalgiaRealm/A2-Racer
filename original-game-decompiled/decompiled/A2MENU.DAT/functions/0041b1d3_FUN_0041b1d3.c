
/* ==== FUN_0041b1d3 @ 0041b1d3 ==== 
 * signature: undefined __watcall FUN_0041b1d3(undefined4 param_1, undefined4 param_2)
 * body: 0041b1d3-0041b20f
 */

void __watcall FUN_0041b1d3(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int in_ECX;
  undefined8 *in_EBX;
  char *pcStack00000004;
  undefined4 uStack00000008;
  byte *pbStack0000000c;
  
  pbStack0000000c = (byte *)0x41b1dd;
  piVar1 = (int *)get_control_pointer_2(in_EBX,param_2,in_EBX);
  pbStack0000000c = (byte *)(*(int *)(DAT_00438490 + *piVar1 * 0xc) / 2);
  if ((int)pbStack0000000c < in_ECX) {
    uStack00000008 = 0x62;
    pcStack00000004 = s_tgglbuts_cpp_004312a2;
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbStack0000000c);
  }
  *(int *)((int)piVar1 + 0xd) = in_ECX;
  return;
}


