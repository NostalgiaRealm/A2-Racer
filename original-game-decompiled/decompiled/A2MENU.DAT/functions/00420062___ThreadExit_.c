
/* ==== __ThreadExit_ @ 00420062 ==== 
 * signature: undefined __watcall __ThreadExit_(void)
 * body: 00420062-0042006b
 */

void __watcall __ThreadExit_(void)

{
  __NTRemoveThread_();
  if (DAT_00435f94 != 0xffffffff) {
    TlsFree(DAT_00435f94);
    DAT_00435f94 = 0xffffffff;
  }
  return;
}


