
/* ==== get_control_index @ 00417a4f ==== 
 * signature: undefined8 __watcall get_control_index(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00417a4f-00417a8e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00417a8f-00417a98 00417a8f-00417a98
 */

undefined8 * __watcall
get_control_index(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)0x0;
  iVar2 = 0;
  while( true ) {
    pbVar1 = (byte *)(DAT_004423ec + iVar2);
    if (*(int *)(pbVar1 + 8) == -1) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar1);
    }
    if (__return_storage_ptr__ == *(undefined8 **)(pbVar1 + 0x18)) break;
    iVar2 = iVar2 + 0x1c;
    puVar3 = (undefined8 *)((int)puVar3 + 1);
  }
  return puVar3;
}


