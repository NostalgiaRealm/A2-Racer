
/* ==== FUN_004011a0 @ 004011a0 ==== 
 * signature: undefined4 * __watcall FUN_004011a0(undefined4 * param_1)
 * body: 004011a0-00401239;0040123b-00401280
 */

undefined4 * __watcall FUN_004011a0(undefined4 *param_1)

{
  void *_Dest;
  char *pcVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  char *in_EDX;
  char *_Source;
  void **ppvVar4;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  _Dest = ExceptionList;
  ppvVar4 = &ExceptionList;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00427f9b;
  local_c = ExceptionList;
  puVar3 = in_ECX + 6;
  ExceptionList = &local_c;
  in_ECX[4] = 0;
  pcVar1 = _strncpy(_Dest,in_EDX,(size_t)puVar3);
  _strncpy(pcVar1,_Source,(size_t)puVar3);
  pcVar1 = (char *)in_ECX[4];
  if (pcVar1 != (char *)0x0) {
    if (pcVar1 == (char *)0x1) {
      puVar2 = (undefined *)FUN_00408060((char *)in_ECX[2]);
      pcVar1 = (char *)FUN_0041e420(puVar2);
    }
    if (in_ECX[4] != 0) {
      pcVar1 = (char *)FUN_0041e420(pcVar1);
      in_ECX[4] = 0;
    }
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  puVar3 = (undefined4 *)FUN_00408060(pcVar1);
  in_ECX[5] = 0;
  in_ECX[4] = 0;
  local_4 = 0;
  FUN_00404de0(puVar3);
  *(undefined4 *)((int)in_ECX + 0x576) = 0;
  *(undefined4 *)((int)in_ECX + 0x57a) = 0;
  *in_ECX = 0;
  *(undefined4 *)((int)in_ECX + 0x57e) = 0;
  *ppvVar4 = local_c;
  return in_ECX;
}


