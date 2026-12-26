
/* ==== __math1err_ @ 00415bbb ==== 
 * signature: undefined __math1err_(void)
 * body: 00415bbb-00415bc4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall __math1err_(int param_1,undefined4 param_2,double param_3)

{
  float10 in_ST0;
  float10 in_ST1;
  float10 in_ST2;
  byte in_stack_0000001c;
  
  if (in_ST1 + (float10)param_3 < in_ST0) {
    *(undefined4 *)(&DAT_0043eee0 + param_1) = param_2;
  }
  if (in_ST2 < (float10)*(int *)(&DAT_0043ef08 + param_1) -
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


