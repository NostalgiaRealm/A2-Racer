
/* ==== FUN_0041e8f5 @ 0041e8f5 ==== 
 * signature: undefined __watcall FUN_0041e8f5(void)
 * body: 0041e8f5-0041e8ff
 */

void __watcall FUN_0041e8f5(void)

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


