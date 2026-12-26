
/* ==== FUN_00406460 @ 00406460 ==== 
 * signature: int __thiscall FUN_00406460(void * this, undefined4 param_1)
 * body: 00406460-004064b5;004064bb-00406510
 */

int __thiscall FUN_00406460(void *this,undefined4 param_1)

{
  uint uVar1;
  int in_EAX;
  int iVar2;
  char *pcVar3;
  
  FUN_0040d400(in_EAX);
  uVar1 = *(uint *)((int)this + 0x24);
  if ((char *)(uVar1 & 8) + (uVar1 & 0x1000) + (uVar1 & 0x800) + (uVar1 & 0x20) + (uVar1 & 0x10) ==
      (char *)0x0) {
    FUN_00408060((char *)(uVar1 & 8));
    return 10000;
  }
  iVar2 = (**(code **)(**(int **)((int)this + 0xfc) + 0x7c))(*(int **)((int)this + 0xfc),param_1);
  if (iVar2 != 0) {
    pcVar3 = FUN_00408490(iVar2);
    FUN_00408060(pcVar3);
    return iVar2;
  }
  iVar2 = (**(code **)(*(int *)((int)this + 0x108) + 0x24))(param_1);
  return iVar2;
}


