
/* ==== FUN_0040affc @ 0040affc ==== 
 * signature: undefined __thiscall FUN_0040affc(void * this, int param_1, int param_2, int param_3, int param_4)
 * body: 0040affc-0040b01f;0040b021-0040b06c;0040b06e-0040b0ba;0040b0bc-0040b0d7
 */

void __thiscall FUN_0040affc(void *this,int param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  
  if (*(int *)((int)this + 4) == 0) {
    pcVar1 = (char *)0x0;
    if (*(int *)this == 0) {
      pcVar1 = (char *)FUN_00408230((char *)0x0);
    }
    if (param_1 < 0) {
      FUN_00408230(pcVar1);
    }
    iVar3 = param_2 + param_1;
    if ((iVar3 < 0) || (pcVar1 = (char *)param_2, 0x100 < iVar3)) {
      pcVar1 = (char *)FUN_00408230((char *)param_2);
    }
    if (((param_3 != 0) && (param_3 != 0x40)) && (param_3 != 0x80)) {
      FUN_00408230(pcVar1);
    }
    if (param_1 < iVar3) {
      puVar2 = (undefined1 *)((int)this + param_1 * 4 + 0xb);
      iVar3 = iVar3 - param_1;
      do {
        *puVar2 = (char)param_3;
        puVar2 = puVar2 + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (param_4 != 0) {
      FUN_0040ae10(this,(int)this + 8,param_1,param_2);
    }
  }
  return;
}


