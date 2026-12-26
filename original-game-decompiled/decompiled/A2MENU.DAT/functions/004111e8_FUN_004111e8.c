
/* ==== FUN_004111e8 @ 004111e8 ==== 
 * signature: undefined __watcall FUN_004111e8(void)
 * body: 004111e8-004111fe
 */

void __watcall FUN_004111e8(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = iVar2 + 4;
    *(undefined4 *)((int)&DAT_00435e58 + iVar2) = 0xffffffff;
    iVar2 = iVar1;
  } while (iVar1 != 0x28);
  return;
}


