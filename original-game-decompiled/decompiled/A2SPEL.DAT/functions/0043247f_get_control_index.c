
/* ==== get_control_index @ 0043247f ==== 
 * signature: undefined8 __watcall get_control_index(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0043247f-004324be
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004324bf-004324c8
 */

undefined8 * __watcall
get_control_index(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  longlong *__return_storage_ptr___00;
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)0x0;
  iVar1 = 0;
  while( true ) {
    __return_storage_ptr___00 = (longlong *)(DAT_00481024 + iVar1);
    if ((int)__return_storage_ptr___00[1] == -1) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr___00,iVar1,(uint)puVar2,(byte *)__return_storage_ptr__);
    }
    if (__return_storage_ptr__ == *(undefined8 **)(__return_storage_ptr___00 + 3)) break;
    iVar1 = iVar1 + 0x1c;
    puVar2 = (undefined8 *)((int)puVar2 + 1);
  }
  return puVar2;
}


