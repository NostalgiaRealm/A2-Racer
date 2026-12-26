
/* ==== FUN_004100a0 @ 004100a0 ==== 
 * signature: int __thiscall FUN_004100a0(void * this, uint param_1)
 * body: 004100a0-00410110;00410112-0041015a;0041015c-00410168
 */

int __thiscall FUN_004100a0(void *this,uint param_1)

{
  char *in_EAX;
  char *pcVar1;
  int iVar2;
  
  if (*(int *)((int)this + 8) == 1) {
    in_EAX = (char *)FUN_00408230(in_EAX);
  }
  pcVar1 = (char *)FUN_00408060(in_EAX);
  if ((param_1 & 4) != 0) {
    pcVar1 = (char *)FUN_00408060(pcVar1);
  }
  if ((param_1 & 3) != 0) {
    pcVar1 = (char *)FUN_00408060(pcVar1);
  }
  if ((param_1 & 1) != 0) {
    pcVar1 = (char *)FUN_00408060(pcVar1);
    pcVar1 = (char *)FUN_00408060(pcVar1);
  }
  FUN_00408060(pcVar1);
  iVar2 = (**(code **)(**(int **)((int)this + 0x52) + 0x18))
                    (*(int **)((int)this + 0x52),DAT_0043de68,param_1);
  if (iVar2 != 0) {
    pcVar1 = FUN_00401f90(iVar2);
    FUN_00408060(pcVar1);
  }
  return iVar2;
}


