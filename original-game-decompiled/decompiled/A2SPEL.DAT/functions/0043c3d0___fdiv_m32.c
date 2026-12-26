
/* ==== __fdiv_m32 @ 0043c3d0 ==== 
 * signature: undefined4 __stdcall __fdiv_m32(uint param_1)
 * body: 0043c3d0-0043c3f6
 */

undefined4 __fdiv_m32(uint param_1)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_1 & 0x7f800000) == 0x7f800000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivp_sti_st();
    return in_EAX;
  }
  __fdivp_sti_st();
  return in_EAX;
}


