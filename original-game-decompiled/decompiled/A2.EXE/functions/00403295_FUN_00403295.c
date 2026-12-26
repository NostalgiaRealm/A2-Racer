
/* ==== FUN_00403295 @ 00403295 ==== 
 * signature: undefined __watcall FUN_00403295(void)
 * body: 00403295-00403299
 */

void __watcall FUN_00403295(void)

{
  if (DAT_00406198 != 0) {
    DAT_00406198 = DAT_00406198 + -1;
    if (DAT_00406198 == 0) {
      DAT_00406194 = DAT_00406198;
      ReleaseMutex(DAT_0040618c);
    }
  }
  return;
}


