
/* ==== FUN_0040f980 @ 0040f980 ==== 
 * signature: undefined4 * __watcall FUN_0040f980(undefined4 * param_1)
 * body: 0040f980-0040fa52
 */

undefined4 * __watcall FUN_0040f980(undefined4 *param_1)

{
  void *_Dest;
  char *pcVar1;
  undefined *puVar2;
  int *piVar3;
  undefined4 *in_ECX;
  char *in_EDX;
  char *_Source;
  size_t in_EBX;
  void **ppvVar4;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  _Dest = ExceptionList;
  ppvVar4 = &ExceptionList;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004281db;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  in_ECX[6] = 0;
  pcVar1 = _strncpy(_Dest,in_EDX,in_EBX);
  _strncpy(pcVar1,_Source,(int)in_ECX + 0x39);
  pcVar1 = (char *)in_ECX[6];
  if (pcVar1 != (char *)0x0) {
    if (pcVar1 == (char *)0x1) {
      puVar2 = (undefined *)FUN_00408060((char *)in_ECX[4]);
      pcVar1 = (char *)FUN_0041e420(puVar2);
    }
    if (in_ECX[6] != 0) {
      pcVar1 = (char *)FUN_0041e420(pcVar1);
      in_ECX[6] = 0;
    }
  }
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  piVar3 = (int *)FUN_00408060(pcVar1);
  in_ECX[7] = 0;
  in_ECX[6] = 0;
  local_4 = 0;
  FUN_004194a0(piVar3);
  *in_ECX = &PTR_FUN_004292f4;
  in_ECX[2] = 0;
  *ppvVar4 = local_c;
  return in_ECX;
}


