
/* ==== FUN_0040ded0 @ 0040ded0 ==== 
 * signature: int __thiscall FUN_0040ded0(void * this, uint param_1)
 * body: 0040ded0-0040df1d
 */

int __thiscall FUN_0040ded0(void *this,uint param_1)

{
  char *in_EAX;
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)FUN_00408060(in_EAX);
  if ((param_1 & 2) != 0) {
    pcVar1 = (char *)FUN_00408060(pcVar1);
  }
  if ((param_1 & 0x10) != 0) {
    pcVar1 = (char *)FUN_00408060(pcVar1);
  }
  if ((param_1 & 0x40) != 0) {
    pcVar1 = (char *)FUN_00408060(pcVar1);
  }
  if ((param_1 & 1) != 0) {
    pcVar1 = (char *)FUN_00408060(pcVar1);
  }
  if ((param_1 & 8) != 0) {
    pcVar1 = (char *)FUN_00408060(pcVar1);
  }
  if ((param_1 & 4) != 0) {
    pcVar1 = (char *)FUN_00408060(pcVar1);
  }
  FUN_00408060(pcVar1);
  iVar2 = (**(code **)(**(int **)((int)this + 0x332) + 0x50))
                    (*(int **)((int)this + 0x332),DAT_0043de68,param_1);
  if (iVar2 != 0) {
    pcVar1 = FUN_00408490(iVar2);
    FUN_00408060(pcVar1);
  }
  return iVar2;
}


