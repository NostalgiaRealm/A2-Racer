
/* ==== test_screen_modes_available @ 0042eb3f ==== 
 * signature: undefined4 __watcall test_screen_modes_available(void)
 * body: 0042eb3f-0042eb5e
 */

undefined4 __watcall test_screen_modes_available(void)

{
  int iVar1;
  
  iVar1 = 0;
  while( true ) {
    if (0xef < iVar1) {
      return 0;
    }
    if (*(int *)((int)&DAT_0045930c + iVar1) == 0) break;
    iVar1 = iVar1 + 0x14;
  }
  return 1;
}


