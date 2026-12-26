
/* ==== get_hdc_pixel @ 004190d5 ==== 
 * signature: COLORREF __watcall get_hdc_pixel(undefined4 param_1, int param_2)
 * body: 004190d5-00419150
 */

COLORREF __watcall get_hdc_pixel(uint param_1,int param_2)

{
  byte *pbVar1;
  COLORREF CVar2;
  int in_EBX;
  HDC unaff_ESI;
  HDC pHVar3;
  undefined8 uVar4;
  HDC hdc;
  undefined1 auStack_10 [4];
  
  pHVar3 = DAT_00438130;
  if (((param_1 != 0) && (pHVar3 = DAT_00438134, 1 < param_1)) &&
     (pHVar3 = DAT_00438138, param_1 != 2)) {
    pHVar3 = unaff_ESI;
  }
  hdc = pHVar3;
  uVar4 = (**(code **)(pHVar3->unused + 0x44))(pHVar3,auStack_10);
  if ((undefined8 *)uVar4 != (undefined8 *)0x0) {
    pbVar1 = (byte *)dd_error_string((undefined8 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),in_EBX);
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  CVar2 = GetPixel(hdc,param_2,in_EBX);
  (**(code **)(pHVar3->unused + 0x68))(pHVar3,hdc);
  return CVar2;
}


