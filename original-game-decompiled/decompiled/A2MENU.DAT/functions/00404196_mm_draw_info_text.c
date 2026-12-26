
/* ==== mm_draw_info_text @ 00404196 ==== 
 * signature: undefined __watcall mm_draw_info_text(void)
 * body: 00404196-004041d8
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00402f64-00403080 004041d9-00404291 00414533-00414559 00402f64-00403080 004041d9-00404291 00414533-00414559
 */

void __watcall mm_draw_info_text(void)

{
  undefined8 *__return_storage_ptr__;
  int in_EDX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar1;
  
  uVar1 = 0x115;
  __return_storage_ptr__ = (undefined8 *)slot_check_index();
  slot_naam_string(__return_storage_ptr__,extraout_EDX,uVar1);
                    /* WARNING: Subroutine does not return */
  win_bprintf(in_EDX + 0x8c,extraout_EDX_00);
}


