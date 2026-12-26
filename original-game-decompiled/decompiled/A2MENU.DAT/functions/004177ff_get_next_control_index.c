
/* ==== get_next_control_index @ 004177ff ==== 
 * signature: int __watcall get_next_control_index(undefined4 param_1, int param_2)
 * body: 004177ff-0041782f
 */

int __watcall get_next_control_index(byte *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (((int)param_1 < 0) || ((int)DAT_004423e8 < (int)param_1)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1);
  }
  if (param_1 == DAT_004423e8) {
LAB_0041786b:
    param_1 = (byte *)0xffffffff;
  }
  else {
    iVar2 = (int)param_1 * 0x1c;
    do {
      if ((int)DAT_004423e8 * 0x1c <= iVar2) goto LAB_0041786b;
      piVar1 = (int *)(DAT_004423ec + 0x24 + iVar2);
      iVar2 = iVar2 + 0x1c;
      param_1 = param_1 + 1;
    } while (param_2 != *piVar1);
  }
  return (int)param_1;
}


