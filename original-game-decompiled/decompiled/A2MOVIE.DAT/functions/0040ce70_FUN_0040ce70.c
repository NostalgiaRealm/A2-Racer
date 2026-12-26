
/* ==== FUN_0040ce70 @ 0040ce70 ==== 
 * signature: undefined __thiscall FUN_0040ce70(void * this, undefined4 * param_1)
 * body: 0040ce70-0040cfff
 */

void __thiscall FUN_0040ce70(void *this,undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  
  if (param_1 != this) {
    puVar8 = this;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar8 = *param_1;
      param_1 = param_1 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  uVar1 = *(uint *)((int)this + 4);
  if ((uVar1 & 0x40) == 0) {
    *(undefined4 *)((int)this + 0x28) = 1;
  }
  else {
    *(undefined4 *)((int)this + 0x28) = 2;
  }
  if (*(int *)((int)this + 0x28) == 2) {
    uVar3 = *(uint *)((int)this + 0x10);
    uVar6 = *(uint *)((int)this + 0x14);
    uVar5 = *(uint *)((int)this + 0x18);
    *(uint *)((int)this + 0x2c) = uVar3;
    *(uint *)((int)this + 0x30) = uVar6;
    *(uint *)((int)this + 0x34) = uVar5;
    for (iVar2 = 0; ((uVar3 & 1) == 0 && (iVar2 < 0x20)); iVar2 = iVar2 + 1) {
      uVar3 = (int)uVar3 >> 1;
    }
    *(int *)((int)this + 0x3c) = iVar2;
    for (iVar2 = 0; ((uVar3 & 1) != 0 && (iVar2 < 8)); iVar2 = iVar2 + 1) {
      uVar3 = (int)uVar3 >> 1;
    }
    *(int *)((int)this + 0x5c) = iVar2;
    *(int *)((int)this + 0x4c) = 8 - iVar2;
    for (iVar4 = 0; ((uVar6 & 1) == 0 && (iVar4 < 0x20)); iVar4 = iVar4 + 1) {
      uVar6 = (int)uVar6 >> 1;
    }
    *(int *)((int)this + 0x40) = iVar4;
    for (iVar4 = 0; ((uVar6 & 1) != 0 && (iVar4 < 8)); iVar4 = iVar4 + 1) {
      uVar6 = (int)uVar6 >> 1;
    }
    *(int *)((int)this + 0x60) = iVar4;
    *(int *)((int)this + 0x50) = 8 - iVar4;
    for (iVar7 = 0; ((uVar5 & 1) == 0 && (iVar7 < 0x20)); iVar7 = iVar7 + 1) {
      uVar5 = (int)uVar5 >> 1;
    }
    *(int *)((int)this + 0x44) = iVar7;
    for (iVar7 = 0; ((uVar5 & 1) != 0 && (iVar7 < 8)); iVar7 = iVar7 + 1) {
      uVar5 = (int)uVar5 >> 1;
    }
    *(int *)((int)this + 100) = iVar7;
    *(int *)((int)this + 0x54) = 8 - iVar7;
    *(int *)((int)this + 0x24) = iVar7 + iVar4 + iVar2;
  }
  if ((uVar1 & 1) != 0) {
    uVar3 = *(uint *)((int)this + 0x1c);
    *(uint *)((int)this + 0x38) = uVar3;
    for (iVar2 = 0; ((uVar3 & 1) == 0 && (iVar2 < 0x20)); iVar2 = iVar2 + 1) {
      uVar3 = (int)uVar3 >> 1;
    }
    *(int *)((int)this + 0x48) = iVar2;
    for (iVar2 = 0; ((uVar3 & 1) != 0 && (iVar2 < 8)); iVar2 = iVar2 + 1) {
      uVar3 = (int)uVar3 >> 1;
    }
    *(int *)((int)this + 0x68) = iVar2;
    *(int *)((int)this + 0x58) = 8 - iVar2;
  }
  if ((uVar1 & 0x400) != 0) {
    *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)((int)this + 0xc);
  }
  if ((uVar1 & 0x1000) + (uVar1 & 0x800) + (uVar1 & 0x20) + (uVar1 & 0x10) + (uVar1 & 8) != 0) {
    *(undefined4 *)((int)this + 0x24) = 8;
  }
  *(undefined4 *)((int)this + 0x20) = 1;
  return;
}


