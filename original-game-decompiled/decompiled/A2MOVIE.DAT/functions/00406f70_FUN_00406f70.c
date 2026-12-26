
/* ==== FUN_00406f70 @ 00406f70 ==== 
 * signature: undefined4 __watcall FUN_00406f70(int param_1)
 * body: 00406f70-00406fa8;00406faa-00406fca
 */

undefined4 __watcall FUN_00406f70(int param_1)

{
  int in_stack_00000004;
  
  if (DAT_0043e9d0 == 0) {
    DAT_0043e9a0 = LocalAlloc(0x40,in_stack_00000004 * 0xd8);
    if (DAT_0043e9a0 == (HLOCAL)0x0) {
      FUN_00408230((char *)0x0);
      return 2000;
    }
    DAT_0043e9c8 = in_stack_00000004;
    DAT_0043e9cc = 0;
    DAT_0043e9d0 = 1;
  }
  return 0;
}


