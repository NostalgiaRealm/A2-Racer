
/* ==== FUN_00405a31 @ 00405a31 ==== 
 * signature: uint __thiscall FUN_00405a31(void * this, char * param_1, undefined4 param_2, int param_3)
 * body: 00405a31-00405b07
 */

uint __thiscall FUN_00405a31(void *this,char *param_1,int *param_2,int param_3)

{
  char *in_EAX;
  char *pcVar1;
  uint uVar2;
  int *piVar3;
  void *pvVar4;
  char *_SubStr;
  LPCSTR extraout_EDX;
  char *_SubStr_00;
  char *_SubStr_01;
  undefined4 unaff_EBX;
  
  pvVar4 = this;
  pcVar1 = FUN_00427d60(in_EAX);
  pcVar1 = _strstr(pcVar1,_SubStr);
  if (pcVar1 != (char *)0x0) {
    uVar2 = FUN_0040e1f0((int *)param_3,extraout_EDX,unaff_EBX,param_2,(int)this);
    return uVar2;
  }
  pcVar1 = FUN_00427d60((char *)0x0);
  pcVar1 = _strstr(pcVar1,_SubStr_00);
  if (pcVar1 != (char *)0x0) {
    uVar2 = FUN_0040f600(param_2,(LPCSTR)param_3,unaff_EBX,(int)pvVar4);
    return uVar2;
  }
  pcVar1 = FUN_00427d60((char *)0x0);
  piVar3 = (int *)_strstr(pcVar1,_SubStr_01);
  if (piVar3 != (int *)0x0) {
    uVar2 = FUN_0040ecd0(piVar3,(LPCSTR)param_2,unaff_EBX,param_3);
    return uVar2;
  }
  FUN_00408060((char *)0x0);
  return 10000;
}


