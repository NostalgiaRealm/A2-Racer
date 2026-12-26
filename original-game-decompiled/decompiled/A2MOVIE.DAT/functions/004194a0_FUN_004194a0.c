
/* ==== FUN_004194a0 @ 004194a0 ==== 
 * signature: int * __watcall FUN_004194a0(int * param_1)
 * body: 004194a0-00419615
 */

int * __watcall FUN_004194a0(int *param_1)

{
  void *_Dest;
  char *pcVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  char *in_EDX;
  char *_Source;
  undefined1 uVar5;
  char *_Count;
  void **ppvVar6;
  void *local_c;
  code *pcStack_8;
  char *local_4;
  
  _Dest = ExceptionList;
  ppvVar6 = &ExceptionList;
  local_4 = (char *)0xffffffff;
  pcStack_8 = FUN_00428307;
  local_c = ExceptionList;
  _Count = (char *)0x0;
  ExceptionList = &local_c;
  in_ECX[3] = 0;
  pcVar1 = _strncpy(_Dest,in_EDX,0);
  _strncpy(pcVar1,_Source,(size_t)_Count);
  pcVar1 = (char *)in_ECX[3];
  if (pcVar1 != _Count) {
    if (pcVar1 == (char *)0x1) {
      FUN_00408060((char *)in_ECX[1]);
      pcVar1 = (char *)*in_ECX;
      if (pcVar1 != _Count) {
        puVar2 = (undefined *)FUN_0041ee20(pcVar1,0x3c,*(int *)(pcVar1 + -4),FUN_00419450);
        pcVar1 = (char *)FUN_0041e420(puVar2);
      }
    }
    if ((char *)in_ECX[3] != _Count) {
      pcVar1 = (char *)FUN_0041e420((undefined *)in_ECX[4]);
      in_ECX[3] = (int)_Count;
    }
  }
  *in_ECX = (int)_Count;
  in_ECX[1] = (int)_Count;
  in_ECX[2] = (int)_Count;
  FUN_00408060(pcVar1);
  in_ECX[4] = (int)_Count;
  in_ECX[3] = (int)_Count;
  *(undefined4 *)((int)in_ECX + 0x4a) = 0xffffffff;
  *(undefined4 *)((int)in_ECX + 0x4e) = 0xffffffff;
  *(char **)((int)in_ECX + 0x46) = _Count;
  local_4 = _Count;
  pcVar1 = (char *)FUN_0041e530(0xffffffff);
  local_4._0_1_ = 1;
  if (pcVar1 == _Count) {
    pcVar1 = (char *)0x0;
  }
  else {
    pcVar1[0] = '2';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    pcVar1 = pcVar1 + 4;
    FUN_0041ef40(pcVar1,0x3c,0x32,FUN_00419400);
  }
  local_4 = (char *)CONCAT31(local_4._1_3_,(char)_Count);
  *in_ECX = (int)pcVar1;
  in_ECX[1] = 0x32;
  in_ECX[2] = (int)_Count;
  pcVar1 = (char *)FUN_0041e530((uint)pcVar1);
  uVar5 = SUB41(_Count,0);
  in_ECX[4] = (int)pcVar1;
  FUN_00408060(pcVar1);
  in_ECX[3] = 1;
  iVar3 = 0;
  do {
    iVar4 = iVar3 + 1;
    *(undefined1 *)(iVar3 + in_ECX[4]) = uVar5;
    iVar3 = iVar4;
  } while (iVar4 < 0x32);
  *ppvVar6 = local_c;
  return in_ECX;
}


