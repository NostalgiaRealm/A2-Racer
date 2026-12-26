
/* ==== FUN_0042cd6a @ 0042cd6a ==== 
 * signature: char * __watcall FUN_0042cd6a(void)
 * body: 0042cd6a-0042cd7e
 */

char * __watcall FUN_0042cd6a(void)

{
  int in_EAX;
  char in_SF;
  char in_OF;
  
  if ((in_OF == in_SF) && (in_EAX < 0x10)) {
    return (&PTR_s_Error_0_0045979c)[in_EAX];
  }
  return s_unknown_error_00451f07;
}


