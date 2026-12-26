
/* ==== FUN_0041a8b0 @ 0041a8b0 ==== 
 * signature: undefined __thiscall FUN_0041a8b0(void * this, undefined4 param_1)
 * body: 0041a8b0-0041a944
 */

void __thiscall FUN_0041a8b0(void *this,char *param_1)

{
  char *in_EAX;
  void *pvVar1;
  char *pcVar2;
  LPCSTR pCVar3;
  
  FUN_00408060(in_EAX);
  pCVar3 = (LPCSTR)0x7f00;
  switch(param_1) {
  case (char *)0x0:
    break;
  case (char *)0x1:
    pCVar3 = (LPCSTR)0x7f04;
    break;
  case (char *)0x2:
    pCVar3 = (LPCSTR)0x7f03;
    break;
  case (char *)0x3:
    pCVar3 = (LPCSTR)0x7f01;
    break;
  case (char *)0x4:
    pCVar3 = (LPCSTR)0x7f02;
    break;
  case (char *)0x5:
    pCVar3 = (LPCSTR)0x7f05;
    break;
  default:
    FUN_00408230(param_1);
  }
  pvVar1 = (void *)FUN_0041a850(this,pCVar3);
  if ((pvVar1 != (void *)0x0) && (pcVar2 = (char *)FUN_0041a860(pvVar1), pcVar2 != (char *)0x0)) {
    FUN_00408230(pcVar2);
  }
  *(undefined4 *)((int)this + 8) = 1;
  return;
}


