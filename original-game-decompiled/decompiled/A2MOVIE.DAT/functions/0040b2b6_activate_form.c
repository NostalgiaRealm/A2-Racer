
/* ==== activate_form @ 0040b2b6 ==== 
 * signature: undefined activate_form(void)
 * body: 0040b2b6-0040b356
 */

undefined4 activate_form(undefined4 param_1,undefined4 param_2,UINT param_3,UINT_PTR param_4)

{
  char *pcVar1;
  int in_EAX;
  int iVar2;
  UINT_PTR UVar3;
  
  if (in_EAX == 0) {
    FUN_00408230((char *)0x0);
  }
  iVar2 = FUN_0040b250();
  if (iVar2 == -1) {
    FUN_00408230(DAT_0043ea64);
  }
  iVar2 = iVar2 * 0xc;
  UVar3 = SetTimer(DAT_0043ea20,param_4,param_3,(TIMERPROC)0x0);
  *(UINT_PTR *)(DAT_0043ea60 + iVar2) = UVar3;
  if (*(int *)(DAT_0043ea60 + iVar2) == 0) {
    return 10000;
  }
  *(UINT *)(DAT_0043ea60 + iVar2 + 4) = param_3;
  pcVar1 = DAT_0043ea60;
  *(undefined4 *)(DAT_0043ea60 + iVar2 + 8) = param_2;
  FUN_00408060(pcVar1);
  return 0;
}


