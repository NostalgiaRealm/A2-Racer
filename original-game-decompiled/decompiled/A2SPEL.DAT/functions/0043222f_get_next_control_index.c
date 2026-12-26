
/* ==== get_next_control_index @ 0043222f ==== 
 * signature: int __watcall get_next_control_index(undefined4 param_1, uint param_2)
 * body: 0043222f-0043225f
 */

int __watcall get_next_control_index(byte *param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  
  if (((int)param_1 < 0) || ((int)DAT_00481020 < (int)param_1)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)param_1,param_2,(uint)param_1,DAT_00481020);
  }
  if (param_1 == DAT_00481020) {
LAB_0043229b:
    param_1 = (byte *)0xffffffff;
  }
  else {
    iVar2 = (int)param_1 * 0x1c;
    do {
      if ((int)DAT_00481020 * 0x1c <= iVar2) goto LAB_0043229b;
      puVar1 = (uint *)(DAT_00481024 + 0x24 + iVar2);
      iVar2 = iVar2 + 0x1c;
      param_1 = param_1 + 1;
    } while (param_2 != *puVar1);
  }
  return (int)param_1;
}


