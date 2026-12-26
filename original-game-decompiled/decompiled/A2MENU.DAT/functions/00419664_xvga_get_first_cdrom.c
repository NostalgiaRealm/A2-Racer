
/* ==== xvga_get_first_cdrom @ 00419664 ==== 
 * signature: undefined8 __watcall xvga_get_first_cdrom(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00419664-00419680;00419684-004196b7
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00419681-00419683
 */

undefined8 * __watcall
xvga_get_first_cdrom(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  if (DAT_004427bc == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)__return_storage_ptr__);
  }
  iVar2 = 0;
  iVar1 = 0;
  while( true ) {
    if (DAT_004427b8 * 8 <= iVar1) {
      return (undefined8 *)0xffffffff;
    }
    if (*(int *)(DAT_004427b4 + 4 + iVar1) == 3) break;
    iVar1 = iVar1 + 8;
    iVar2 = iVar2 + 1;
  }
  return (undefined8 *)(iVar2 + 0x41);
}


