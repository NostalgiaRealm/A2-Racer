
/* ==== strupr_ @ 0040fe06 ==== 
 * signature: undefined __watcall strupr_(void)
 * body: 0040fe06-0040fe2a
 */

void __watcall strupr_(void)

{
  char cVar1;
  char *in_EAX;
  
  for (; cVar1 = *in_EAX, cVar1 != '\0'; in_EAX = in_EAX + 1) {
    if ((byte)(cVar1 + 0x9fU) < 0x1a) {
      *in_EAX = cVar1 + -0x20;
    }
  }
  return;
}


