
/* ==== do_getch_ @ 00439ecd ==== 
 * signature: undefined8 __watcall do_getch_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00439ecd-00439fd7
 */

undefined8 * __watcall
do_getch_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  BOOL BVar1;
  longlong *plVar2;
  undefined4 extraout_EDX;
  _INPUT_RECORD local_28;
  DWORD local_14;
  
  if (DAT_00459ea0 != 0) {
    if (DAT_00459ea0 < 2) {
      DAT_004833cc = DAT_004833cc + -1;
      if (DAT_004833c8 == (undefined8 *)0x0) {
        DAT_00459ea0 = 2;
        return (undefined8 *)0x0;
      }
      if (DAT_004833cc != 0) {
        return DAT_004833c8;
      }
      DAT_00459ea0 = 0;
      return DAT_004833c8;
    }
    if (DAT_00459ea0 == 2) {
      DAT_00459ea0 = (uint)(DAT_004833cc != 0);
      return DAT_004833c4;
    }
  }
  do {
    BVar1 = ReadConsoleInputA(__return_storage_ptr__,&local_28,1,&local_14);
    if (BVar1 == 0) {
      return (undefined8 *)0xffffffff;
    }
    plVar2 = __NTRealKey_((longlong *)&local_28,extraout_EDX,(uint)__return_storage_ptr__);
  } while (plVar2 == (longlong *)0x0);
  DAT_004833c8 = (undefined8 *)(uint)(byte)local_28.Event.MouseEvent.dwControlKeyState._2_1_;
  if (((local_28.Event.KeyEvent.dwControlKeyState._1_1_ & 1) == 0) &&
     (DAT_004833c8 != (undefined8 *)0x0)) {
    if (local_28.Event.KeyEvent.wRepeatCount - 1 != 0) {
      DAT_00459ea0 = 1;
    }
  }
  else {
    DAT_004833c4 = (undefined8 *)(uint)local_28.Event.KeyEvent.wVirtualScanCode;
    DAT_004833c8 = (undefined8 *)0x0;
    DAT_00459ea0 = 2;
  }
  DAT_004833cc = local_28.Event.KeyEvent.wRepeatCount - 1;
  return DAT_004833c8;
}


