
/* ==== FUN_00401370 @ 00401370 ==== 
 * signature: int __thiscall FUN_00401370(void * this, undefined4 param_1, int param_2)
 * body: 00401370-0040137d
 */

int __thiscall FUN_00401370(void *this,undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 *in_EAX;
  char *pcVar2;
  undefined *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined *puVar8;
  undefined4 unaff_retaddr;
  
  if (*(int *)((int)this + 0x576) == 1) {
    FUN_00401520(in_EAX);
  }
  puVar8 = (undefined *)0x0;
  if (param_2 == 0) {
    pcVar2 = (char *)Ordinal_36(0);
    cVar1 = (char)pcVar2;
  }
  else {
    pcVar2 = (char *)Ordinal_36(param_2);
    cVar1 = (char)pcVar2;
  }
  if (cVar1 == '\0') {
    FUN_00408230(pcVar2);
  }
  puVar3 = (undefined *)FUN_00401330(this,unaff_retaddr);
  if (puVar3 == puVar8) {
    puVar3 = *(undefined **)((int)this + 0x10);
    if (puVar3 != puVar8) {
      if (puVar3 == (undefined *)0x1) {
        puVar3 = (undefined *)FUN_00408060((char *)((int)this + 0x31));
        puVar3 = (undefined *)FUN_0041e420(puVar3);
      }
      if (*(undefined **)((int)this + 0x10) != puVar8) {
        puVar3 = (undefined *)FUN_0041e420(puVar3);
        *(undefined **)((int)this + 0x10) = puVar8;
      }
    }
    uVar4 = FUN_0041e530((uint)puVar3);
    *(uint *)((int)this + 4) = uVar4;
    *(undefined4 *)((int)this + 8) = 0x14;
    *(undefined **)((int)this + 0xc) = puVar8;
    uVar5 = FUN_0041e530(uVar4);
    *(undefined4 *)((int)this + 0x14) = uVar5;
    FUN_00408060(*(char **)((int)this + 8));
    *(undefined4 *)((int)this + 0x10) = 1;
    iVar6 = 0;
    do {
      iVar7 = iVar6 + 1;
      *(char *)(iVar6 + *(int *)((int)this + 0x14)) = (char)puVar8;
      iVar6 = iVar7;
    } while (iVar7 < 0x14);
    FUN_00401870(this,1,0x1b);
    FUN_00401870(this,1,0xd);
    FUN_00401870(this,1,0x20);
    FUN_00401870(this,1,1);
    iVar6 = *(int *)this;
    *(undefined **)((int)this + 0x44a) = puVar8;
    *(undefined **)((int)this + 0x44e) = puVar8;
    *(undefined4 *)((int)this + 0x456) = *(undefined4 *)(iVar6 + 8);
    *(undefined4 *)((int)this + 0x452) = *(undefined4 *)(iVar6 + 4);
    (**(code **)(*(int *)((int)this + 0x46a) + 0x18))
              (*(undefined4 *)(iVar6 + 4),*(undefined4 *)(iVar6 + 8));
    *(undefined **)((int)this + 0x572) = &DAT_0043e32c;
    *(undefined **)((int)this + 0x45a) = puVar8;
    *(undefined **)((int)this + 0x45e) = puVar8;
    *(undefined4 *)((int)this + 0x466) = DAT_0043e338;
    *(undefined4 *)((int)this + 0x462) = DAT_0043e33c;
    *(undefined4 *)((int)this + 0x576) = 1;
    puVar3 = (undefined *)0x0;
  }
  return (int)puVar3;
}


