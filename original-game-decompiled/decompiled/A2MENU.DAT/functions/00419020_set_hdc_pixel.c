
/* ==== set_hdc_pixel @ 00419020 ==== 
 * signature: undefined __watcall set_hdc_pixel(COLORREF param_1, int param_2)
 * body: 00419020-0041909c
 */

void __watcall set_hdc_pixel(COLORREF param_1,int param_2)

{
  byte *pbVar1;
  COLORREF in_ECX;
  int in_EBX;
  HDC unaff_ESI;
  HDC pHVar2;
  undefined8 uVar3;
  HDC hdc;
  undefined1 auStack_10 [4];
  
  pHVar2 = DAT_00438130;
  if (((param_1 != 0) && (pHVar2 = DAT_00438134, 1 < param_1)) &&
     (pHVar2 = DAT_00438138, param_1 != 2)) {
    pHVar2 = unaff_ESI;
  }
  hdc = pHVar2;
  uVar3 = (**(code **)(pHVar2->unused + 0x44))(pHVar2,auStack_10);
  if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
    pbVar1 = (byte *)dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),in_ECX);
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  SetPixel(hdc,param_2,in_EBX,in_ECX);
  (**(code **)(pHVar2->unused + 0x68))(pHVar2,hdc);
  return;
}


