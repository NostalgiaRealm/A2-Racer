
/* ==== add_control_to_list @ 004106e9 ==== 
 * signature: undefined __fastcall add_control_to_list(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 004106e9-00410713;0041071c-00410758
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00410714-0041071b
 */

void __fastcall
add_control_to_list(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5)

{
  byte *pbVar1;
  int in_EAX;
  undefined4 unaff_EBX;
  
  pbVar1 = (byte *)(in_EAX * 0x19);
  if (pbVar1[0x4381e8] != 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  *(undefined4 *)(pbVar1 + 0x4381e9) = param_2;
  *(undefined4 *)(pbVar1 + 0x4381ed) = unaff_EBX;
  *(undefined4 *)(pbVar1 + 0x4381f1) = param_1;
  pbVar1[0x4381e8] = 1;
  *(undefined4 *)(pbVar1 + 0x4381f5) = param_3;
  *(undefined4 *)(pbVar1 + 0x4381f9) = param_4;
  *(undefined4 *)(pbVar1 + 0x4381fd) = param_5;
  return;
}


