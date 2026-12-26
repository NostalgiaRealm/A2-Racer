
/* ==== FUN_0041a960 @ 0041a960 ==== 
 * signature: undefined __thiscall FUN_0041a960(void * this, LPCSTR param_1)
 * body: 0041a960-0041a9bd
 */

void __thiscall FUN_0041a960(void *this,LPCSTR param_1)

{
  char *in_EAX;
  int iVar1;
  void *pvVar2;
  char *pcVar3;
  
  FUN_00408060(in_EAX);
  iVar1 = FUN_0041a810(this,DAT_0043de64,param_1);
  if (iVar1 != 0) {
    pvVar2 = (void *)FUN_0041a850(this,param_1);
    if (pvVar2 != (void *)0x0) {
      pcVar3 = (char *)FUN_0041a860(pvVar2);
      if (pcVar3 != (char *)0x0) {
        FUN_00408230(pcVar3);
      }
    }
  }
  *(undefined4 *)((int)this + 8) = 1;
  return;
}


