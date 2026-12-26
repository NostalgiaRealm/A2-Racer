
/* ==== mode_available_callback_func @ 0042ee05 ==== 
 * signature: undefined4 __stdcall mode_available_callback_func(int param_1)
 * body: 0042ee05-0042ee50
 */

undefined4 mode_available_callback_func(int param_1)

{
  undefined4 in_EAX;
  int iVar1;
  undefined4 uVar2;
  int extraout_EDX;
  
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  debugmsg(in_EAX,*(undefined4 *)(param_1 + 8),*(byte **)(param_1 + 0x54));
  iVar1 = search_screen_mode_index(uVar2,extraout_EDX);
  if (iVar1 == -1) {
    return 1;
  }
  (&DAT_0045930c)[iVar1 * 5] = 1;
  return 1;
}


