
/* ==== xvga_release_fonts @ 00413f9d ==== 
 * signature: undefined xvga_release_fonts(void)
 * body: 00413f9d-00413f9d
 */

void xvga_release_fonts(undefined4 param_1,char *param_2,int param_3,int param_4,undefined4 param_5,
                       byte param_6)

{
  char *in_EAX;
  int iVar1;
  int iVar2;
  
  if (((int)param_2 < 0) || (DAT_004343f0 < (int)param_2)) {
    FUN_00408230(in_EAX);
  }
  iVar2 = (int)param_2 * 0x20;
  if (*(int *)(DAT_0043ee40 + 0x1c + iVar2) == 0) {
    FUN_00408230((char *)0x0);
  }
  param_2 = *(char **)(DAT_0043ee40 + 0xc + iVar2);
  iVar1 = *(int *)(DAT_0043ee40 + 8 + iVar2);
  if ((param_6 & 2) == 0) {
    param_3 = param_3 - *(int *)(DAT_0043ee40 + 0x10 + iVar2);
    param_4 = param_4 - *(int *)(DAT_0043ee40 + 0x14 + iVar2);
  }
  if ((param_6 & 1) == 0) {
    FUN_0041ac70();
  }
  else {
    if (DAT_0043ee70 == 0) {
      FUN_00408230(param_2);
    }
    if ((((((DAT_0043ee64 <= iVar1 + param_3) && (param_3 <= DAT_0043ee60)) &&
          (DAT_0043ee68 <= (int)(param_2 + param_4))) && (param_4 <= DAT_0043ee5c)) &&
        (((DAT_0043ee68 <= param_4 ||
          (param_2 = param_2 + param_4 + -DAT_0043ee68, param_4 = DAT_0043ee68, 0 < (int)param_2))
         && (((int)(param_2 + param_4) <= DAT_0043ee5c || (0 < DAT_0043ee5c - param_4)))))) &&
       (((DAT_0043ee64 <= param_3 ||
         (iVar1 = iVar1 - (DAT_0043ee64 - param_3), param_3 = DAT_0043ee64, 0 < iVar1)) &&
        ((iVar1 + param_3 <= DAT_0043ee60 || (0 < DAT_0043ee60 - param_3)))))) {
      FUN_0041ac70();
      return;
    }
  }
  return;
}


