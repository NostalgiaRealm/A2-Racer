
/* ==== get_mem_xsize @ 004112f0 ==== 
 * signature: int __watcall get_mem_xsize(void)
 * body: 004112f0-00411364
 */

int __watcall get_mem_xsize(void)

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
  if (*(int *)(pbVar1 + 8) < 1) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  return DAT_00438310 + in_EBX * 0x20 + 8;
}


