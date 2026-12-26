
/* ==== gmtime_ @ 0041f05a ==== 
 * signature: undefined __watcall gmtime_(undefined4 param_1, undefined4 param_2)
 * body: 0041f05a-0041f070
 */

void __watcall gmtime_(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR___SingleThread__00435f98)(param_2);
  _gmtime_(param_1,(undefined4 *)(iVar1 + 0x14));
  return;
}


