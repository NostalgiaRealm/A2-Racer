
/* ==== FUN_0041e07d @ 0041e07d ==== 
 * signature: longlong __watcall FUN_0041e07d(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0041e07d-0041e0d6;0041e0da-0041e121
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041e0d7-0041e0d9
 */

longlong * __watcall FUN_0041e07d(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  byte *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  if (DAT_00476568 != 0) {
    uVar1 = free_();
    debugmsg(uVar1,extraout_EDX,(byte *)param_2);
  }
  DAT_00476560 = LocalAlloc(0x40,(int)__return_storage_ptr__ * 0x54);
  if (DAT_00476560 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX_00,param_2,extraout_ECX);
  }
  for (iVar2 = 0; iVar2 < (int)__return_storage_ptr__ * 0x54; iVar2 = iVar2 + 0x54) {
    *(undefined4 *)((int)DAT_00476560 + iVar2 + 0x3c) = 0;
  }
  DAT_00476564 = __return_storage_ptr__;
  DAT_0047656c = 0;
  DAT_00476568 = 1;
  return (longlong *)0x0;
}


