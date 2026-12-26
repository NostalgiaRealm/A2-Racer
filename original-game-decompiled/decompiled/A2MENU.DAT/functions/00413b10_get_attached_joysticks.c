
/* ==== get_attached_joysticks @ 00413b10 ==== 
 * signature: undefined8 __watcall get_attached_joysticks(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00413b10-00413b6e;00413b74-00413bc6;00413bcc-00413c01
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00413b6f-00413b73 00413bc7-00413bcb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * __watcall
get_attached_joysticks(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  byte bVar2;
  
  _DAT_00438330 = 0x34;
  _DAT_00438334 = 0x83;
  pbVar1 = (byte *)joyGetPosEx(0,(LPJOYINFOEX)&DAT_00438330);
  if (pbVar1 < (byte *)0x6) {
    if (pbVar1 == (byte *)0x0) {
      DAT_004383c0 = 1;
    }
    else if (pbVar1 == (byte *)0x2) goto LAB_00413b5b;
  }
  else if (pbVar1 < (byte *)0x7) {
LAB_00413b5b:
    DAT_004383c0 = 0;
  }
  else if ((byte *)0xa < pbVar1) {
    if (pbVar1 < (byte *)0xc) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar1);
    }
    if (((byte *)0xa5 < pbVar1) && (pbVar1 < (byte *)0xa8)) goto LAB_00413b5b;
  }
  pbVar1 = (byte *)joyGetPosEx(1,(LPJOYINFOEX)&DAT_00438330);
  if (pbVar1 < (byte *)0x6) {
    if (pbVar1 == (byte *)0x0) {
      DAT_0043841c = 1;
      goto LAB_00413be1;
    }
    if (pbVar1 != (byte *)0x2) goto LAB_00413be1;
  }
  else if ((byte *)0x6 < pbVar1) {
    if (pbVar1 < (byte *)0xb) goto LAB_00413be1;
    if (pbVar1 < (byte *)0xc) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar1);
    }
    if ((pbVar1 < (byte *)0xa6) || ((byte *)0xa7 < pbVar1)) goto LAB_00413be1;
  }
  DAT_0043841c = 0;
LAB_00413be1:
  bVar2 = DAT_004383c0 != 0;
  if (DAT_0043841c != 0) {
    bVar2 = bVar2 + 2;
  }
  return (undefined8 *)(uint)bVar2;
}


