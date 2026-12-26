
/* ==== FUN_004170f9 @ 004170f9 ==== 
 * signature: undefined __watcall FUN_004170f9(void)
 * body: 004170f9-0041713d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_004170f9(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_00436168;
  do {
    if ((HGDIOBJ)*puVar1 != (HGDIOBJ)0x0) {
      DeleteObject((HGDIOBJ)*puVar1);
      *puVar1 = 0;
    }
    puVar1 = puVar1 + 4;
  } while ((int)puVar1 < 0x436268);
  _DAT_0043f0d4 = 0;
  DAT_00436160 = 0xffffffff;
  return;
}


