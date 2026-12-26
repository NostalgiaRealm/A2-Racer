
/* ==== __freefp_ @ 0041c8c1 ==== 
 * signature: undefined __watcall __freefp_(void)
 * body: 0041c8c1-0041c8f9
 */

void __watcall __freefp_(void)

{
  undefined4 *puVar1;
  int in_EAX;
  undefined4 *puVar2;
  
  puVar1 = &DAT_00442968;
  do {
    puVar2 = puVar1;
    puVar1 = (undefined4 *)*puVar2;
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
  } while (in_EAX != puVar1[1]);
  *(byte *)(in_EAX + 0xc) = *(byte *)(puVar1[1] + 0xc) | 3;
  *puVar2 = *puVar1;
  *puVar1 = DAT_00442964;
  DAT_00442964 = puVar1;
  return;
}


