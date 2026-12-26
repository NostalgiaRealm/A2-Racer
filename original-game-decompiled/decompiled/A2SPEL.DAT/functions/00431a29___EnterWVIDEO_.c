
/* ==== __EnterWVIDEO_ @ 00431a29 ==== 
 * signature: undefined4 __watcall __EnterWVIDEO_(undefined4 param_1, undefined2 param_2)
 * body: 00431a29-00431a3a;00431a4c-00431a4e
 */

undefined4 __watcall __EnterWVIDEO_(undefined4 param_1,undefined2 param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (DAT_00459b74 != '\0') {
    pcVar1 = (code *)swi(3);
    uVar2 = (*pcVar1)(param_2);
    return uVar2;
  }
  return 0;
}


