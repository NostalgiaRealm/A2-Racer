
/* ==== FUN_004244af @ 004244af ==== 
 * signature: undefined __watcall FUN_004244af(void)
 * body: 004244af-004244e9;004244ed-0042451b
 */

void __watcall FUN_004244af(void)

{
  byte *in_EAX;
  int iVar1;
  longlong *__return_storage_ptr__;
  byte *extraout_ECX;
  undefined4 extraout_EDX;
  
  iVar1 = (int)in_EAX * 9 + DAT_00476788;
  if (*(char *)(iVar1 + 8) != '\0') {
    __return_storage_ptr__ = LocalFree(*(HLOCAL *)(iVar1 + 4));
    if (__return_storage_ptr__ != (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr__,extraout_EDX,(uint)in_EAX,extraout_ECX);
    }
    debugmsg(0,extraout_EDX,in_EAX);
    *(undefined4 *)((int)in_EAX * 9 + DAT_00476788) = 0;
    *(undefined1 *)((int)in_EAX * 9 + 8 + DAT_00476788) = 0;
  }
  return;
}


