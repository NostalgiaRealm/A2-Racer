
/* ==== FUN_00423bba @ 00423bba ==== 
 * signature: undefined __watcall FUN_00423bba(undefined4 param_1, uint param_2)
 * body: 00423bba-00423bda;00423bde-00423c05;00423c09-00423c2f;00423c33-00423c4c
 */

void __watcall FUN_00423bba(longlong *param_1,uint param_2)

{
  byte *in_ECX;
  
  if (DAT_0047677c == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,(uint)param_1,in_ECX);
  }
  if ((-1 < (int)param_1) && ((int)param_1 < DAT_00476778)) {
    if ((-1 < (int)param_2) && ((int)param_2 < (int)DAT_0047678c)) {
      *(uint *)(DAT_00476774 + (int)param_1 * 0x4b) = param_2;
      return;
    }
                    /* WARNING: Subroutine does not return */
    fatal_exit(DAT_0047678c,param_2,(uint)param_1,in_ECX);
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(param_1,param_2,(uint)param_1,in_ECX);
}


