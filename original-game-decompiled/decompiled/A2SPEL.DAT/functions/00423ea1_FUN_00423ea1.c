
/* ==== FUN_00423ea1 @ 00423ea1 ==== 
 * signature: undefined __watcall FUN_00423ea1(undefined4 param_1, uint param_2)
 * body: 00423ea1-00423ec1;00423ec5-00423eec;00423ef0-00423f0a
 */

void __watcall FUN_00423ea1(longlong *param_1,uint param_2)

{
  byte *in_ECX;
  
  if (DAT_0047677c == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,(uint)param_1,in_ECX);
  }
  if ((-1 < (int)param_1) && ((int)param_1 < DAT_00476778)) {
    *(uint *)(DAT_00476774 + 0x3f + (int)param_1 * 0x4b) = param_2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(param_1,param_2,(uint)param_1,in_ECX);
}


