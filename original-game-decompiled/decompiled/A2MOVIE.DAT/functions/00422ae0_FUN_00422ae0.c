
/* ==== FUN_00422ae0 @ 00422ae0 ==== 
 * signature: int __watcall FUN_00422ae0(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 00422ae0-00422bc1
 */

int __watcall
FUN_00422ae0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  bool bVar1;
  undefined3 extraout_var;
  uint uVar2;
  int iVar3;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  
  uVar2 = param_5 - 0x76c;
  if (((int)uVar2 < 0x46) || (0x8a < (int)uVar2)) {
    return -1;
  }
  iVar3 = *(int *)(&DAT_0043dadc + param_6 * 4) + param_7;
  if (((uVar2 & 3) == 0) && (2 < param_6)) {
    iVar3 = iVar3 + 1;
  }
  FUN_004254f0();
  iVar3 = in_stack_00000018 +
          (in_stack_00000014 +
          (in_stack_00000010 + (((int)(uVar2 - 1) >> 2) + uVar2 * 0x16d + iVar3) * 0x18) * 0x3c) *
          0x3c + 0x7c558180 + DAT_0043d9f0;
  if (in_stack_0000001c != 1) {
    if (in_stack_0000001c != -1) {
      return iVar3;
    }
    if (DAT_0043d9f4 == (int *)0x0) {
      return iVar3;
    }
    bVar1 = FUN_004257c0(DAT_0043d9f4);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      return iVar3;
    }
  }
  return iVar3 + DAT_0043d9f8;
}


