
/* ==== FUN_00407009 @ 00407009 ==== 
 * signature: undefined8 __watcall FUN_00407009(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00407009-0040705c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040705d-00407065
 */

undefined8 * __watcall
FUN_00407009(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  longlong *__return_storage_ptr___00;
  byte *pbVar1;
  
  pbVar1 = (byte *)0x0;
  __return_storage_ptr___00 = (longlong *)0x0;
  while( true ) {
    if (DAT_0047300c * 0x100 <= (int)__return_storage_ptr___00) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr___00,DAT_00473008,(uint)pbVar1,(byte *)(DAT_0047300c * 0x100))
      ;
    }
    if (*(int *)(DAT_00473008 + 0xe8 + (int)__return_storage_ptr___00) == 0) break;
    __return_storage_ptr___00 = __return_storage_ptr___00 + 0x20;
    pbVar1 = pbVar1 + 1;
  }
  debugmsg(__return_storage_ptr___00,DAT_00473008,pbVar1);
  return (undefined8 *)pbVar1;
}


