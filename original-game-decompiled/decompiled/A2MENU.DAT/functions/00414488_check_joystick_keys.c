
/* ==== check_joystick_keys @ 00414488 ==== 
 * signature: longlong __watcall check_joystick_keys(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00414488-004144c5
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
    if (((__return_storage_ptr__ == *(longlong **)((int)&DAT_004383c4 + iVar1)) &&
        (*(int *)((int)&DAT_004383c8 + iVar1) != 0)) ||
       ((__return_storage_ptr__ == *(longlong **)((int)&DAT_00438420 + iVar1) &&
        (*(int *)((int)&DAT_00438424 + iVar1) != 0)))) break;
    iVar1 = iVar1 + 8;
  }
  return (longlong *)0x1;
}


