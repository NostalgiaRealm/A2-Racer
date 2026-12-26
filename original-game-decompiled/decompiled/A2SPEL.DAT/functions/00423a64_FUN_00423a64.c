
/* ==== FUN_00423a64 @ 00423a64 ==== 
 * signature: undefined8 __watcall FUN_00423a64(undefined8 * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00423a64-00423a81;00423a85-00423ae0
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00423a82-00423a84 00423ae1-00423aea
 */

undefined8 * __watcall
FUN_00423a64(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *__return_storage_ptr___00;
  byte *in_ECX;
  int iVar1;
  byte *pbVar2;
  
  if (DAT_0047677c == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,param_1,param_2,in_ECX);
  }
  iVar1 = DAT_00476778 * 5;
  pbVar2 = (byte *)0x0;
  __return_storage_ptr___00 = (longlong *)0x0;
  while( true ) {
    if (DAT_00476778 * 0x4b <= (int)__return_storage_ptr___00) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr___00,iVar1,(uint)pbVar2,in_ECX);
    }
    iVar1 = DAT_00476774 + (int)__return_storage_ptr___00;
    in_ECX = (byte *)CONCAT31((int3)((uint)in_ECX >> 8),*(char *)(iVar1 + 0x34));
    if (*(char *)(iVar1 + 0x34) == '\0') break;
    __return_storage_ptr___00 = (longlong *)((int)__return_storage_ptr___00 + 0x4b);
    pbVar2 = pbVar2 + 1;
  }
  debugmsg(0,iVar1,pbVar2);
  return (undefined8 *)pbVar2;
}


