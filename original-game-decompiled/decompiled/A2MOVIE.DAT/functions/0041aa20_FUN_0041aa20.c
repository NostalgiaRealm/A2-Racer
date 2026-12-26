
/* ==== FUN_0041aa20 @ 0041aa20 ==== 
 * signature: undefined4 __thiscall FUN_0041aa20(void * this, int param_1, LPCSTR param_2, int param_3, int param_4, DWORD param_5, DWORD param_6)
 * body: 0041aa20-0041aa7a
 */

undefined4 __thiscall
FUN_0041aa20(void *this,int param_1,LPCSTR param_2,int param_3,int param_4,DWORD param_5,
            DWORD param_6)

{
  char *in_EAX;
  int iVar1;
  
  FUN_00408060(in_EAX);
  iVar1 = FUN_0041ab10(this,param_2,param_3,param_4,param_5,param_6);
  if (iVar1 == 0) {
    *(undefined4 *)this = 1;
    *(int *)((int)this + 8) = param_1;
    FUN_0041abc0((int *)0x0);
    return 0;
  }
  return 10000;
}


