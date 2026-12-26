
/* ==== FUN_00423aeb @ 00423aeb ==== 
 * signature: undefined8 __watcall FUN_00423aeb(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00423aeb-00423b0e;00423b12-00423b44
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00423b0f-00423b11
 */

undefined8 * __watcall
FUN_00423aeb(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  byte *in_ECX;
  undefined8 *extraout_EDX;
  
  puVar1 = DAT_00476780;
  if (DAT_0047677c == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,DAT_00476780,0,in_ECX);
  }
  if ((int)DAT_00476780 < DAT_00476778) {
    DAT_00476780 = (undefined8 *)((int)DAT_00476780 + 1);
    debugmsg(puVar1,puVar1,DAT_0047677c);
    return extraout_EDX;
  }
  puVar1 = FUN_00423a64(DAT_00476780,DAT_00476780,(uint)DAT_0047677c);
  return puVar1;
}


