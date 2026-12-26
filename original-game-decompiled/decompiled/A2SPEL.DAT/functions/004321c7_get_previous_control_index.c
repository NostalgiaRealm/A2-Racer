
/* ==== get_previous_control_index @ 004321c7 ==== 
 * signature: int __watcall get_previous_control_index(undefined4 param_1, int param_2)
 * body: 004321c7-004321f6
 */

int __watcall get_previous_control_index(longlong *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if ((-1 < (int)param_1) && ((int)param_1 <= DAT_00481020)) {
    if (param_1 != (longlong *)0x0) {
      iVar2 = (int)param_1 * 0x1c;
      while (0 < iVar2) {
        piVar1 = (int *)(DAT_00481024 + -0x14 + iVar2);
        iVar2 = iVar2 + -0x1c;
        param_1 = (longlong *)((int)param_1 + -1);
        if (param_2 == *piVar1) {
          return (int)param_1;
        }
      }
    }
    return -1;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(param_1,param_2,(uint)param_1,(byte *)param_2);
}


