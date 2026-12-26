
/* ==== FUN_004274b0 @ 004274b0 ==== 
 * signature: longlong __stdcall FUN_004274b0(uint param_1, int param_2, uint param_3, int param_4)
 * body: 004274b0-004274e3
 */

longlong FUN_004274b0(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}


