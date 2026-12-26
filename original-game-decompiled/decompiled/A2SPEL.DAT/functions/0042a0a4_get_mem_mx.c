
/* ==== get_mem_mx @ 0042a0a4 ==== 
 * signature: int __watcall get_mem_mx(undefined4 param_1, uint param_2)
 * body: 0042a0a4-0042a0f2
 */

int __watcall get_mem_mx(longlong *param_1,uint param_2)

{
  uint in_EBX;
  
  if ((-1 < (int)in_EBX) && ((int)in_EBX < DAT_0045978c)) {
    if (DAT_004770fc == 0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(param_1,param_2,in_EBX,(byte *)param_1);
    }
    return DAT_004770f0 + in_EBX * 0x20 + 0x10;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(param_1,param_2,in_EBX,(byte *)param_1);
}


