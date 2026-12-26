
/* ==== __AddThreadData_ @ 0042137a ==== 
 * signature: undefined4 __watcall __AddThreadData_(undefined4 param_1, int param_2)
 * body: 0042137a-004213da
 */

undefined4 __watcall __AddThreadData_(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 *extraout_EDX;
  
  (*(code *)PTR___NullExitRtn__00435fc4)();
  iVar2 = calloc_(1,0x10);
  if (iVar2 != 0) {
    iVar2 = __initthread_();
    if (iVar2 == 0) {
      extraout_EDX[2] = param_2;
      extraout_EDX[1] = param_1;
      extraout_EDX[3] = (uint)*(byte *)(param_2 + 0x52);
      puVar1 = extraout_EDX;
      *extraout_EDX = DAT_00442ae0;
      DAT_00442ae0 = puVar1;
    }
    else {
      free_();
    }
  }
  (*(code *)PTR___NullExitRtn__00435fc8)();
  return extraout_ECX;
}


