
/* ==== get_togglebutton_togglestate @ 004119ae ==== 
 * signature: undefined get_togglebutton_togglestate(void)
 * body: 004119ae-004119ff;00411a01-00411a0d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall get_togglebutton_togglestate(int param_1)

{
  uint uVar1;
  int unaff_ESI;
  uint in_stack_00000024;
  
  DAT_0043ee1c = param_1 - unaff_ESI;
  DAT_0043ee2c = 0;
  for (uVar1 = in_stack_00000024; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
    DAT_0043ee2c = DAT_0043ee2c + 1;
  }
  _DAT_0043ee08 = 0;
  for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
    _DAT_0043ee08 = _DAT_0043ee08 + 1;
  }
  DAT_0043ee20 = (char *)(8 - _DAT_0043ee08);
  DAT_0043ee14 = in_stack_00000024;
  _DAT_0043ee04 = unaff_ESI;
  FUN_00408060(DAT_0043ee20);
  return;
}


