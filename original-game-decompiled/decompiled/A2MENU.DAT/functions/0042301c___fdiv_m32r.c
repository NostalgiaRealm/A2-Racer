
/* ==== __fdiv_m32r @ 0042301c ==== 
 * signature: undefined4 __stdcall __fdiv_m32r(uint param_1)
 * body: 0042301c-00423067
 */

undefined4 __fdiv_m32r(uint param_1)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_1 & 0x7f800000) == 0x7f800000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivrp_sti_st();
    return in_EAX;
  }
  __fdivrp_sti_st();
  return in_EAX;
}


