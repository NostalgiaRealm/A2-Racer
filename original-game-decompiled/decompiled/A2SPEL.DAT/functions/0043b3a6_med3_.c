
/* ==== med3_ @ 0043b3a6 ==== 
 * signature: undefined med3_(void)
 * body: 0043b3a6-0043b3a6
 */

void __fastcall med3_(code *param_1)

{
  int iVar1;
  
  iVar1 = (*param_1)();
  if (iVar1 < 1) {
    iVar1 = (*param_1)();
    if (iVar1 < 0) {
      (*param_1)();
    }
  }
  else {
    iVar1 = (*param_1)();
    if (0 < iVar1) {
      (*param_1)();
    }
  }
  return;
}


