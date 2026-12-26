
/* ==== FUN_00424415 @ 00424415 ==== 
 * signature: undefined __watcall FUN_00424415(void)
 * body: 00424415-00424477;0042447b-004244ad
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00424478-0042447a
 */

void __watcall FUN_00424415(void)

{
  int in_EAX;
  longlong *__return_storage_ptr__;
  int iVar1;
  byte *extraout_ECX;
  undefined4 extraout_EDX;
  byte *pbVar2;
  
  iVar1 = in_EAX * 9;
  if (*(char *)(DAT_00476788 + 8 + iVar1) != '\0') {
    pbVar2 = (byte *)0x0;
    while ((int)pbVar2 < *(int *)(DAT_00476788 + iVar1)) {
      pbVar2 = pbVar2 + 1;
      FUN_0042c151();
    }
    __return_storage_ptr__ = LocalFree((HLOCAL)((int *)(DAT_00476788 + iVar1))[1]);
    if (__return_storage_ptr__ != (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr__,extraout_EDX,(uint)pbVar2,extraout_ECX);
    }
    debugmsg(0,extraout_EDX,pbVar2);
    *(undefined4 *)(DAT_00476788 + in_EAX * 9) = 0;
    *(undefined1 *)(DAT_00476788 + 8 + in_EAX * 9) = 0;
  }
  return;
}


