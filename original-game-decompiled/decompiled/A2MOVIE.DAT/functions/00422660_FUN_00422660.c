
/* ==== FUN_00422660 @ 00422660 ==== 
 * signature: undefined4 __watcall FUN_00422660(int * param_1)
 * body: 00422660-004226cd
 */

int __watcall FUN_00422660(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_stack_00000004;
  
  iVar3 = 0;
  if ((((byte)in_stack_00000004[3] & 3) == 2) && ((in_stack_00000004[3] & 0x108U) != 0)) {
    iVar4 = *in_stack_00000004 - in_stack_00000004[2];
    if (0 < iVar4) {
      iVar2 = FUN_004249d0(in_stack_00000004[2],(char *)in_stack_00000004[4],0);
      uVar1 = in_stack_00000004[3];
      if (iVar2 == iVar4) {
        if ((uVar1 & 0x80) != 0) {
          in_stack_00000004[1] = iVar3;
          in_stack_00000004[3] = uVar1 & 0xfffffffd;
          *in_stack_00000004 = in_stack_00000004[2];
          return iVar3;
        }
      }
      else {
        iVar3 = -1;
        in_stack_00000004[3] = uVar1 | 0x20;
      }
    }
  }
  in_stack_00000004[1] = 0;
  *in_stack_00000004 = in_stack_00000004[2];
  return iVar3;
}


