
/* ==== __fdiv_m64r @ 00423068 ==== 
 * signature: undefined4 __stdcall __fdiv_m64r(undefined4 param_1, uint param_2)
 * body: 00423068-0042308e
 */

undefined4 __fdiv_m64r(undefined4 param_1,uint param_2)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivrp_sti_st();
    return in_EAX;
  }
  __fdivrp_sti_st();
  return in_EAX;
}


