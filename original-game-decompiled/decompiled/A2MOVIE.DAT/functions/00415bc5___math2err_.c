
/* ==== __math2err_ @ 00415bc5 ==== 
 * signature: undefined __math2err_(void)
 * body: 00415bc5-00415c29
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall __math2err_(int param_1,undefined4 param_2)

{
  ushort in_FPUStatusWord;
  float10 in_ST0;
  byte in_stack_0000001c;
  
  if ((in_FPUStatusWord & 0x4100) == 0) {
    *(undefined4 *)(&DAT_0043eee0 + param_1) = param_2;
  }
  if (in_ST0 < (float10)*(int *)(&DAT_0043ef08 + param_1) -
               (float10)_DAT_00435ec0 * (float10)*(int *)(&DAT_0043ef08 + param_1)) {
    *(undefined4 *)(&DAT_0043eed8 + param_1) = param_2;
  }
  if (((byte)param_2 & in_stack_0000001c) != 0) {
    *(undefined4 *)(&DAT_0043eee8 + param_1) = param_2;
  }
  if ((in_stack_0000001c & 2) != 0) {
    *(undefined4 *)(&DAT_0043eef0 + param_1) = param_2;
  }
  if ((in_stack_0000001c & 4) != 0) {
    *(undefined4 *)(&DAT_0043eef8 + param_1) = param_2;
  }
  if ((in_stack_0000001c & 8) != 0) {
    *(undefined4 *)(&DAT_0043ef00 + param_1) = param_2;
  }
  return;
}


