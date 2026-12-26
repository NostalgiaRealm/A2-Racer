
/* ==== __NTThreadFini_ @ 00438b7a ==== 
 * signature: undefined __watcall __NTThreadFini_(void)
 * body: 00438b7a-00438b99
 */

void __watcall __NTThreadFini_(void)

{
  if (DAT_004598d0 != 0xffffffff) {
    TlsFree(DAT_004598d0);
    DAT_004598d0 = 0xffffffff;
  }
  return;
}


