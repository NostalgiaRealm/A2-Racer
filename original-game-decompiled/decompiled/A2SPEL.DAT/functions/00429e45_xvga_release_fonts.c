
/* ==== xvga_release_fonts @ 00429e45 ==== 
 * signature: undefined __watcall xvga_release_fonts(void)
 * body: 00429e45-00429e8a
 */

void __watcall xvga_release_fonts(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(HGDIOBJ *)((int)&DAT_00459708 + iVar1) != (HGDIOBJ)0x0) {
      DeleteObject(*(HGDIOBJ *)((int)&DAT_00459708 + iVar1));
      *(undefined4 *)((int)&DAT_00459708 + iVar1) = 0;
    }
    iVar1 = iVar1 + 0x10;
  } while (iVar1 != 0x50);
  DAT_004770e4 = 0;
  DAT_00459704 = 0xffffffff;
  return;
}


