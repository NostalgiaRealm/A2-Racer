
/* ==== CtrlHandlerIsNeeded_ @ 0041f57c ==== 
 * signature: undefined4 __watcall CtrlHandlerIsNeeded_(void)
 * body: 0041f57c-0041f5ba
 */

undefined4 __watcall CtrlHandlerIsNeeded_(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR___SingleThread__00435f98)();
  if ((*(int *)(iVar1 + 0x78) != 2) &&
     (iVar1 = (*(code *)PTR___SingleThread__00435f98)(), *(int *)(iVar1 + 0x78) != 3)) {
    return 1;
  }
  iVar1 = (*(code *)PTR___SingleThread__00435f98)();
  if ((*(int *)(iVar1 + 0x90) != 2) &&
     (iVar1 = (*(code *)PTR___SingleThread__00435f98)(), *(int *)(iVar1 + 0x90) != 3)) {
    return 1;
  }
  return 0;
}


