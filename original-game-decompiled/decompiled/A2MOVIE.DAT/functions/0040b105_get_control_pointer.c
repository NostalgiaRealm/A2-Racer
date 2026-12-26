
/* ==== get_control_pointer @ 0040b105 ==== 
 * signature: undefined get_control_pointer(void)
 * body: 0040b105-0040b10d
 */

int __fastcall get_control_pointer(undefined4 param_1)

{
  char in_SF;
  char in_OF;
  
  return CONCAT31((int3)((uint)param_1 >> 8),in_OF == in_SF) + -1;
}


