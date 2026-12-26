
/* ==== FUN_004029b1 @ 004029b1 ==== 
 * signature: int __watcall FUN_004029b1(char * param_1, undefined4 param_2, int param_3, int param_4)
 * body: 004029b1-00402a2e
 */

int __watcall FUN_004029b1(char *param_1,char *param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  char *extraout_EDX;
  char *extraout_EDX_00;
  int iVar3;
  int in_stack_0000000c;
  int in_stack_00000010;
  
  if (DAT_0043de20 <= in_stack_0000000c) {
    return -1;
  }
  iVar3 = in_stack_0000000c << 6;
  do {
    if ((*(int *)((char *)(DAT_0043de2c + iVar3) + 0x30) != 0) &&
       (iVar2 = __strcmpi((char *)(DAT_0043de2c + iVar3),param_2), param_2 = extraout_EDX,
       iVar2 == 0)) {
      if (in_stack_00000010 == 0) {
        return in_stack_0000000c;
      }
      bVar1 = FUN_00402730(0);
      param_2 = extraout_EDX_00;
      if (CONCAT31(extraout_var,bVar1) == 0) {
        return in_stack_0000000c;
      }
    }
    in_stack_0000000c = in_stack_0000000c + 1;
    iVar3 = iVar3 + 0x40;
    if (DAT_0043de20 <= in_stack_0000000c) {
      return -1;
    }
  } while( true );
}


