
/* ==== call_help_function @ 0043254c ==== 
 * signature: undefined __watcall call_help_function(undefined4 param_1)
 * body: 0043254c-0043254c
 */

void __watcall call_help_function(int param_1)

{
  int iVar1;
  byte *in_ECX;
  
  if (((*(int *)(DAT_00481024 + 0x18 + param_1 * 0x1c) != 0) && (-1 < param_1)) &&
     (param_1 <= DAT_00481020)) {
    iVar1 = *(int *)(DAT_00481024 + param_1 * 0x1c + 8);
    if ((iVar1 != -1) && (iVar1 = iVar1 * 0x19, (&DAT_004832c8)[iVar1] != '\0')) {
      if (*(int *)(&DAT_004832d5 + iVar1) != 0) {
        (**(code **)(&DAT_004832d5 + iVar1))();
        return;
      }
      return;
    }
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)(param_1 * 7),DAT_00481024,*(uint *)(DAT_00481024 + 8 + param_1 * 0x1c),
               in_ECX);
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((longlong *)(param_1 * 7),param_1,DAT_00481024,in_ECX);
}


