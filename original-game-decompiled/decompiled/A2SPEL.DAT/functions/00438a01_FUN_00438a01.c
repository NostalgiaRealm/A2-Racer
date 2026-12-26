
/* ==== FUN_00438a01 @ 00438a01 ==== 
 * signature: undefined __watcall FUN_00438a01(void)
 * body: 00438a01-00438a05
 */

void __watcall FUN_00438a01(void)

{
  if (DAT_004832c4 != 0) {
    DAT_004832c4 = DAT_004832c4 + -1;
    if (DAT_004832c4 == 0) {
      DAT_004832c0 = DAT_004832c4;
      ReleaseMutex(DAT_004832b8);
    }
  }
  return;
}


