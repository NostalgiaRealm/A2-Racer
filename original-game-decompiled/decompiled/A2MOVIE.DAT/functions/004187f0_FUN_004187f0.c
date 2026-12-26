
/* ==== FUN_004187f0 @ 004187f0 ==== 
 * signature: int * __watcall FUN_004187f0(int * param_1)
 * body: 004187f0-004188b3
 */

int * __watcall FUN_004187f0(int *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined *puVar3;
  int *in_ECX;
  char *in_EDX;
  char *_Source;
  size_t in_EBX;
  
  in_ECX[3] = 0;
  pcVar2 = _strncpy((char *)param_1,in_EDX,in_EBX);
  _strncpy(pcVar2,_Source,(int)in_ECX + 0x2d);
  pcVar2 = (char *)in_ECX[3];
  if (pcVar2 != (char *)0x0) {
    if (pcVar2 == (char *)0x1) {
      FUN_00408060((char *)in_ECX[1]);
      iVar1 = *in_ECX;
      pcVar2 = (char *)0x0;
      if (iVar1 != 0) {
        puVar3 = (undefined *)FUN_0041ee20(iVar1,0xf4,*(int *)(iVar1 + -4),FUN_004187e0);
        pcVar2 = (char *)FUN_0041e420(puVar3);
      }
    }
    if (in_ECX[3] != 0) {
      pcVar2 = (char *)FUN_0041e420((undefined *)in_ECX[4]);
      in_ECX[3] = 0;
    }
  }
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  FUN_00408060(pcVar2);
  *(undefined4 *)((int)in_ECX + 0x4a) = 0xffffffff;
  *(undefined4 *)((int)in_ECX + 0x4e) = 0xffffffff;
  in_ECX[4] = 0;
  in_ECX[3] = 0;
  *(undefined4 *)((int)in_ECX + 0x46) = 0;
  return in_ECX;
}


