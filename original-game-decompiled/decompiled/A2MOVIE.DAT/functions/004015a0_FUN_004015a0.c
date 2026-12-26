
/* ==== FUN_004015a0 @ 004015a0 ==== 
 * signature: undefined __thiscall FUN_004015a0(void * this, int param_1)
 * body: 004015a0-00401611
 */

void __thiscall FUN_004015a0(void *this,int param_1)

{
  int iVar1;
  char *pcVar2;
  
  if (param_1 == 0) {
    iVar1 = 0;
    pcVar2 = (char *)((int)this + 0x4b);
    do {
      iVar1 = iVar1 + 3;
      pcVar2[-1] = *(char *)(*(int *)this + 0x69 + iVar1) << 2;
      *pcVar2 = *(char *)(*(int *)this + 0x6a + iVar1) << 2;
      pcVar2[1] = *(char *)(*(int *)this + 0x6b + iVar1) << 2;
      pcVar2 = pcVar2 + 4;
    } while (iVar1 < 0x300);
    FUN_0040ae10(&DAT_0043e53c,(int)this + 0x4a,0,0xff);
    return;
  }
  Ordinal_25(*(undefined4 *)this,(int)this + 0x4a,0x100,3);
  return;
}


