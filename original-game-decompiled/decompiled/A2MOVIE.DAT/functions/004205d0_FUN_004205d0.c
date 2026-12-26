
/* ==== FUN_004205d0 @ 004205d0 ==== 
 * signature: undefined __watcall FUN_004205d0(void)
 * body: 004205d0-00420601
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_004205d0(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0043f6a8;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_0043f8b0 = 0;
  _DAT_00440b84 = 0;
  DAT_0043f8b4 = 0;
  _DAT_0043f8b8 = 0;
  _DAT_0043f8bc = 0;
  _DAT_0043f8c0 = 0;
  return;
}


