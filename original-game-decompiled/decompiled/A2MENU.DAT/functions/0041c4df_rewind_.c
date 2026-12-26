
/* ==== rewind_ @ 0041c4df ==== 
 * signature: undefined __watcall rewind_(undefined4 param_1)
 * body: 0041c4df-0041c4f5
 */

void __watcall rewind_(int param_1)

{
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0xcf;
  fseek_(param_1,0);
  return;
}


