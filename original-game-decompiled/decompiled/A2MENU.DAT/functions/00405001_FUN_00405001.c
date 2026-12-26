
/* ==== FUN_00405001 @ 00405001 ==== 
 * signature: undefined __watcall FUN_00405001(void)
 * body: 00405001-00405047
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00405048-00405085
 */

void __watcall FUN_00405001(void)

{
  int iVar1;
  int unaff_ESI;
  int iStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined *puStack00000010;
  undefined4 uStack00000014;
  
  uStack00000014 = 0x405010;
  iVar1 = slot_check_index();
  uStack00000014 = *(undefined4 *)(&DAT_004372d4 + iVar1 * 0x13c);
  puStack00000010 = &DAT_004275dd;
  uStack0000000c = 0xfa;
  uStack00000008 = *(undefined4 *)(&DAT_00433064 + unaff_ESI);
  iStack00000004 = *(int *)(&DAT_00433060 + unaff_ESI) + 0xfe;
                    /* WARNING: Subroutine does not return */
  win_bprintf(iStack00000004,uStack00000014);
}


