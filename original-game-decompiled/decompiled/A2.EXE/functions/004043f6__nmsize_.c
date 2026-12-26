
/* ==== _nmsize_ @ 004043f6 ==== 
 * signature: int __watcall _nmsize_(void)
 * body: 004043f6-004043fe
 */

int __watcall _nmsize_(void)

{
  int in_EAX;
  
  return (*(uint *)(in_EAX + -4) & 0xfffffffe) - 4;
}


