
/* ==== FUN_00403404 @ 00403404 ==== 
 * signature: undefined __watcall FUN_00403404(void)
 * body: 00403404-0040340d
 */

void __watcall FUN_00403404(void)

{
  __NTRemoveThread_();
  if (DAT_004059ec != 0xffffffff) {
    TlsFree(DAT_004059ec);
    DAT_004059ec = 0xffffffff;
  }
  return;
}


