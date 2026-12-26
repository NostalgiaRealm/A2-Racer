
/* ==== FUN_004020e0 @ 004020e0 ==== 
 * signature: undefined4 __watcall FUN_004020e0(int param_1)
 * body: 004020e0-0040213a
 */

undefined4 __watcall FUN_004020e0(int param_1)

{
  int in_stack_00000004;
  
  if (DAT_0043de44 == 0) {
    DAT_0043de28 = LocalAlloc(0x40,in_stack_00000004 * 0xd8);
    if (DAT_0043de28 == (HLOCAL)0x0) {
      FUN_00408230((char *)0x0);
      return 2000;
    }
    DAT_0043de3c = in_stack_00000004;
    DAT_0043de40 = 0;
    DAT_0043de44 = 1;
  }
  return 0;
}


