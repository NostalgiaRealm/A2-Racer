
/* ==== FUN_00424165 @ 00424165 ==== 
 * signature: undefined8 __watcall FUN_00424165(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00424165-004241bd
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004241be-004241c7
 */

undefined8 * __watcall
FUN_00424165(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  longlong *__return_storage_ptr___00;
  byte *in_ECX;
  int iVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)0x0;
  __return_storage_ptr___00 = (longlong *)0x0;
  iVar1 = DAT_0047678c;
  while( true ) {
    if (DAT_0047678c * 9 <= (int)__return_storage_ptr___00) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr___00,iVar1,(uint)pbVar2,in_ECX);
    }
    iVar1 = DAT_00476788 + (int)__return_storage_ptr___00;
    in_ECX = (byte *)CONCAT31((int3)((uint)in_ECX >> 8),*(char *)(iVar1 + 8));
    if (*(char *)(iVar1 + 8) == '\0') break;
    __return_storage_ptr___00 = (longlong *)((int)__return_storage_ptr___00 + 9);
    pbVar2 = pbVar2 + 1;
  }
  debugmsg(0,iVar1,pbVar2);
  return (undefined8 *)pbVar2;
}


