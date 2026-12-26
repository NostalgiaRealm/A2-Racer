
/* ==== calibrate_joysticks @ 00415ef6 ==== 
 * signature: undefined __watcall calibrate_joysticks(void)
 * body: 00415ef6-00415f6d;00415f76-00416128;00416131-00416233
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00415f6e-00415f75 00416129-00416130
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall calibrate_joysticks(void)

{
  MMRESULT MVar1;
  undefined4 uVar2;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  byte *pbVar3;
  tagJOYCAPSA local_1ac;
  
  pbVar3 = (byte *)0x83;
  _DAT_00475f70 = 0x34;
  _DAT_00475f74 = 0x83;
  MVar1 = joyGetPosEx(0,(LPJOYINFOEX)&DAT_00475f70);
  if (MVar1 < 6) {
    if (MVar1 == 0) {
      debugmsg(0,extraout_EDX,(byte *)0x83);
      DAT_00476000 = 1;
      _DAT_00476044 = DAT_00475f78;
      _DAT_00476048 = DAT_00475f7c;
      uVar2 = debugmsg(DAT_00475f7c,DAT_00475f78,pbVar3);
      pbVar3 = DAT_00475f7c;
      debugmsg(uVar2,extraout_EDX_03,DAT_00475f7c);
    }
    else if (MVar1 == 2) {
      DAT_00476000 = 0;
    }
  }
  else if (MVar1 < 7) {
    DAT_00476000 = 0;
  }
  else if (MVar1 < 0xa6) {
    if (MVar1 == 0xb) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)0xb,extraout_EDX,0x83,extraout_ECX);
    }
  }
  else if (MVar1 < 0xa7) {
    DAT_00476000 = 0;
  }
  else if (MVar1 == 0xa7) {
    DAT_00476000 = 0;
  }
  MVar1 = joyGetDevCapsA(0,&local_1ac,0x194);
  if (MVar1 == 0) {
    _DAT_00476050 = (byte *)local_1ac.wXmin;
    _DAT_0047604c = local_1ac.wXmax;
    _DAT_00476058 = local_1ac.wYmin;
    _DAT_00476054 = local_1ac.wYmax;
    uVar2 = debugmsg(local_1ac.wYmax,extraout_EDX_00,pbVar3);
    uVar2 = debugmsg(uVar2,extraout_EDX_04,pbVar3);
    uVar2 = debugmsg(uVar2,extraout_EDX_05,pbVar3);
    debugmsg(uVar2,extraout_EDX_06,pbVar3);
  }
  _DAT_00475f70 = 0x34;
  _DAT_00475f74 = 0x83;
  MVar1 = joyGetPosEx(1,(LPJOYINFOEX)&DAT_00475f70);
  if (MVar1 < 6) {
    if (MVar1 == 0) {
      debugmsg(0,extraout_EDX_01,pbVar3);
      _DAT_004760a0 = DAT_00475f78;
      _DAT_004760a4 = DAT_00475f7c;
      DAT_0047605c = 1;
      uVar2 = debugmsg(DAT_00475f78,extraout_EDX_07,pbVar3);
      debugmsg(uVar2,DAT_00475f7c,pbVar3);
    }
    else if (MVar1 == 2) {
      DAT_0047605c = 0;
    }
  }
  else if (MVar1 < 7) {
    DAT_0047605c = 0;
  }
  else if (MVar1 < 0xa6) {
    if (MVar1 == 0xb) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)0xb,extraout_EDX_01,(uint)pbVar3,extraout_ECX_00);
    }
  }
  else if (MVar1 < 0xa7) {
    DAT_0047605c = 0;
  }
  else if (MVar1 == 0xa7) {
    DAT_0047605c = 0;
  }
  MVar1 = joyGetDevCapsA(1,&local_1ac,0x194);
  if (MVar1 == 0) {
    _DAT_004760ac = (byte *)local_1ac.wXmin;
    _DAT_004760a8 = local_1ac.wXmax;
    _DAT_004760b4 = local_1ac.wYmin;
    _DAT_004760b0 = local_1ac.wYmax;
    uVar2 = debugmsg(local_1ac.wYmax,extraout_EDX_02,(byte *)local_1ac.wXmin);
    uVar2 = debugmsg(uVar2,extraout_EDX_08,(byte *)local_1ac.wXmin);
    uVar2 = debugmsg(uVar2,extraout_EDX_09,(byte *)local_1ac.wXmin);
    debugmsg(uVar2,extraout_EDX_10,(byte *)local_1ac.wXmin);
  }
  return;
}


