
/* ==== parse_time_ @ 0041f204 ==== 
 * signature: undefined __watcall parse_time_(undefined4 param_1, int * param_2)
 * body: 0041f204-0041f227
 */

void __watcall parse_time_(byte *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = 0;
  while( true ) {
    bVar1 = *param_1;
    if ((bVar1 < 0x30) || (bVar1 != 0x39 && 0x38 < bVar1)) break;
    param_1 = param_1 + 1;
    iVar2 = (uint)bVar1 + iVar2 * 10 + -0x30;
  }
  *param_2 = iVar2;
  return;
}


