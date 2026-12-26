
/* ==== FUN_00410840 @ 00410840 ==== 
 * signature: undefined __thiscall FUN_00410840(void * this, LPCSTR param_1, int param_2, int param_3)
 * body: 00410840-00410871;00410873-00410887
 */

void __thiscall FUN_00410840(void *this,LPCSTR param_1,int param_2,int param_3)

{
  int *in_EAX;
  char *pcVar1;
  int iVar2;
  
  FUN_0041aa00(in_EAX);
  pcVar1 = (char *)FUN_0041aac0((void *)((int)this + 0x5c),*(int *)((int)this + 0x10),param_1,
                                param_2,param_3);
  iVar2 = 0;
  if (pcVar1 != (char *)0x0) {
    iVar2 = FUN_00408060(pcVar1);
  }
  gmtime_(iVar2);
  return;
}


