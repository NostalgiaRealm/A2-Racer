
/* ==== _nmsize_ @ 00421dd5 ==== 
 * signature: int __watcall _nmsize_(void)
 * body: 00421dd5-00421ddd
 */

int __watcall _nmsize_(void)

{
  int in_EAX;
  
  return (*(uint *)(in_EAX + -4) & 0xfffffffe) - 4;
}


