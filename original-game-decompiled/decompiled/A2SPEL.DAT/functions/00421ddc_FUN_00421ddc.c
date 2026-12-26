
/* ==== FUN_00421ddc @ 00421ddc ==== 
 * signature: longlong __watcall FUN_00421ddc(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00421ddc-00421e0b;00421e0f-00421e3b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00421e0c-00421e0e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * __watcall FUN_00421ddc(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *__return_storage_ptr___00;
  byte *extraout_ECX;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  uint uVar1;
  
  DAT_00476768 = LocalAlloc(0x40,(int)__return_storage_ptr__ << 0xd);
  if (DAT_00476768 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX,param_2,extraout_ECX);
  }
  __return_storage_ptr___00 = (longlong *)-((int)__return_storage_ptr__ / 2);
  uVar1 = (int)__return_storage_ptr___00 + (int)__return_storage_ptr__;
  while ((int)__return_storage_ptr___00 < (int)uVar1) {
    FUN_00421bd3(__return_storage_ptr___00,__return_storage_ptr___00,uVar1);
    __return_storage_ptr___00 = (longlong *)(extraout_EDX_00 + 1);
  }
  _DAT_0047676c = __return_storage_ptr__;
  return (longlong *)0x0;
}


