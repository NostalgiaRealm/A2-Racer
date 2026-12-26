
/* ==== calibrate_joysticks @ 00413c02 ==== 
 * signature: undefined __watcall calibrate_joysticks(void)
 * body: 00413c02-00413f3f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall calibrate_joysticks(void)

{
  MMRESULT MVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  tagJOYCAPSA local_1ac;
  
  _DAT_00438330 = 0x34;
  _DAT_00438334 = 0x83;
  MVar1 = joyGetPosEx(0,(LPJOYINFOEX)&DAT_00438330);
  if (MVar1 < 6) {
    if (MVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      debugmsg(0,extraout_EDX,(byte *)0x83);
    }
    if (MVar1 == 2) {
      DAT_004383c0 = 0;
    }
  }
  else if (MVar1 < 7) {
    DAT_004383c0 = 0;
  }
  else if (MVar1 < 0xa6) {
    if (MVar1 == 0xb) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((byte *)0xb);
    }
  }
  else if (MVar1 < 0xa7) {
    DAT_004383c0 = 0;
  }
  else if (MVar1 == 0xa7) {
    DAT_004383c0 = 0;
  }
  MVar1 = joyGetDevCapsA(0,&local_1ac,0x194);
  if (MVar1 == 0) {
    _DAT_00438410 = (byte *)local_1ac.wXmin;
    _DAT_0043840c = local_1ac.wXmax;
    _DAT_00438418 = local_1ac.wYmin;
    _DAT_00438414 = local_1ac.wYmax;
                    /* WARNING: Subroutine does not return */
    debugmsg(local_1ac.wYmax,extraout_EDX_00,(byte *)0x83);
  }
  _DAT_00438330 = 0x34;
  _DAT_00438334 = 0x83;
  MVar1 = joyGetPosEx(1,(LPJOYINFOEX)&DAT_00438330);
  if (MVar1 < 6) {
    if (MVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      debugmsg(0,extraout_EDX_01,(byte *)0x83);
    }
    if (MVar1 == 2) {
      DAT_0043841c = 0;
    }
  }
  else if (MVar1 < 7) {
    DAT_0043841c = 0;
  }
  else if (MVar1 < 0xa6) {
    if (MVar1 == 0xb) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((byte *)0xb);
    }
  }
  else if (MVar1 < 0xa7) {
    DAT_0043841c = 0;
  }
  else if (MVar1 == 0xa7) {
    DAT_0043841c = 0;
  }
  MVar1 = joyGetDevCapsA(1,&local_1ac,0x194);
  if (MVar1 == 0) {
    _DAT_0043846c = (byte *)local_1ac.wXmin;
    _DAT_00438468 = local_1ac.wXmax;
    _DAT_00438474 = local_1ac.wYmin;
    _DAT_00438470 = local_1ac.wYmax;
                    /* WARNING: Subroutine does not return */
    debugmsg(local_1ac.wYmax,extraout_EDX_02,(byte *)local_1ac.wXmin);
  }
  return;
}


