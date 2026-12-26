
/* ==== FUN_00425ad6 @ 00425ad6 ==== 
 * signature: longlong __watcall FUN_00425ad6(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00425ad6-00425ad7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * __watcall FUN_00425ad6(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  byte *extraout_ECX;
  undefined4 extraout_EDX;
  
  *(char *)__return_storage_ptr__ = (char)*__return_storage_ptr__ + (char)__return_storage_ptr__;
  DAT_004767b8 = LocalAlloc(0x40,(int)__return_storage_ptr__ << 3);
  if (DAT_004767b8 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX,(uint)__return_storage_ptr__,extraout_ECX);
  }
  DAT_004767bc = __return_storage_ptr__;
  DAT_004767c0 = 0;
  _DAT_004767c4 = 1;
  return (longlong *)0x0;
}


