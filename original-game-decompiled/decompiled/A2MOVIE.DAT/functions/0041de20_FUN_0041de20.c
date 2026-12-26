
/* ==== FUN_0041de20 @ 0041de20 ==== 
 * signature: undefined __stdcall FUN_0041de20(PVOID param_1, PEXCEPTION_RECORD param_2)
 * body: 0041de20-0041de75
 */

void FUN_0041de20(PVOID param_1,PEXCEPTION_RECORD param_2)

{
  void *pvVar1;
  
  pvVar1 = ExceptionList;
  RtlUnwind(param_1,(PVOID)0x41de4c,param_2,(PVOID)0x0);
  param_2->ExceptionFlags = param_2->ExceptionFlags & 0xfffffffd;
  *(void **)pvVar1 = ExceptionList;
  ExceptionList = pvVar1;
  return;
}


