
/* ==== file_exist @ 00401864 ==== 
 * signature: undefined8 __watcall file_exist(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00401864-00401890;00401894-0040189b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00401891-00401893 00401891-00401893
 */

undefined8 * __watcall
file_exist(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *__return_storage_ptr___00;
  byte *pbVar1;
  undefined8 *puVar2;
  undefined4 extraout_EDX;
  
  __return_storage_ptr___00 = (undefined8 *)fopen_(__return_storage_ptr__,&DAT_004256ec);
  puVar2 = (undefined8 *)0x0;
  if (__return_storage_ptr___00 != (undefined8 *)0x0) {
    pbVar1 = (byte *)fclose_(__return_storage_ptr___00,extraout_EDX,__return_storage_ptr__);
    if (pbVar1 != (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar1);
    }
    puVar2 = (undefined8 *)0x1;
  }
  return puVar2;
}


