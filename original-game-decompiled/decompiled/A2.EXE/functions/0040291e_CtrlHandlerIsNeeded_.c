
/* ==== CtrlHandlerIsNeeded_ @ 0040291e ==== 
 * signature: undefined4 __watcall CtrlHandlerIsNeeded_(void)
 * body: 0040291e-0040295c
 */

undefined4 __watcall CtrlHandlerIsNeeded_(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_FUN_004059f0)();
  if ((*(int *)(iVar1 + 0x78) != 2) &&
     (iVar1 = (*(code *)PTR_FUN_004059f0)(), *(int *)(iVar1 + 0x78) != 3)) {
    return 1;
  }
  iVar1 = (*(code *)PTR_FUN_004059f0)();
  if ((*(int *)(iVar1 + 0x90) != 2) &&
     (iVar1 = (*(code *)PTR_FUN_004059f0)(), *(int *)(iVar1 + 0x90) != 3)) {
    return 1;
  }
  return 0;
}


