
/* ==== __EnterWVIDEO_ @ 00404303 ==== 
 * signature: undefined4 __watcall __EnterWVIDEO_(undefined4 param_1, undefined2 param_2)
 * body: 00404303-00404314;00404326-00404328
 */

undefined4 __watcall __EnterWVIDEO_(undefined4 param_1,undefined2 param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (DAT_00405ce0 != '\0') {
    pcVar1 = (code *)swi(3);
    uVar2 = (*pcVar1)(param_2);
    return uVar2;
  }
  return 0;
}


