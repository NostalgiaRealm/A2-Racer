
/* ==== mode_available_callback_func @ 00419d4d ==== 
 * signature: undefined __stdcall mode_available_callback_func(int param_1)
 * body: 00419d4d-00419d7f
 */

void mode_available_callback_func(int param_1)

{
  undefined4 in_EAX;
  
                    /* WARNING: Subroutine does not return */
  debugmsg(in_EAX,*(undefined4 *)(param_1 + 8),*(byte **)(param_1 + 0x54));
}


