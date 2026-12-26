
/* ==== get_mem_mx @ 004113dc ==== 
 * signature: int __watcall get_mem_mx(void)
 * body: 004113dc-0041142a
 */

int __watcall get_mem_mx(void)

{
  byte *in_EAX;
  int in_EBX;
  
  if ((-1 < in_EBX) && (in_EBX < DAT_00435e8c)) {
    if (DAT_0043831c == 0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(in_EAX);
    }
    return DAT_00438310 + in_EBX * 0x20 + 0x10;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(in_EAX);
}


