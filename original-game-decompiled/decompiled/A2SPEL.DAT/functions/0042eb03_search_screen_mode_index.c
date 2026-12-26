
/* ==== search_screen_mode_index @ 0042eb03 ==== 
 * signature: int __watcall search_screen_mode_index(undefined4 param_1, int param_2)
 * body: 0042eb03-0042eb3e
 */

int __watcall search_screen_mode_index(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_EBX;
  
  iVar2 = 0;
  iVar1 = 0;
  while( true ) {
    if (0xef < iVar1) {
      return -1;
    }
    if (((param_1 == *(int *)((int)&DAT_004592fc + iVar1)) &&
        (param_2 == *(int *)((int)&DAT_00459300 + iVar1))) &&
       (in_EBX == *(int *)((int)&DAT_00459304 + iVar1))) break;
    iVar1 = iVar1 + 0x14;
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


