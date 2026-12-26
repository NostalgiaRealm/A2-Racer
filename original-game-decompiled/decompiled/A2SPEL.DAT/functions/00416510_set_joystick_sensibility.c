
/* ==== set_joystick_sensibility @ 00416510 ==== 
 * signature: undefined __fastcall set_joystick_sensibility(undefined4 param_1, uint param_2, undefined4 param_3, undefined4 param_4)
 * body: 00416510-00416533;00416537-0041654b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00416534-00416536
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
set_joystick_sensibility(byte *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  double dVar1;
  undefined4 in_EAX;
  uint unaff_EBX;
  ushort uVar2;
  
  dVar1 = (double)CONCAT44(param_4,param_3);
  uVar2 = (ushort)(1.0 < dVar1) << 8 | (ushort)NAN(dVar1) << 10 | (ushort)(dVar1 == 1.0) << 0xe;
  if (1.0 >= dVar1) {
    dVar1 = (double)CONCAT44(param_4,param_3);
    uVar2 = (ushort)(dVar1 < _DAT_00448225) << 8 | (ushort)(NAN(dVar1) || NAN(_DAT_00448225)) << 10
            | (ushort)(dVar1 == _DAT_00448225) << 0xe;
    if (dVar1 >= _DAT_00448225) {
      _DAT_00459484 = param_3;
      _DAT_00459488 = param_4;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((longlong *)CONCAT22((short)((uint)in_EAX >> 0x10),uVar2),param_2,unaff_EBX,param_1);
}


