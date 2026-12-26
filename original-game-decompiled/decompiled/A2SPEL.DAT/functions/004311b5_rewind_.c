
/* ==== rewind_ @ 004311b5 ==== 
 * signature: undefined __watcall rewind_(undefined4 param_1)
 * body: 004311b5-004311cb
 */

void __watcall rewind_(int param_1)

{
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0xcf;
  fseek_(param_1,0);
  return;
}


