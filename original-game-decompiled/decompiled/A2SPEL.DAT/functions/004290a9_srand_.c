
/* ==== srand_ @ 004290a9 ==== 
 * signature: undefined __watcall srand_(void)
 * body: 004290a9-004290b8
 */

void __watcall srand_(void)

{
  undefined4 *puVar1;
  undefined4 extraout_EDX;
  
  puVar1 = (undefined4 *)initrandnext_();
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = extraout_EDX;
  }
  return;
}


