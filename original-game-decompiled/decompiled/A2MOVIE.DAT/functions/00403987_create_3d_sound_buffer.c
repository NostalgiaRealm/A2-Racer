
/* ==== create_3d_sound_buffer @ 00403987 ==== 
 * signature: undefined create_3d_sound_buffer(void)
 * body: 00403987-00403987
 */

uint create_3d_sound_buffer(void)

{
  uint in_EAX;
  char unaff_BL;
  int unaff_EDI;
  
  *(char *)(unaff_EDI + 0x5e) = *(char *)(unaff_EDI + 0x5e) + unaff_BL;
  return in_EAX | 0x7d0b8;
}


