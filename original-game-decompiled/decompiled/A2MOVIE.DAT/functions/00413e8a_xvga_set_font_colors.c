
/* ==== xvga_set_font_colors @ 00413e8a ==== 
 * signature: undefined xvga_set_font_colors(void)
 * body: 00413e8a-00413ec1;00413f8e-00413f95
 */

void xvga_set_font_colors(void)

{
  int iVar1;
  int unaff_ESI;
  char *in_stack_00000020;
  undefined4 in_stack_00000034;
  
  iVar1 = (**(code **)(*DAT_0043ea2c + 0x14))
                    (DAT_0043ea2c,&stack0x00000034,*(undefined4 *)(DAT_0043ee40 + 4 + unaff_ESI),
                     &stack0x00000024);
  if (iVar1 != 0) {
    FUN_00408490(iVar1);
    FUN_00408230(in_stack_00000020);
    return;
  }
  return;
}


