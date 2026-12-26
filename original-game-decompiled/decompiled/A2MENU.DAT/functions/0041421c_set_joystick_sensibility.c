
/* ==== set_joystick_sensibility @ 0041421c ==== 
 * signature: undefined __stdcall set_joystick_sensibility(undefined4 param_1, undefined4 param_2)
 * body: 0041421c-00414257
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void set_joystick_sensibility(undefined4 param_1,undefined4 param_2)

{
  double dVar1;
  undefined4 in_EAX;
  ushort uVar2;
  
  dVar1 = (double)CONCAT44(param_2,param_1);
  uVar2 = (ushort)(1.0 < dVar1) << 8 | (ushort)NAN(dVar1) << 10 | (ushort)(dVar1 == 1.0) << 0xe;
  if (1.0 >= dVar1) {
    dVar1 = (double)CONCAT44(param_2,param_1);
    uVar2 = (ushort)(dVar1 < _DAT_0042e3e5) << 8 | (ushort)(NAN(dVar1) || NAN(_DAT_0042e3e5)) << 10
            | (ushort)(dVar1 == _DAT_0042e3e5) << 0xe;
    if (dVar1 >= _DAT_0042e3e5) {
      _DAT_00435f60 = param_1;
      _DAT_00435f64 = param_2;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((byte *)CONCAT22((short)((uint)in_EAX >> 0x10),uVar2));
}


