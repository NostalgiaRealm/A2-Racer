
/* ==== FUN_0043e759 @ 0043e759 ==== 
 * signature: undefined __watcall FUN_0043e759(void)
 * body: 0043e759-0043e773
 */

byte * __watcall FUN_0043e759(byte *param_1,uint param_2)

{
  if (param_1 != (byte *)0x0) {
    for (; *param_1 != 0; param_1 = param_1 + 1) {
      if (*param_1 == param_2) {
        return param_1;
      }
    }
  }
  return (byte *)0x0;
}


