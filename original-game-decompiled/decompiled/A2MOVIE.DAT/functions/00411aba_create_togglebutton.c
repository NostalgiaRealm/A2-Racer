
/* ==== create_togglebutton @ 00411aba ==== 
 * signature: undefined create_togglebutton(void)
 * body: 00411aba-00411b05
 */

int create_togglebutton(void)

{
  int unaff_ESI;
  int iVar1;
  char *pcStack00000004;
  char *pcStack00000008;
  
  if (DAT_0043ee4c == 0) {
    pcStack00000008 = s__s__d____get_ysize_of_mem_image_w_004344e4;
    pcStack00000004 = (char *)0x411ad2;
    FUN_00408230((char *)0x0);
  }
  iVar1 = unaff_ESI * 0x20;
  if (*(int *)(DAT_0043ee40 + 0xc + iVar1) < 1) {
    pcStack00000004 = s__s__d____suspect_illegal_image_y_0043451c;
    FUN_00408230(*(char **)(DAT_0043ee40 + 8 + iVar1));
  }
  return DAT_0043ee40 + 0xc + iVar1;
}


