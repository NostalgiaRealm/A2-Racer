
/* ==== FUN_00401710 @ 00401710 ==== 
 * signature: undefined __watcall FUN_00401710(int * param_1)
 * body: 00401710-00401775
 */

void __watcall FUN_00401710(int *param_1)

{
  int iVar1;
  int *piVar2;
  void *in_ECX;
  int iVar3;
  
  *(undefined4 *)((int)in_ECX + 0x57a) = 1;
  iVar3 = (int)in_ECX + 0x44a;
  do {
    iVar1 = FUN_00401650(param_1);
    piVar2 = (int *)0x0;
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_004015a0(in_ECX,*(int *)((int)in_ECX + 0x57e));
    }
    FUN_004016c0(piVar2);
    piVar2 = (int *)FUN_00405860(*(void **)((int)in_ECX + 0x572),(int)in_ECX + 0x46a,iVar3,
                                 (int *)((int)in_ECX + 0x45a));
    FUN_00401660(piVar2);
    param_1 = *(int **)((int)in_ECX + 0x57a);
  } while (param_1 != (int *)0x0);
  return;
}


