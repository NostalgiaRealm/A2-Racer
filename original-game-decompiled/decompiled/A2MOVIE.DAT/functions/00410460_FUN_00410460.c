
/* ==== FUN_00410460 @ 00410460 ==== 
 * signature: undefined __watcall FUN_00410460(int param_1)
 * body: 00410460-00410469;0041046b-0041050e
 */

void __watcall FUN_00410460(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int in_ECX;
  DWORD extraout_ECX;
  LPCSTR extraout_EDX;
  
  if (*(int *)(in_ECX + 0x50) == 0) {
    FUN_00408230((char *)0x0);
  }
  iVar3 = *(int *)(in_ECX + 0x4c);
  if (DAT_0043de70 == 0) {
    FUN_00408230((char *)0x0);
  }
  iVar2 = DAT_0043de6c;
  pcVar1 = GetSystemMetrics_exref;
  GetSystemMetrics(1);
  GetSystemMetrics(0);
  iVar3 = FUN_00410510(*(HWND *)(in_ECX + 4),extraout_EDX,(LPCSTR)pcVar1,extraout_ECX,0,iVar2,iVar3,
                       0,(int)*(HWND *)(in_ECX + 4));
  *(int *)(in_ECX + 8) = iVar3;
  if (iVar3 == 0) {
    pcVar4 = *(char **)(in_ECX + 0x50);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = (char *)FUN_00408230((char *)0x0);
    }
    FUN_00408230(pcVar4);
  }
  return;
}


