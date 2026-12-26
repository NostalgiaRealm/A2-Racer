
/* ==== test_screen_modes_available @ 00419a87 ==== 
 * signature: undefined4 __watcall test_screen_modes_available(void)
 * body: 00419a87-00419aa6
 */

undefined4 __watcall test_screen_modes_available(void)

{
  int iVar1;
  
  iVar1 = 0;
  while( true ) {
    if (0xef < iVar1) {
      return 0;
    }
    if (*(int *)(&DAT_00435b8c + iVar1) == 0) break;
    iVar1 = iVar1 + 0x14;
  }
  return 1;
}


