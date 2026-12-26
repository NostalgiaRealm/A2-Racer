
/* ==== __EnterWVIDEO_ @ 00420fb9 ==== 
 * signature: undefined4 __watcall __EnterWVIDEO_(undefined4 param_1, undefined2 param_2)
 * body: 00420fb9-00420fca;00420fdc-00420fde
 */

undefined4 __watcall __EnterWVIDEO_(undefined4 param_1,undefined2 param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (DAT_00436674 != '\0') {
    pcVar1 = (code *)swi(3);
    uVar2 = (*pcVar1)(param_2);
    return uVar2;
  }
  return 0;
}


