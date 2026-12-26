
/* ==== get_attached_joysticks @ 00415e04 ==== 
 * signature: undefined8 __watcall get_attached_joysticks(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00415e04-00415e62;00415e68-00415eba;00415ec0-00415ef5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * __watcall
get_attached_joysticks(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *plVar1;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  byte bVar2;
  uint uVar3;
  
  uVar3 = param_2 & 0xffffff00;
  _DAT_00475f70 = 0x34;
  _DAT_00475f74 = 0x83;
  plVar1 = (longlong *)joyGetPosEx(0,(LPJOYINFOEX)&DAT_00475f70);
  if (plVar1 < (longlong *)0x6) {
    if (plVar1 == (longlong *)0x0) {
      DAT_00476000 = 1;
    }
    else if (plVar1 == (longlong *)0x2) goto LAB_00415e4f;
  }
  else if (plVar1 < (longlong *)0x7) {
LAB_00415e4f:
    DAT_00476000 = 0;
  }
  else if ((longlong *)0xa < plVar1) {
    if (plVar1 < (longlong *)0xc) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar1,extraout_EDX,uVar3,extraout_ECX);
    }
    if (((longlong *)0xa5 < plVar1) && (plVar1 < (longlong *)0xa8)) goto LAB_00415e4f;
  }
  plVar1 = (longlong *)joyGetPosEx(1,(LPJOYINFOEX)&DAT_00475f70);
  if (plVar1 < (longlong *)0x6) {
    if (plVar1 == (longlong *)0x0) {
      DAT_0047605c = 1;
      goto LAB_00415ed5;
    }
    if (plVar1 != (longlong *)0x2) goto LAB_00415ed5;
  }
  else if ((longlong *)0x6 < plVar1) {
    if (plVar1 < (longlong *)0xb) goto LAB_00415ed5;
    if (plVar1 < (longlong *)0xc) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar1,extraout_EDX_00,uVar3,extraout_ECX_00);
    }
    if ((plVar1 < (longlong *)0xa6) || ((longlong *)0xa7 < plVar1)) goto LAB_00415ed5;
  }
  DAT_0047605c = 0;
LAB_00415ed5:
  if (DAT_00476000 != 0) {
    uVar3 = 1;
  }
  bVar2 = (byte)uVar3;
  if (DAT_0047605c != 0) {
    bVar2 = bVar2 + 2;
  }
  return (undefined8 *)(uint)bVar2;
}


