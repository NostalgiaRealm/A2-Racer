
/* ==== FUN_0040dde0 @ 0040dde0 ==== 
 * signature: undefined __thiscall FUN_0040dde0(void * this, undefined4 param_1)
 * body: 0040dde0-0040de2b
 */

void __thiscall FUN_0040dde0(void *this,undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)((int)this + 0x2f4) == 0) {
    FUN_00408230((char *)((int)this + 0x315));
  }
  iVar1 = *(int *)((int)this + 0x2f0);
  if (iVar1 < *(int *)((int)this + 0x2ec)) {
    iVar3 = *(int *)((int)this + 0x2f8);
    iVar2 = iVar1;
    do {
      if (*(char *)(iVar2 + iVar3) == '\0') goto LAB_0040de8f;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)((int)this + 0x2ec));
  }
  iVar2 = 0;
  if (0 < iVar1) {
    iVar3 = *(int *)((int)this + 0x2f8);
    do {
      if (*(char *)(iVar2 + iVar3) == '\0') {
LAB_0040de8f:
        *(undefined1 *)(iVar2 + iVar3) = 1;
        *(int *)((int)this + 0x2f0) = iVar2;
        *(undefined4 *)(*(int *)((int)this + 0x2e8) + iVar2 * 4) = param_1;
        return;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  FUN_00408230((char *)((int)this + 0x315));
  *(undefined4 *)(*(int *)((int)this + 0x2e8) + -4) = param_1;
  return;
}


