
/* ==== FUN_0041e900 @ 0041e900 ==== 
 * signature: undefined __watcall FUN_0041e900(void)
 * body: 0041e900-0041e935
 */

void __watcall FUN_0041e900(void)

{
  uint in_EAX;
  
  DAT_00440b8c = (undefined4 *)FUN_00420d40(in_EAX);
  if (DAT_00440b8c == (undefined4 *)0x0) {
    __amsg_exit(0);
  }
  *DAT_00440b8c = 0;
  DAT_00440b88 = DAT_00440b8c;
  return;
}


