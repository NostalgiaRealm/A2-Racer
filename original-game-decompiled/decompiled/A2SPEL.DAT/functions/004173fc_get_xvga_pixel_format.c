
/* ==== get_xvga_pixel_format @ 004173fc ==== 
 * signature: undefined8 __watcall get_xvga_pixel_format(undefined8 * __return_storage_ptr__, undefined4 param_1)
 * body: 004173fc-00417449;0041744d-00417534
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041744a-0041744c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * __watcall get_xvga_pixel_format(undefined8 *__return_storage_ptr__,undefined4 param_1)

{
  longlong *__return_storage_ptr___00;
  undefined8 *puVar1;
  byte *extraout_ECX;
  byte *pbVar2;
  undefined4 extraout_EDX;
  uint uVar3;
  undefined8 uVar4;
  
  uVar3 = 0x20;
  memset_(&DAT_004760dc,0);
  _DAT_004760dc = 0x20;
  uVar4 = (**(code **)(*DAT_00475f24 + 0x54))(DAT_00475f24,&DAT_004760dc);
  if ((undefined8 *)uVar4 != (undefined8 *)0x0) {
    pbVar2 = extraout_ECX;
    __return_storage_ptr___00 =
         dd_error_string((undefined8 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),uVar3);
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr___00,extraout_EDX,uVar3,pbVar2);
  }
  if ((DAT_004760e0 & 0x20) != 0) {
    DAT_004760fc = 1;
    DAT_00476130 = 0;
    return (undefined8 *)0x0;
  }
  _DAT_00476124 = 0;
  for (uVar3 = DAT_004760ec; (uVar3 & 1) == 0; uVar3 = (int)uVar3 >> 1) {
    _DAT_00476124 = _DAT_00476124 + 1;
  }
  DAT_00476100 = 0;
  for (; (uVar3 & 1) != 0; uVar3 = (int)uVar3 >> 1) {
    DAT_00476100 = DAT_00476100 + 1;
  }
  _DAT_00476118 = 8 - DAT_00476100;
  _DAT_00476128 = 0;
  DAT_0047610c = DAT_004760ec;
  for (uVar3 = DAT_004760f0; (uVar3 & 1) == 0; uVar3 = (int)uVar3 >> 1) {
    _DAT_00476128 = _DAT_00476128 + 1;
  }
  DAT_00476104 = 0;
  for (; (uVar3 & 1) != 0; uVar3 = (int)uVar3 >> 1) {
    DAT_00476104 = DAT_00476104 + 1;
  }
  _DAT_0047611c = 8 - DAT_00476104;
  _DAT_0047612c = 0;
  DAT_00476110 = DAT_004760f0;
  for (puVar1 = DAT_004760f4; ((uint)puVar1 & 1) == 0; puVar1 = (undefined8 *)((int)puVar1 >> 1)) {
    _DAT_0047612c = _DAT_0047612c + 1;
  }
  _DAT_00476108 = 0;
  for (; ((uint)puVar1 & 1) != 0; puVar1 = (undefined8 *)((int)puVar1 >> 1)) {
    _DAT_00476108 = _DAT_00476108 + 1;
  }
  _DAT_00476120 = 8 - _DAT_00476108;
  DAT_004760fc = 1;
  DAT_00476114 = DAT_004760f4;
  return DAT_004760f4;
}


