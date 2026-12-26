
/* ==== FUN_00407560 @ 00407560 ==== 
 * signature: undefined __watcall FUN_00407560(void)
 * body: 00407560-00407599;0040759b-004075b1
 */

void __watcall FUN_00407560(void)

{
  LONG *in_EDX;
  int *in_EBX;
  LONG local_4;
  
  if ((DAT_0043e9e8 == 0) && (DAT_0043e9e0 != 0)) {
    FUN_00407850(&local_4,in_EDX,in_EBX);
    if (DAT_0042e124 == 2) {
      FUN_00407ef0(0);
    }
    ShowCursor(1);
    DAT_0043e9e8 = 1;
  }
  return;
}


