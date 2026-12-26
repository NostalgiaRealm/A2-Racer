
/* ==== xvga_src_filelength @ 00416c84 ==== 
 * signature: undefined8 __watcall xvga_src_filelength(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00416c84-00416c9f;00416ca3-00416cda;00416cde-00416cf5
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00416ca0-00416ca2 00416cdb-00416cdd
 */

undefined8 * __watcall
xvga_src_filelength(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  byte *in_ECX;
  
  if (__return_storage_ptr__ == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,0,(uint)param_2,in_ECX);
  }
  if (DAT_004760d8 == 0) {
    puVar1 = *(undefined8 **)(__return_storage_ptr__ + 2);
  }
  else {
    puVar1 = *(undefined8 **)(__return_storage_ptr__ + 2);
    param_2 = puVar1;
    if (puVar1 == *(undefined8 **)(DAT_004760c4 + 2)) {
      if (DAT_004760d8 != 0) {
        return (undefined8 *)(DAT_004760cc - DAT_004760c8);
      }
                    /* WARNING: Subroutine does not return */
      fatal_exit(DAT_004760c4,__return_storage_ptr__,(uint)puVar1,in_ECX);
    }
  }
  puVar1 = filelength_(puVar1,__return_storage_ptr__,param_2);
  return puVar1;
}


