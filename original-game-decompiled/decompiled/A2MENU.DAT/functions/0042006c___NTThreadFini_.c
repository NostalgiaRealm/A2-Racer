
/* ==== __NTThreadFini_ @ 0042006c ==== 
 * signature: undefined __watcall __NTThreadFini_(void)
 * body: 0042006c-0042008b
 */

void __watcall __NTThreadFini_(void)

{
  if (DAT_00435f94 != 0xffffffff) {
    TlsFree(DAT_00435f94);
    DAT_00435f94 = 0xffffffff;
  }
  return;
}


