
/* ==== get_hdc_pixel @ 00416fa9 ==== 
 * signature: COLORREF __watcall get_hdc_pixel(undefined4 param_1, int param_2)
 * body: 00416fa9-00416ffe;00417002-00417024
 */

COLORREF __watcall get_hdc_pixel(uint param_1,int param_2)

{
  longlong *__return_storage_ptr__;
  COLORREF CVar1;
  byte *extraout_ECX;
  byte *pbVar2;
  undefined4 extraout_EDX;
  uint in_EBX;
  HDC unaff_ESI;
  HDC pHVar3;
  undefined8 uVar4;
  HDC hdc;
  undefined1 auStack_10 [4];
  
  pHVar3 = DAT_00475f24;
  if (((param_1 != 0) && (pHVar3 = DAT_00475f28, 1 < param_1)) &&
     (pHVar3 = DAT_00475f2c, param_1 != 2)) {
    pHVar3 = unaff_ESI;
  }
  hdc = pHVar3;
  uVar4 = (**(code **)(pHVar3->unused + 0x44))(pHVar3,auStack_10);
  if ((undefined8 *)uVar4 != (undefined8 *)0x0) {
    pbVar2 = extraout_ECX;
    __return_storage_ptr__ =
         dd_error_string((undefined8 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),in_EBX);
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,extraout_EDX,in_EBX,pbVar2);
  }
  CVar1 = GetPixel(hdc,param_2,in_EBX);
  (**(code **)(pHVar3->unused + 0x68))(pHVar3,hdc);
  return CVar1;
}


