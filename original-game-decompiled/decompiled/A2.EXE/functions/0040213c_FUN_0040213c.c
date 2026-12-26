
/* ==== FUN_0040213c @ 0040213c ==== 
 * signature: undefined4 __stdcall FUN_0040213c(int param_1)
 * body: 0040213c-0040215b
 */

undefined4 FUN_0040213c(int param_1)

{
  bool bVar1;
  undefined4 in_EAX;
  int iVar2;
  int iVar3;
  
  iVar3 = -4;
  do {
    *(int *)(&stack0xfffffff8 + iVar3) = iVar3;
    iVar3 = iVar3 + -0x1000;
    iVar2 = param_1 + -0x1000;
    bVar1 = 0xfff < param_1;
    param_1 = iVar2;
  } while (iVar2 != 0 && bVar1);
  return in_EAX;
}


