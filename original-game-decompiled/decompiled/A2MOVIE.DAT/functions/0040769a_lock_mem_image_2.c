
/* ==== lock_mem_image_2 @ 0040769a ==== 
 * signature: undefined lock_mem_image_2(void)
 * body: 0040769a-004076ee;004076f0-00407733;00407735-0040777a
 */

void lock_mem_image_2(void)

{
  int in_EAX;
  int unaff_EBX;
  int iVar1;
  int unaff_EBP;
  int iVar2;
  char in_SF;
  char in_OF;
  undefined1 in_stack_0000001c;
  
  iVar1 = unaff_EBX;
  if ((in_OF != in_SF) || (*(int *)(in_EAX + unaff_EBX * 0xc) <= unaff_EBP)) {
    FUN_00408230(*(char **)(in_EAX + unaff_EBX * 0xc));
    in_EAX = DAT_0043ee54;
  }
  iVar2 = *(int *)(*(int *)(in_EAX + 8 + unaff_EBX * 0xc) + 4 + unaff_EBP * 8);
  if ((iVar2 < 0) || ((int)DAT_004343f0 <= iVar2)) {
    FUN_00408230(DAT_004343f0);
  }
  iVar2 = iVar2 * 0x20;
  if (*(int *)(DAT_0043ee40 + iVar2) == 0) {
    FUN_00408230(DAT_0043ee40);
  }
  if ((0x40 < *(int *)(DAT_0043ee40 + iVar2 + 8)) || (0x40 < *(int *)(DAT_0043ee40 + iVar2 + 0xc)))
  {
    FUN_00408230(DAT_0043ee40);
  }
  DAT_0042e120 = unaff_EBP;
  DAT_0042e11c = iVar1;
  DAT_0043e9f8 = in_stack_0000001c;
  DAT_0043e9e4 = 1;
  return;
}


