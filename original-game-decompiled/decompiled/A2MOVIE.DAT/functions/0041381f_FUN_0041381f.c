
/* ==== FUN_0041381f @ 0041381f ==== 
 * signature: undefined __watcall FUN_0041381f(undefined4 param_1, undefined4 param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 0041381f-0041385b;0041385d-0041396e
 */

void __watcall
FUN_0041381f(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  
  if (in_stack_0000001c == 0) {
    FUN_0041ac70();
  }
  else {
    if (DAT_0043ee70 == 0) {
      FUN_00408230((char *)0x0);
    }
    if ((((((DAT_0043ee64 <= in_stack_00000014 + param_7) && (param_7 <= DAT_0043ee60)) &&
          (DAT_0043ee68 <= in_stack_00000018 + in_stack_00000010)) &&
         (in_stack_00000010 <= DAT_0043ee5c)) &&
        (((DAT_0043ee68 <= in_stack_00000010 ||
          (in_stack_00000018 = (in_stack_00000018 + in_stack_00000010) - DAT_0043ee68,
          in_stack_00000010 = DAT_0043ee68, 0 < in_stack_00000018)) &&
         ((in_stack_00000018 + in_stack_00000010 <= DAT_0043ee5c ||
          (0 < DAT_0043ee5c - in_stack_00000010)))))) &&
       (((DAT_0043ee64 <= param_7 ||
         (in_stack_00000014 = in_stack_00000014 - (DAT_0043ee64 - param_7), param_7 = DAT_0043ee64,
         0 < in_stack_00000014)) &&
        ((in_stack_00000014 + param_7 <= DAT_0043ee60 || (0 < DAT_0043ee60 - param_7)))))) {
      FUN_0041ac70();
      return;
    }
  }
  return;
}


