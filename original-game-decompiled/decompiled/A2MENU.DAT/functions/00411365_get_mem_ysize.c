
/* ==== get_mem_ysize @ 00411365 ==== 
 * signature: int __watcall get_mem_ysize(void)
 * body: 00411365-004113db
 */

int __watcall get_mem_ysize(void)

{
  byte *in_EAX;
  byte *pbVar1;
  int in_EBX;
  
  if ((in_EBX < 0) || (DAT_00435e8c <= in_EBX)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX);
  }
  if (DAT_0043831c == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX);
  }
  pbVar1 = (byte *)(in_EBX * 0x20 + DAT_00438310);
  if (*(int *)(pbVar1 + 0xc) < 1) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  return DAT_00438310 + in_EBX * 0x20 + 0xc;
}


