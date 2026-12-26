
/* ==== get_mem_my @ 0041142b ==== 
 * signature: int __watcall get_mem_my(void)
 * body: 0041142b-00411479
 */

int __watcall get_mem_my(void)

{
  byte *in_EAX;
  int in_EBX;
  
  if ((-1 < in_EBX) && (in_EBX < DAT_00435e8c)) {
    if (DAT_0043831c == 0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(in_EAX);
    }
    return DAT_00438310 + in_EBX * 0x20 + 0x14;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(in_EAX);
}


