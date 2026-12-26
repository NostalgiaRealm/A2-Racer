
/* ==== FUN_00406f45 @ 00406f45 ==== 
 * signature: undefined4 __watcall FUN_00406f45(void)
 * body: 00406f45-00406f6c
 */

undefined4 __watcall FUN_00406f45(void)

{
  int *piVar1;
  
  piVar1 = &DAT_0042eca8;
  do {
    if (*piVar1 == 0) {
      return 1;
    }
    piVar1 = piVar1 + 5;
  } while ((int)piVar1 < 0x42ee10);
  return 0;
}


