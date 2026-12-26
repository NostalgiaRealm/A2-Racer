
/* ==== mc_display_controls @ 00406363 ==== 
 * signature: undefined __watcall mc_display_controls(void)
 * body: 00406363-004063f7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall mc_display_controls(void)

{
  undefined4 uVar1;
  
  if (DAT_00437234 == 0) {
    DAT_00437238 = DAT_00437234;
  }
  if (DAT_00437238 == 0) {
    display_keys();
    if (DAT_00437234 == 0) {
      _DAT_0043347c = 0;
    }
    else {
      _DAT_0043347c = 3;
    }
    _DAT_00433498 = _DAT_0043347c;
    return;
  }
  if (DAT_00437238 < 2) {
    display_joystick();
    _DAT_0043355c = 3;
    _DAT_00433578 = 3;
    _DAT_00433540 = 3;
    return;
  }
  if (DAT_00437238 != 2) {
    return;
  }
  uVar1 = 3;
  display_stuur();
  _DAT_00433578 = uVar1;
  _DAT_0043355c = uVar1;
  _DAT_00433540 = uVar1;
  return;
}


