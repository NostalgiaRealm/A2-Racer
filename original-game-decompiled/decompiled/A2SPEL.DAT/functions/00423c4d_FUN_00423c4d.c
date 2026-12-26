
/* ==== FUN_00423c4d @ 00423c4d ==== 
 * signature: undefined __watcall FUN_00423c4d(undefined4 param_1, uint param_2)
 * body: 00423c4d-00423c6e;00423c72-00423c99;00423c9d-00423cc4;00423cc8-00423d03;00423d07-00423d2b
 */

void __watcall FUN_00423c4d(byte *param_1,uint param_2)

{
  uint in_EBX;
  
  if (DAT_0047677c == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)param_1,param_2,in_EBX,param_1);
  }
  if ((-1 < (int)param_1) && ((int)param_1 < DAT_00476778)) {
    if ((-1 < (int)param_2) && ((int)param_2 < DAT_0047678c)) {
      if ((-1 < (int)in_EBX) && ((int)in_EBX < *(int *)((int)DAT_00476788 + param_2 * 9))) {
        *(uint *)(DAT_00476774 + (int)param_1 * 0x4b) = param_2;
        *(uint *)(DAT_00476774 + 4 + (int)param_1 * 0x4b) = in_EBX;
        return;
      }
                    /* WARNING: Subroutine does not return */
      fatal_exit(DAT_00476788,param_2,in_EBX,param_1);
    }
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)param_1,param_2,in_EBX,param_1);
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((longlong *)param_1,param_2,in_EBX,param_1);
}


