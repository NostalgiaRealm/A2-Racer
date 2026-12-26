
/* ==== xvga_exit_fileio @ 00416e99 ==== 
 * signature: undefined8 __watcall xvga_exit_fileio(undefined8 * __return_storage_ptr__)
 * body: 00416e99-00416eca;00416ed2-00416ee7
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00416ecb-00416ed1
 */

undefined8 * __watcall xvga_exit_fileio(undefined8 *__return_storage_ptr__)

{
  HLOCAL pvVar1;
  longlong *__return_storage_ptr___00;
  byte *extraout_ECX;
  int iVar2;
  undefined4 extraout_EDX;
  
  pvVar1 = DAT_004760d0;
  if (DAT_004760d8 != 0) {
    __return_storage_ptr___00 = LocalFree(DAT_004760d0);
    if (__return_storage_ptr___00 != (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr___00,extraout_EDX,(uint)pvVar1,extraout_ECX);
    }
    iVar2 = 0;
    __return_storage_ptr__ = fclose_(DAT_004760c4,extraout_EDX,pvVar1);
    DAT_004760d8 = iVar2;
  }
  return __return_storage_ptr__;
}


