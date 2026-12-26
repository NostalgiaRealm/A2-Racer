
/* ==== set_hdc_pixel_2 @ 00416f71 ==== 
 * signature: undefined __watcall set_hdc_pixel_2(COLORREF param_1, int param_2)
 * body: 00416f71-00416fa0;00416fa4-00416fa8
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00416fa1-00416fa3
 */

void __watcall set_hdc_pixel_2(COLORREF param_1,int param_2)

{
  longlong *__return_storage_ptr__;
  COLORREF in_ECX;
  byte *extraout_ECX;
  byte *pbVar1;
  undefined4 extraout_EDX;
  uint in_EBX;
  undefined8 uVar2;
  HDC hdc;
  undefined1 auStack_10 [4];
  
  hdc = (HDC)param_1;
  uVar2 = (**(code **)(*(int *)param_1 + 0x44))(param_1,auStack_10);
  if ((undefined8 *)uVar2 != (undefined8 *)0x0) {
    pbVar1 = extraout_ECX;
    __return_storage_ptr__ =
         dd_error_string((undefined8 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),in_EBX);
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,extraout_EDX,in_EBX,pbVar1);
  }
  SetPixel(hdc,param_2,in_EBX,in_ECX);
  (**(code **)(*(int *)param_1 + 0x68))(param_1,hdc);
  return;
}


