
/* ==== get_control_image_index @ 0040ad1b ==== 
 * signature: undefined get_control_image_index(void)
 * body: 0040ad1b-0040ad59;0040ad5b-0040ad67
 */

int get_control_image_index(void)

{
  char *in_EAX;
  int iVar1;
  char *pcVar2;
  int *unaff_ESI;
  int unaff_EDI;
  
  FUN_00408230(in_EAX);
  iVar1 = (**(code **)(*unaff_ESI + 0x24))(*(undefined4 *)(unaff_EDI + 0x408));
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408060(pcVar2);
  }
  return iVar1;
}


