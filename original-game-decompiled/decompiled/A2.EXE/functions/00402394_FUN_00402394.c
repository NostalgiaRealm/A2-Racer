
/* ==== FUN_00402394 @ 00402394 ==== 
 * signature: int __watcall FUN_00402394(int param_1, int param_2)
 * body: 00402394-004023e5
 */

int __watcall FUN_00402394(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  char *in_EBX;
  
  if (param_1 == 0) {
    return param_2;
  }
  *(int *)param_1 = param_2;
  uVar3 = in_ECX - (int)in_EBX;
  if (0x106 < uVar3) {
    uVar3 = 0x106;
  }
  iVar1 = _mbsnccnt_(in_EBX,uVar3);
  _mbsncpy_(param_2,in_EBX);
  iVar2 = _mbsnbcnt_(param_2,iVar1);
  *(undefined1 *)(param_2 + iVar2) = 0;
  iVar1 = _mbsnbcnt_(param_2,iVar1);
  return iVar1 + param_2 + 1;
}


