
/* ==== FUN_0041fb00 @ 0041fb00 ==== 
 * signature: undefined __watcall FUN_0041fb00(void)
 * body: 0041fb00-0041fb40
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041fb5d-0041fb6d
 */

void __watcall FUN_0041fb00(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00429398;
  pcStack_10 = FUN_00420a48;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (DAT_0043f58c != (code *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*DAT_0043f58c)();
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}


