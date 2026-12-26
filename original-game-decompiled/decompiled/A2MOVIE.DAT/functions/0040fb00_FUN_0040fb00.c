
/* ==== FUN_0040fb00 @ 0040fb00 ==== 
 * signature: int __thiscall FUN_0040fb00(void * this, undefined4 param_1)
 * body: 0040fb00-0040fb3e;0040fb40-0040fb7c
 */

int __thiscall FUN_0040fb00(void *this,undefined4 param_1)

{
  char *in_EAX;
  int iVar1;
  char *pcVar2;
  undefined *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  
  FUN_00408060(in_EAX);
  iVar1 = DirectSoundCreate(param_1,(int)this + 0x52,0);
  if (iVar1 != 0) {
    pcVar2 = FUN_00401f90(iVar1);
    FUN_00408060(pcVar2);
    return iVar1;
  }
  uVar4 = 0;
  if (*(int *)((int)this + 0x18) != 0) {
    if (*(int *)((int)this + 0x18) == 1) {
      puVar3 = (undefined *)FUN_00408060((char *)((int)this + 0x20));
      FUN_0041e420(puVar3);
    }
    uVar4 = 0;
    if (*(int *)((int)this + 0x18) != 0) {
      uVar4 = FUN_0041e420(*(undefined **)((int)this + 0x1c));
      *(undefined4 *)((int)this + 0x18) = 0;
    }
  }
  uVar4 = FUN_0041e530(uVar4);
  *(uint *)((int)this + 0xc) = uVar4;
  *(undefined4 *)((int)this + 0x10) = 1000;
  *(undefined4 *)((int)this + 0x14) = 0;
  uVar5 = FUN_0041e530(uVar4);
  *(undefined4 *)((int)this + 0x1c) = uVar5;
  FUN_00408060((char *)((int)this + 0x39));
  *(undefined4 *)((int)this + 0x18) = 1;
  iVar1 = 0;
  do {
    iVar6 = iVar1 + 1;
    *(undefined1 *)(iVar1 + *(int *)((int)this + 0x1c)) = 0;
    iVar1 = iVar6;
  } while (iVar6 < 1000);
  return 0;
}


