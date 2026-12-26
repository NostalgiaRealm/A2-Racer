
/* ==== xvga_release_fonts @ 004130b5 ==== 
 * signature: undefined __watcall xvga_release_fonts(void)
 * body: 004130b5-004130fa
 */

void __watcall xvga_release_fonts(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(HGDIOBJ *)((int)&DAT_00435e9c + iVar1) != (HGDIOBJ)0x0) {
      DeleteObject(*(HGDIOBJ *)((int)&DAT_00435e9c + iVar1));
      *(undefined4 *)((int)&DAT_00435e9c + iVar1) = 0;
    }
    iVar1 = iVar1 + 0x10;
  } while (iVar1 != 0x50);
  DAT_0043832c = 0;
  DAT_00435e98 = 0xffffffff;
  return;
}


