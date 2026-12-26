
/* ==== __NTRealKey_ @ 00403f9f ==== 
 * signature: undefined __NTRealKey_(void)
 * body: 00403f9f-00403f9f
 */

longlong __fastcall __NTRealKey_(undefined4 param_1,uint param_2)

{
  short *in_EAX;
  
  if (((*in_EAX == 1) && (*(int *)(in_EAX + 2) != 0)) &&
     (((ushort)in_EAX[5] < 0x10 || (0x12 < (ushort)in_EAX[5])))) {
    return CONCAT44(param_2,1);
  }
  return (ulonglong)param_2 << 0x20;
}


