
/* ==== FUN_00405258 @ 00405258 ==== 
 * signature: undefined __watcall FUN_00405258(void)
 * body: 00405258-004052a3
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004052a4-004052dc
 */

void __watcall FUN_00405258(void)

{
  int iVar1;
  int unaff_EDI;
  int iStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined *puStack00000010;
  undefined4 uStack00000014;
  
  uStack00000014 = 0x405267;
  iVar1 = slot_check_index();
  uStack00000014 = *(undefined4 *)(&DAT_004372d4 + iVar1 * 0x13c);
  puStack00000010 = &DAT_0042770c;
  uStack0000000c = 0xfa;
  uStack00000008 = *(undefined4 *)(&DAT_00433064 + unaff_EDI);
  iStack00000004 = *(int *)(&DAT_00433060 + unaff_EDI) + 0xfe;
                    /* WARNING: Subroutine does not return */
  win_bprintf(iStack00000004,s_m_start_cpp_00427710);
}


