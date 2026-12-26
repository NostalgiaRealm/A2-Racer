
/* ==== __fatal_runtime_error_ @ 0040382f ==== 
 * signature: undefined __watcall __fatal_runtime_error_(undefined4 param_1, undefined4 param_2)
 * body: 0040382f-0040384b
 */

void __watcall __fatal_runtime_error_(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 in_DS;
  
  iVar1 = __EnterWVIDEO_(param_1,in_DS);
  if (iVar1 == 0) {
    __exit_with_msg_();
  }
  return;
}


