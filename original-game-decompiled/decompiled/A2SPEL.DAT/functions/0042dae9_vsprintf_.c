
/* ==== vsprintf_ @ 0042dae9 ==== 
 * signature: undefined __watcall vsprintf_(undefined4 param_1, byte * param_2)
 * body: 0042dae9-0042dafd
 */

void __watcall vsprintf_(undefined *param_1,byte *param_2)

{
  int iVar1;
  
  iVar1 = __prtf_(param_1,param_2);
  param_1[iVar1] = 0;
  return;
}


