
/* ==== FUN_0041166b @ 0041166b ==== 
 * signature: undefined __watcall FUN_0041166b(void)
 * body: 0041166b-004116ca
 */

void __watcall FUN_0041166b(void)

{
  int in_EAX;
  int in_ECX;
  uint in_EDX;
  
  if (DAT_00458c28 == 0) {
    in_EDX = *(uint *)(*(int *)(DAT_004770e8 + 0xec) + 4 + in_EAX * 8);
    in_ECX = 200;
    if (DAT_00458c20 != 0) {
      in_ECX = 0xa0;
    }
  }
  else if (DAT_00458c28 == 1) {
    in_ECX = 100;
    in_EDX = *(uint *)(*(int *)(DAT_004770e8 + 0xf8) + 4 + in_EAX * 8);
  }
  set_mem_image(in_ECX,in_EDX,0);
  return;
}


