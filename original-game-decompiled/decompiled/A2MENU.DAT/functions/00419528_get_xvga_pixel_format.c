
/* ==== get_xvga_pixel_format @ 00419528 ==== 
 * signature: undefined __watcall get_xvga_pixel_format(undefined4 param_1)
 * body: 00419528-00419575;00419579-00419660
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00419576-00419578
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall get_xvga_pixel_format(undefined4 param_1)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar3 = 0x20;
  memset_(&DAT_004426ec,0);
  _DAT_004426ec = 0x20;
  uVar4 = (**(code **)(*DAT_00438130 + 0x54))(DAT_00438130,&DAT_004426ec);
  if ((undefined8 *)uVar4 != (undefined8 *)0x0) {
    pbVar1 = (byte *)dd_error_string((undefined8 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),uVar3);
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  if ((DAT_004426f0 & 0x20) != 0) {
    DAT_0044270c = 1;
    DAT_00442740 = 0;
    return;
  }
  _DAT_00442734 = 0;
  for (uVar2 = DAT_004426fc; (uVar2 & 1) == 0; uVar2 = (int)uVar2 >> 1) {
    _DAT_00442734 = _DAT_00442734 + 1;
  }
  _DAT_00442710 = 0;
  for (; (uVar2 & 1) != 0; uVar2 = (int)uVar2 >> 1) {
    _DAT_00442710 = _DAT_00442710 + 1;
  }
  _DAT_00442728 = 8 - _DAT_00442710;
  _DAT_00442738 = 0;
  DAT_0044271c = DAT_004426fc;
  for (uVar2 = DAT_00442700; (uVar2 & 1) == 0; uVar2 = (int)uVar2 >> 1) {
    _DAT_00442738 = _DAT_00442738 + 1;
  }
  _DAT_00442714 = 0;
  for (; (uVar2 & 1) != 0; uVar2 = (int)uVar2 >> 1) {
    _DAT_00442714 = _DAT_00442714 + 1;
  }
  _DAT_0044272c = 8 - _DAT_00442714;
  _DAT_0044273c = 0;
  DAT_00442720 = DAT_00442700;
  for (uVar2 = DAT_00442704; (uVar2 & 1) == 0; uVar2 = (int)uVar2 >> 1) {
    _DAT_0044273c = _DAT_0044273c + 1;
  }
  _DAT_00442718 = 0;
  for (; (uVar2 & 1) != 0; uVar2 = (int)uVar2 >> 1) {
    _DAT_00442718 = _DAT_00442718 + 1;
  }
  _DAT_00442730 = 8 - _DAT_00442718;
  DAT_0044270c = 1;
  _DAT_00442724 = DAT_00442704;
  return;
}


