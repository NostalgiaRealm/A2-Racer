
/* ==== FUN_0040ffe0 @ 0040ffe0 ==== 
 * signature: undefined __thiscall FUN_0040ffe0(void * this, undefined4 param_1)
 * body: 0040ffe0-0040fff9;0040fffb-00410081;00410083-00410083
 */

void __thiscall FUN_0040ffe0(void *this,undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)((int)this + 0x18) == 0) {
    FUN_00408230((char *)((int)this + 0x39));
  }
  iVar1 = *(int *)((int)this + 0x14);
  if (iVar1 < *(int *)((int)this + 0x10)) {
    iVar3 = *(int *)((int)this + 0x1c);
    iVar2 = iVar1;
    do {
      if (*(char *)(iVar2 + iVar3) == '\0') goto LAB_0041006e;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)((int)this + 0x10));
  }
  iVar2 = 0;
  if (0 < iVar1) {
    iVar3 = *(int *)((int)this + 0x1c);
    do {
      if (*(char *)(iVar2 + iVar3) == '\0') {
LAB_0041006e:
        *(undefined1 *)(iVar2 + iVar3) = 1;
        *(int *)((int)this + 0x14) = iVar2;
        *(undefined4 *)(*(int *)((int)this + 0xc) + iVar2 * 4) = param_1;
        return;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  FUN_00408230((char *)((int)this + 0x39));
  *(undefined4 *)(*(int *)((int)this + 0xc) + -4) = param_1;
  return;
}


