
/* ==== FUN_00419a61 @ 00419a61 ==== 
 * signature: int __watcall FUN_00419a61(int * param_1)
 * body: 00419a61-00419b3b
 */

int __watcall FUN_00419a61(int *param_1)

{
  char *pcVar1;
  int *in_ECX;
  char *_SubStr;
  int iVar2;
  
  iVar2 = *(int *)((int)in_ECX + 0x4a);
  if (iVar2 == -1) {
    return 0;
  }
  while( true ) {
    pcVar1 = *(char **)(*in_ECX + 0x14 + iVar2 * 0x3c);
    if (pcVar1 == (char *)0x0) {
      pcVar1 = (char *)FUN_00408230((char *)0x0);
    }
    pcVar1 = FUN_00427d60(pcVar1);
    pcVar1 = _strstr(pcVar1,_SubStr);
    if (pcVar1 != (char *)0x0) break;
    iVar2 = *(int *)(*in_ECX + 0x34 + iVar2 * 0x3c);
    if (iVar2 == -1) {
      return 0;
    }
  }
  iVar2 = iVar2 * 0x3c;
  if (*(int *)(*in_ECX + iVar2 + 4) == 0) {
    FUN_00408230((char *)0x0);
  }
  FUN_00408060(*(char **)(*in_ECX + iVar2 + 0x28));
  return *in_ECX + 0x20 + iVar2;
}


