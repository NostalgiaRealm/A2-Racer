
/* ==== _nmsize_ @ 0043ed3e ==== 
 * signature: int __watcall _nmsize_(void)
 * body: 0043ed3e-0043ed46
 */

int __watcall _nmsize_(void)

{
  int in_EAX;
  
  return (*(uint *)(in_EAX + -4) & 0xfffffffe) - 4;
}


