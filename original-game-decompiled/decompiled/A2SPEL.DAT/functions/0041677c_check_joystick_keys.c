
/* ==== check_joystick_keys @ 0041677c ==== 
 * signature: longlong __watcall check_joystick_keys(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0041677c-004167b9
 */

longlong * __watcall
check_joystick_keys(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = 0;
  while( true ) {
    if (0x3f < iVar1) {
      return (longlong *)0x0;
    }
    if (((__return_storage_ptr__ == *(longlong **)((int)&DAT_00476004 + iVar1)) &&
        (*(int *)((int)&DAT_00476008 + iVar1) != 0)) ||
       ((__return_storage_ptr__ == *(longlong **)((int)&DAT_00476060 + iVar1) &&
        (*(int *)((int)&DAT_00476064 + iVar1) != 0)))) break;
    iVar1 = iVar1 + 8;
  }
  return (longlong *)0x1;
}


