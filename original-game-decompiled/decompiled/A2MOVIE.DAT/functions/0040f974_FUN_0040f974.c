
/* ==== FUN_0040f974 @ 0040f974 ==== 
 * signature: undefined __watcall FUN_0040f974(void)
 * body: 0040f974-0040f97f
 */

undefined4 * __watcall
FUN_0040f974(undefined4 param_1,char *param_2,size_t param_3,undefined4 *param_4)

{
  void *_Dest;
  char *pcVar1;
  undefined *puVar2;
  int *piVar3;
  char *_Source;
  void **ppvVar4;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  _Dest = ExceptionList;
  ppvVar4 = &ExceptionList;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004281db;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  param_4[6] = 0;
  pcVar1 = _strncpy(_Dest,param_2,param_3);
  _strncpy(pcVar1,_Source,(int)param_4 + 0x39);
  pcVar1 = (char *)param_4[6];
  if (pcVar1 != (char *)0x0) {
    if (pcVar1 == (char *)0x1) {
      puVar2 = (undefined *)FUN_00408060((char *)param_4[4]);
      pcVar1 = (char *)FUN_0041e420(puVar2);
    }
    if (param_4[6] != 0) {
      pcVar1 = (char *)FUN_0041e420(pcVar1);
      param_4[6] = 0;
    }
  }
  param_4[3] = 0;
  param_4[4] = 0;
  param_4[5] = 0;
  piVar3 = (int *)FUN_00408060(pcVar1);
  param_4[7] = 0;
  param_4[6] = 0;
  uStack_4 = 0;
  FUN_004194a0(piVar3);
  *param_4 = &PTR_FUN_004292f4;
  param_4[2] = 0;
  *ppvVar4 = pvStack_c;
  return param_4;
}


