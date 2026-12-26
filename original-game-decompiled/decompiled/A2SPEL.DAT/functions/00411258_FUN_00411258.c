
/* ==== FUN_00411258 @ 00411258 ==== 
 * signature: longlong __watcall FUN_00411258(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00411258-00411295
 */

longlong * __watcall FUN_00411258(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  bool bVar1;
  
  if (*(int *)(&DAT_00458d58 + DAT_00458c38 * 0x10) == 0) {
    bVar1 = DAT_0045773c == 0xf;
  }
  else {
    if (*(int *)(&DAT_00458d58 + DAT_00458c38 * 0x10) != 1) {
      return (longlong *)0x0;
    }
    bVar1 = DAT_0047657c + -0xf == DAT_0045773c;
  }
  if (!bVar1) {
    return (longlong *)0x0;
  }
  return (longlong *)0x1;
}


