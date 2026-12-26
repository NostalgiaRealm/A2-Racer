
/* ==== FUN_004127a5 @ 004127a5 ==== 
 * signature: undefined4 __watcall FUN_004127a5(void)
 * body: 004127a5-004127ce
 */

undefined4 __watcall FUN_004127a5(void)

{
  int in_EAX;
  int iVar1;
  
  if (in_EAX == 0) {
    return 0;
  }
  iVar1 = 0;
  if (0 < DAT_004343f0) {
    do {
      FUN_004120e0(DAT_004343f0);
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_004343f0);
  }
  return 0;
}


