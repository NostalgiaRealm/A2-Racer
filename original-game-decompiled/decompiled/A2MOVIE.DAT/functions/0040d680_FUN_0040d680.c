
/* ==== FUN_0040d680 @ 0040d680 ==== 
 * signature: undefined4 * __watcall FUN_0040d680(undefined4 * param_1)
 * body: 0040d680-0040d796
 */

undefined4 * __watcall FUN_0040d680(undefined4 *param_1)

{
  void *pvVar1;
  char *pcVar2;
  undefined *puVar3;
  int *piVar4;
  undefined4 *in_ECX;
  char *_Source;
  char *_Source_00;
  undefined4 *_Count;
  void **ppvVar5;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pvVar1 = ExceptionList;
  ppvVar5 = &ExceptionList;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00428127;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pcVar2 = (char *)FUN_00418fb0(pvVar1);
  _Count = in_ECX + 0xbf;
  local_4 = 0;
  in_ECX[0xbd] = 0;
  pcVar2 = _strncpy(pcVar2,_Source,(size_t)_Count);
  _strncpy(pcVar2,_Source_00,(size_t)_Count);
  pcVar2 = (char *)in_ECX[0xbd];
  if (pcVar2 != (char *)0x0) {
    if (pcVar2 == (char *)0x1) {
      puVar3 = (undefined *)FUN_00408060((char *)in_ECX[0xbb]);
      pcVar2 = (char *)FUN_0041e420(puVar3);
    }
    if (in_ECX[0xbd] != 0) {
      pcVar2 = (char *)FUN_0041e420(pcVar2);
      in_ECX[0xbd] = 0;
    }
  }
  in_ECX[0xba] = 0;
  in_ECX[0xbb] = 0;
  in_ECX[0xbc] = 0;
  piVar4 = (int *)FUN_00408060(pcVar2);
  in_ECX[0xbe] = 0;
  in_ECX[0xbd] = 0;
  local_4._0_1_ = 1;
  FUN_004187f0(piVar4);
  local_4 = CONCAT31(local_4._1_3_,2);
  *in_ECX = &PTR_FUN_004292f0;
  in_ECX[2] = 0;
  FUN_00407170();
  *ppvVar5 = local_c;
  return in_ECX;
}


