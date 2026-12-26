
/* ==== _matherr_ @ 0043c852 ==== 
 * signature: float10 __watcall _matherr_(undefined4 param_1, undefined4 param_2)
 * body: 0043c852-0043c880
 */

float10 __watcall _matherr_(undefined4 param_1,undefined4 param_2)

{
  int *in_EAX;
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  
  iVar1 = (*(code *)PTR_thunk_FUN_0043f45d_00459ec0)(param_2);
  if (iVar1 == 0) {
    uVar2 = __rterrmsg_(*in_EAX,in_EAX[1]);
    if (*in_EAX == 1) {
      __set_EDOM_(uVar2,extraout_EDX);
    }
    else {
      __set_ERANGE_(uVar2,extraout_EDX);
    }
  }
  return (float10)*(double *)(in_EAX + 6);
}


