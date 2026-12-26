
/* ==== __purgefp_ @ 0040c30f ==== 
 * signature: undefined __purgefp_(void)
 * body: 0040c30f-0040c30f
 */

undefined4 __purgefp_(void)

{
  HWND pHVar1;
  int iVar2;
  
  pHVar1 = GetFocus();
  if (pHVar1 != DAT_0043ea20) {
    iVar2 = FUN_0040b7a0();
    if (iVar2 != -1) {
      if (*(code **)(&DAT_0043efe9 + *(int *)(DAT_0043eaa8 + 8 + iVar2 * 0x1c) * 0x19) !=
          (code *)0x0) {
        (**(code **)(&DAT_0043efe9 + *(int *)(DAT_0043eaa8 + 8 + iVar2 * 0x1c) * 0x19))
                  (DAT_0043eaa8 + iVar2 * 0x1c);
      }
    }
  }
  return 1;
}


