
/* ==== __NTThreadFini_ @ 0040340e ==== 
 * signature: undefined __watcall __NTThreadFini_(void)
 * body: 0040340e-0040342d
 */

void __watcall __NTThreadFini_(void)

{
  if (DAT_004059ec != 0xffffffff) {
    TlsFree(DAT_004059ec);
    DAT_004059ec = 0xffffffff;
  }
  return;
}


