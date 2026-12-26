
/* ==== get_color_format @ 0041917c ==== 
 * signature: uint __watcall get_color_format(undefined4 param_1, int param_2)
 * body: 0041917c-0041920c
 */

uint __watcall get_color_format(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 local_84 [9];
  uint *puStack_60;
  byte bStack_30;
  COLORREF local_18;
  
  uVar2 = 0xffffffff;
  if (param_2 != -1) {
    local_18 = get_hdc_pixel_2(param_1,0);
  }
  memset_(local_84,0);
  local_84[0] = 0x6c;
  do {
    iVar1 = (**(code **)(*param_1 + 100))(param_1,0,local_84,0,0);
  } while (iVar1 == -0x7789fde4);
  if (iVar1 == 0) {
    uVar2 = *puStack_60 & (1 << (bStack_30 & 0x1f)) - 1U;
    (**(code **)(*param_1 + 0x80))(param_1,0);
  }
  if (param_2 != -1) {
    set_hdc_pixel_2((COLORREF)param_1,0);
  }
  return uVar2;
}


