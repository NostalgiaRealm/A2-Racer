
/* ==== FUN_00423f0b @ 00423f0b ==== 
 * signature: undefined __watcall FUN_00423f0b(undefined4 param_1, uint param_2)
 * body: 00423f0b-00423f2b;00423f2f-00423f56;00423f5a-00423f74
 */

void __watcall FUN_00423f0b(longlong *param_1,uint param_2)

{
  byte *in_ECX;
  
  if (DAT_0047677c == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,(uint)param_1,in_ECX);
  }
  if ((-1 < (int)param_1) && ((int)param_1 < DAT_00476778)) {
    *(uint *)(DAT_00476774 + 0x43 + (int)param_1 * 0x4b) = param_2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(param_1,param_2,(uint)param_1,in_ECX);
}


