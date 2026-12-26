
/* ==== FUN_00406410 @ 00406410 ==== 
 * signature: undefined __watcall FUN_00406410(void * param_1)
 * body: 00406410-00406437;00406439-0040645f
 */

void __watcall FUN_00406410(void *param_1)

{
  int iVar1;
  char *pcVar2;
  void *in_ECX;
  
  if (*(int *)((int)in_ECX + 0x10c) == 2) {
    iVar1 = (**(code **)(**(int **)((int)in_ECX + 0x100) + 0x2c))
                      (*(int **)((int)in_ECX + 0x100),0,1);
    if (iVar1 != 0) {
      pcVar2 = FUN_00408490(iVar1);
      FUN_00408060(pcVar2);
      return;
    }
  }
  else {
    FUN_004057d0(in_ECX,(int)in_ECX + 0x108,0,0);
  }
  return;
}


