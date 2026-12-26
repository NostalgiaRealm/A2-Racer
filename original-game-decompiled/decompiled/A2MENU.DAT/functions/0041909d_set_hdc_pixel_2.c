
/* ==== set_hdc_pixel_2 @ 0041909d ==== 
 * signature: undefined __watcall set_hdc_pixel_2(COLORREF param_1, int param_2)
 * body: 0041909d-004190d4
 */

void __watcall set_hdc_pixel_2(COLORREF param_1,int param_2)

{
  byte *pbVar1;
  COLORREF in_ECX;
  int in_EBX;
  undefined8 uVar2;
  HDC hdc;
  undefined1 auStack_10 [4];
  
  hdc = (HDC)param_1;
  uVar2 = (**(code **)(*(int *)param_1 + 0x44))(param_1,auStack_10);
  if ((undefined8 *)uVar2 != (undefined8 *)0x0) {
    pbVar1 = (byte *)dd_error_string((undefined8 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),in_EBX);
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  SetPixel(hdc,param_2,in_EBX,in_ECX);
  (**(code **)(*(int *)param_1 + 0x68))(param_1,hdc);
  return;
}


