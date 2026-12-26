
/* ==== gmtime_ @ 00439298 ==== 
 * signature: undefined __watcall gmtime_(undefined4 param_1, undefined4 param_2)
 * body: 00439298-004392ae
 */

void __watcall gmtime_(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_FUN_004598d4)(param_2);
  _gmtime_(param_1,(undefined4 *)(iVar1 + 0x14));
  return;
}


