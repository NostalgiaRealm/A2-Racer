
/* ==== FUN_00423e37 @ 00423e37 ==== 
 * signature: undefined __watcall FUN_00423e37(undefined4 param_1, uint param_2)
 * body: 00423e37-00423e57;00423e5b-00423e82;00423e86-00423ea0
 */

void __watcall FUN_00423e37(longlong *param_1,uint param_2)

{
  byte *in_ECX;
  
  if (DAT_0047677c == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,(uint)param_1,in_ECX);
  }
  if ((-1 < (int)param_1) && ((int)param_1 < DAT_00476778)) {
    *(uint *)(DAT_00476774 + 0x3b + (int)param_1 * 0x4b) = param_2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(param_1,param_2,(uint)param_1,in_ECX);
}


