
/* ==== __AddThreadData_ @ 0043c713 ==== 
 * signature: undefined4 __watcall __AddThreadData_(undefined4 param_1, int param_2)
 * body: 0043c713-0043c773
 */

undefined4 __watcall __AddThreadData_(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 *extraout_EDX;
  
  (*(code *)PTR_FUN_00459900)();
  iVar2 = calloc_(1,0x10);
  if (iVar2 != 0) {
    iVar2 = __initthread_();
    if (iVar2 == 0) {
      extraout_EDX[2] = param_2;
      extraout_EDX[1] = param_1;
      extraout_EDX[3] = (uint)*(byte *)(param_2 + 0x52);
      puVar1 = extraout_EDX;
      *extraout_EDX = DAT_00483638;
      DAT_00483638 = puVar1;
    }
    else {
      free_();
    }
  }
  (*(code *)PTR_FUN_00459904)();
  return extraout_ECX;
}


