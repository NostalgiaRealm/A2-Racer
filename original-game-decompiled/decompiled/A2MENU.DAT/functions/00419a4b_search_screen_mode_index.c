
/* ==== search_screen_mode_index @ 00419a4b ==== 
 * signature: int __watcall search_screen_mode_index(undefined4 param_1, int param_2)
 * body: 00419a4b-00419a86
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
    if (((param_1 == *(int *)(&DAT_00435b7c + iVar1)) &&
        (param_2 == *(int *)(&DAT_00435b80 + iVar1))) && (in_EBX == *(int *)(&DAT_00435b84 + iVar1))
       ) break;
    iVar1 = iVar1 + 0x14;
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


