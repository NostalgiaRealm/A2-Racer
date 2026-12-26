
/* ==== FUN_00438b70 @ 00438b70 ==== 
 * signature: undefined __watcall FUN_00438b70(void)
 * body: 00438b70-00438b79
 */

void __watcall FUN_00438b70(void)

{
  __NTRemoveThread_();
  if (DAT_004598d0 != 0xffffffff) {
    TlsFree(DAT_004598d0);
    DAT_004598d0 = 0xffffffff;
  }
  return;
}


