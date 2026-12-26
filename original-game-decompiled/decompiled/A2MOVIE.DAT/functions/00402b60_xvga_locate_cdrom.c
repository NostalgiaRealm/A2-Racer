
/* ==== xvga_locate_cdrom @ 00402b60 ==== 
 * signature: undefined xvga_locate_cdrom(void)
 * body: 00402b60-00402ba0
 */

void xvga_locate_cdrom(void)

{
  char *in_EAX;
  undefined4 unaff_EBX;
  int unaff_ESI;
  
  FUN_00408230(in_EAX);
  (**(code **)(**(int **)(DAT_0043de2c + 0x28 + unaff_ESI) + 8))();
  *(undefined4 *)(DAT_0043de2c + 0x30 + unaff_ESI) = unaff_EBX;
  *(undefined4 *)(DAT_0043de2c + 0x38 + unaff_ESI) = unaff_EBX;
  return;
}


