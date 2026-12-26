
/* ==== xvga_src_fclose @ 00410500 ==== 
 * signature: undefined8 __watcall xvga_src_fclose(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00410500-0041051b;00410522-0041053e;00410544-00410574
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041051c-00410521 0041053f-00410543 0041051c-00410521
 */

undefined8 * __watcall
xvga_src_fclose(undefined8 *__return_storage_ptr__,undefined4 param_1,byte *param_2)

{
  byte *pbVar1;
  
  if (__return_storage_ptr__ != (undefined8 *)0x0) {
    if (DAT_004381e4 == 0) {
                    /* WARNING: Subroutine does not return */
      debugmsg(__return_storage_ptr__,__return_storage_ptr__,param_2);
    }
    if (*(int *)(__return_storage_ptr__ + 2) == *(int *)(DAT_004381d0 + 0x10)) {
      pbVar1 = DAT_004381d0;
      if (DAT_004381e4 == 0) goto LAB_00410517;
    }
    else {
      pbVar1 = (byte *)fclose_(__return_storage_ptr__,__return_storage_ptr__,
                               *(int *)(__return_storage_ptr__ + 2));
    }
    return (undefined8 *)pbVar1;
  }
  pbVar1 = (byte *)0x0;
LAB_00410517:
                    /* WARNING: Subroutine does not return */
  fatal_exit(pbVar1);
}


