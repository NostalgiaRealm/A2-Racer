
/* ==== strerror_ @ 004136b0 ==== 
 * signature: char * __watcall strerror_(void)
 * body: 004136b0-004136c6
 */

char * __watcall strerror_(void)

{
  int in_EAX;
  
  if ((-1 < in_EAX) && (in_EAX < 0x10)) {
    return (&PTR_s_Error_0_00435f20)[in_EAX];
  }
  return s_unknown_error_0042e1eb;
}


