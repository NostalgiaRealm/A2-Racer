
/* ==== xvga_locate_cdrom @ 0040fe98 ==== 
 * signature: undefined __watcall xvga_locate_cdrom(void)
 * body: 0040fe98-0040ff12;0040ff16-0040ff35;0040ff39-0040ff40
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040ff13-0040ff15 0040ff36-0040ff38
 */

void __watcall xvga_locate_cdrom(void)

{
  undefined *in_EAX;
  undefined8 *puVar1;
  byte *pbVar2;
  byte *in_EDX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  undefined4 extraout_EDX_01;
  undefined *in_EBX;
  undefined1 local_108 [264];
  
  if (in_EAX == (undefined *)0x0) {
    in_EBX = &DAT_0042cb00;
    DAT_004381c4 = &DAT_0042cb00;
    sprintf_((int)local_108,in_EDX);
    uVar3 = extraout_EDX_00;
  }
  else {
    DAT_004381c4 = in_EAX;
    sprintf_((int)local_108,in_EDX);
    uVar3 = extraout_EDX;
  }
  puVar1 = getenv_((undefined8 *)&DAT_0042cb08,uVar3,in_EBX);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = xvga_get_first_cdrom((undefined8 *)0x0,extraout_EDX_01,in_EBX);
    if (puVar1 == (undefined8 *)0xffffffff) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((byte *)0xffffffff);
    }
    DAT_004381c8 = SUB41(puVar1,0);
    local_108[0] = DAT_004381c8;
    pbVar2 = (byte *)access_((longlong *)local_108,0,(uint)in_EBX);
    if (pbVar2 != (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar2);
    }
  }
  else {
    puVar1 = getenv_((undefined8 *)&DAT_0042cb0d,extraout_EDX_01,in_EBX);
    DAT_004381c8 = *(undefined1 *)puVar1;
  }
  return;
}


