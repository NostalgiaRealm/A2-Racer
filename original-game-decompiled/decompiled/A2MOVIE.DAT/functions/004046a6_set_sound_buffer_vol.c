
/* ==== set_sound_buffer_vol @ 004046a6 ==== 
 * signature: undefined set_sound_buffer_vol(void)
 * body: 004046a6-004046a6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 set_sound_buffer_vol(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined4 unaff_retaddr;
  undefined4 auStack_c [2];
  undefined4 *puStack_4;
  
  piVar1 = _DAT_0043de14;
  if (DAT_0043de48 != 0) {
    iVar2 = (**(code **)(*_DAT_0043de14 + 0x1c))();
    if (iVar2 != 0) {
      pcVar3 = FUN_00401f90(iVar2);
      FUN_00408230(pcVar3);
    }
    *puStack_4 = piVar1;
    *(undefined4 **)unaff_retaddr = auStack_c;
    *param_1 = auStack_c[0];
  }
  return 0;
}


