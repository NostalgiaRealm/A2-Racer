
/* ==== strerror_ @ 0042cd68 ==== 
 * signature: char * __watcall strerror_(void)
 * body: 0042cd68-0042cd68
 */

char * __watcall strerror_(void)

{
  int in_EAX;
  
  if ((-1 < in_EAX) && (in_EAX < 0x10)) {
    return (&PTR_s_Error_0_0045979c)[in_EAX];
  }
  return s_unknown_error_00451f07;
}


