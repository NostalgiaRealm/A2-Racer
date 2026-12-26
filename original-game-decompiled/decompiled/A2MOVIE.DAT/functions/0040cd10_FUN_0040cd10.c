
/* ==== FUN_0040cd10 @ 0040cd10 ==== 
 * signature: undefined __watcall FUN_0040cd10(void)
 * body: 0040cd10-0040cd11;0040cd13-0040cd18
 */

void __watcall FUN_0040cd10(void)

{
  char *pcVar1;
  
  if (DAT_0043eac4 != 0) {
    pcVar1 = LocalFree(DAT_0043eabc);
    if (pcVar1 != (char *)0x0) {
      FUN_00408230(pcVar1);
      return;
    }
    FUN_0041e9b0((int *)0x0);
    DAT_0043eac4 = 0;
  }
  return;
}


