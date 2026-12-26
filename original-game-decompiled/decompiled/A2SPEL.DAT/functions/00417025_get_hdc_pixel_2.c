
/* ==== get_hdc_pixel_2 @ 00417025 ==== 
 * signature: COLORREF __watcall get_hdc_pixel_2(undefined4 param_1, int param_2)
 * body: 00417025-0041704f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00416fff-00417001
 */

COLORREF __watcall get_hdc_pixel_2(HDC param_1,int param_2)

{
  COLORREF CVar1;
  longlong *__return_storage_ptr__;
  byte *extraout_ECX;
  byte *pbVar2;
  undefined4 extraout_EDX;
  uint in_EBX;
  undefined8 uVar3;
  HDC hdc;
  undefined1 auStack_10 [4];
  
  hdc = param_1;
  uVar3 = (**(code **)(param_1->unused + 0x44))(param_1,auStack_10);
  if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
    pbVar2 = extraout_ECX;
    __return_storage_ptr__ =
         dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),in_EBX);
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,extraout_EDX,in_EBX,pbVar2);
  }
  CVar1 = GetPixel(hdc,param_2,in_EBX);
  (**(code **)(param_1->unused + 0x68))(param_1,hdc);
  return CVar1;
}


