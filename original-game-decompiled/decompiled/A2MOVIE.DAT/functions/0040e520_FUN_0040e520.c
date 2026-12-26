
/* ==== FUN_0040e520 @ 0040e520 ==== 
 * signature: int __watcall FUN_0040e520(void * param_1, LPCSTR param_2, undefined4 param_3, uint param_4, uint param_5)
 * body: 0040e520-0040e537;0040e539-0040e573;0040e575-0040e620
 */

int __watcall
FUN_0040e520(void *param_1,LPCSTR param_2,undefined4 param_3,uint param_4,uint param_5)

{
  void *pvVar1;
  undefined4 *puVar2;
  void **ppvVar3;
  int *in_stack_0000000c;
  uint in_stack_00000010;
  uint in_stack_00000014;
  CHAR local_114 [264];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pvVar1 = ExceptionList;
  ppvVar3 = &ExceptionList;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0042817b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar2 = FUN_00404de0(pvVar1);
  local_4 = 0;
  if (*(int *)(param_5 + 0x10) < (int)in_stack_00000010) {
    local_4 = 0xffffffff;
    FUN_00404e10(puVar2);
    puVar2 = (undefined4 *)0x0;
  }
  else if ((int)*(undefined4 **)(param_5 + 0xc) < (int)in_stack_00000014) {
    local_4 = 0xffffffff;
    FUN_00404e10(*(undefined4 **)(param_5 + 0xc));
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_0040e380(in_stack_0000000c,local_114,in_stack_00000014);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)
               FUN_004057d0((void *)param_5,(int)local_114,in_stack_00000010,in_stack_00000014);
      local_4 = 0xffffffff;
      FUN_00404e10(puVar2);
    }
    else {
      local_4 = 0xffffffff;
      FUN_00404e10(puVar2);
    }
  }
  *ppvVar3 = local_c;
  return (int)puVar2;
}


