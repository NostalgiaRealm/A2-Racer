
/* ==== get_control_pointer @ 00417a99 ==== 
 * signature: undefined8 __watcall get_control_pointer(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00417a99-00417ad0
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00417ad1-00417ad8
 */

undefined8 * __watcall
get_control_pointer(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = 0;
  while( true ) {
    pbVar1 = (byte *)(DAT_004423ec + iVar2);
    if (*(int *)(pbVar1 + 8) == -1) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar1);
    }
    if (__return_storage_ptr__ == *(undefined8 **)(pbVar1 + 0x18)) break;
    iVar2 = iVar2 + 0x1c;
  }
  return *(undefined8 **)(pbVar1 + 0xc);
}


