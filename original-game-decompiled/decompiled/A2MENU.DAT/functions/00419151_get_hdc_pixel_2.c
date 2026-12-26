
/* ==== get_hdc_pixel_2 @ 00419151 ==== 
 * signature: COLORREF __watcall get_hdc_pixel_2(undefined4 param_1, int param_2)
 * body: 00419151-0041917b
 */

COLORREF __watcall get_hdc_pixel_2(HDC param_1,int param_2)

{
  COLORREF CVar1;
  byte *pbVar2;
  int in_EBX;
  undefined8 uVar3;
  HDC hdc;
  undefined1 auStack_10 [4];
  
  hdc = param_1;
  uVar3 = (**(code **)(param_1->unused + 0x44))(param_1,auStack_10);
  if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
    pbVar2 = (byte *)dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),in_EBX);
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar2);
  }
  CVar1 = GetPixel(hdc,param_2,in_EBX);
  (**(code **)(param_1->unused + 0x68))(param_1,hdc);
  return CVar1;
}


