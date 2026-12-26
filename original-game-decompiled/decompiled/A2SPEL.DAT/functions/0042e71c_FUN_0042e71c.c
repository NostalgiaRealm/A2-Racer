
/* ==== FUN_0042e71c @ 0042e71c ==== 
 * signature: undefined8 __watcall FUN_0042e71c(undefined8 * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0042e71c-0042e738;0042e73c-0042e76f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042e739-0042e73b
 */

undefined8 * __watcall
FUN_0042e71c(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int iVar1;
  byte *in_ECX;
  int iVar2;
  
  if (DAT_00480f2c == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,param_1,param_2,in_ECX);
  }
  iVar2 = 0;
  iVar1 = 0;
  while( true ) {
    if (DAT_00480f28 * 8 <= iVar1) {
      return (undefined8 *)0xffffffff;
    }
    if (*(int *)(DAT_00480f24 + 4 + iVar1) == 3) break;
    iVar1 = iVar1 + 8;
    iVar2 = iVar2 + 1;
  }
  return (undefined8 *)(iVar2 + 0x41);
}


