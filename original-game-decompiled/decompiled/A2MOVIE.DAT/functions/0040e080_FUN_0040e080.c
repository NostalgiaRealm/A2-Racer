
/* ==== FUN_0040e080 @ 0040e080 ==== 
 * signature: undefined __watcall FUN_0040e080(void * param_1, int * param_2, int param_3, int param_4)
 * body: 0040e080-0040e0d0
 */

void __watcall FUN_0040e080(void *param_1,int *param_2,int param_3,int param_4)

{
  void *pvVar1;
  int extraout_EDX;
  int iVar2;
  int extraout_EDX_00;
  int *piVar3;
  void *pvVar4;
  void *in_stack_00000004;
  int in_stack_00000008;
  int in_stack_00000010;
  
  pvVar1 = (void *)FUN_004052f0((int)in_stack_00000004);
  pvVar4 = pvVar1;
  if (0 < in_stack_00000010) {
    piVar3 = (int *)((int)in_stack_00000004 + 0x20);
    iVar2 = extraout_EDX;
    do {
      pvVar1 = (void *)FUN_0040e0e0(pvVar1,iVar2,piVar3,in_stack_00000008);
      pvVar4 = (void *)((int)pvVar4 + param_4);
      in_stack_00000010 = in_stack_00000010 + -1;
      iVar2 = extraout_EDX_00;
    } while (in_stack_00000010 != 0);
  }
  FUN_00405360(in_stack_00000004,pvVar4);
  return;
}


