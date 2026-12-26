
/* ==== FUN_0040d870 @ 0040d870 ==== 
 * signature: int __thiscall FUN_0040d870(void * this, undefined4 param_1)
 * body: 0040d870-0040d875
 */

int __thiscall FUN_0040d870(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  char *in_EAX;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  undefined *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  
  if (*(int *)((int)this + 8) == 1) {
    in_EAX = (char *)FUN_0040dbe0((int)in_EAX);
  }
  FUN_00408060(in_EAX);
  puVar1 = (undefined4 *)((int)this + 0x32e);
  iVar2 = DirectDrawCreate(param_1,puVar1,0);
  if (iVar2 != 0) {
    pcVar3 = FUN_00408490(iVar2);
    FUN_00408060(pcVar3);
    return iVar2;
  }
  piVar4 = (int *)FUN_00419060((void *)((int)this + 0xc),(int *)*puVar1);
  FUN_00419110(piVar4);
  iVar2 = (*(code *)**(undefined4 **)*puVar1)
                    ((undefined4 *)*puVar1,&DAT_00429858,(undefined4 *)((int)this + 0x332));
  if (iVar2 != 0) {
    pcVar3 = FUN_00408490(iVar2);
    FUN_00408060(pcVar3);
    (**(code **)(*(int *)*puVar1 + 8))((int *)*puVar1);
    return iVar2;
  }
  uVar9 = 1;
  *(undefined4 *)((int)this + 8) = 1;
  piVar4 = (int *)FUN_00418970((void *)((int)this + 0x33a),*(int **)((int)this + 0x332));
  FUN_00418c10(piVar4);
  uVar6 = *(uint *)((int)this + 0x2f4);
  if (uVar6 != 0) {
    if (uVar6 == uVar9) {
      puVar5 = (undefined *)FUN_00408060((char *)((int)this + 0x2fc));
      uVar6 = FUN_0041e420(puVar5);
    }
    if (*(int *)((int)this + 0x2f4) != 0) {
      uVar6 = FUN_0041e420(*(undefined **)((int)this + 0x2f8));
      *(undefined4 *)((int)this + 0x2f4) = 0;
    }
  }
  uVar6 = FUN_0041e530(uVar6);
  *(uint *)((int)this + 0x2e8) = uVar6;
  *(undefined4 *)((int)this + 0x2ec) = 10000;
  *(undefined4 *)((int)this + 0x2f0) = 0;
  uVar7 = FUN_0041e530(uVar6);
  *(undefined4 *)((int)this + 0x2f8) = uVar7;
  FUN_00408060((char *)((int)this + 0x315));
  *(uint *)((int)this + 0x2f4) = uVar9;
  iVar2 = 0;
  do {
    iVar8 = iVar2 + 1;
    *(undefined1 *)(iVar2 + *(int *)((int)this + 0x2f8)) = 0;
    iVar2 = iVar8;
  } while (iVar8 < 10000);
  return 0;
}


