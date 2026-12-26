
/* ==== FUN_00405989 @ 00405989 ==== 
 * signature: undefined4 __thiscall FUN_00405989(void * this, char * param_1)
 * body: 00405989-004059eb;004059ed-00405a25;00405a27-00405a30
 */

undefined4 __thiscall FUN_00405989(void *this,char *param_1)

{
  char *in_EAX;
  char *pcVar1;
  undefined4 uVar2;
  char *_SubStr;
  char *_SubStr_00;
  char *_SubStr_01;
  
  pcVar1 = FUN_00427d60(in_EAX);
  pcVar1 = _strstr(pcVar1,_SubStr);
  if (pcVar1 != (char *)0x0) {
    uVar2 = FUN_00405900(this,param_1);
    return uVar2;
  }
  pcVar1 = FUN_00427d60((char *)0x0);
  pcVar1 = _strstr(pcVar1,_SubStr_00);
  if (pcVar1 != (char *)0x0) {
    uVar2 = FUN_00405960(this,param_1);
    return uVar2;
  }
  pcVar1 = FUN_00427d60((char *)0x0);
  pcVar1 = _strstr(pcVar1,_SubStr_01);
  if (pcVar1 != (char *)0x0) {
    uVar2 = FUN_00405930(this,param_1);
    return uVar2;
  }
  FUN_00408060((char *)0x0);
  return 10000;
}


