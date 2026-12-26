
/* ==== check_order_ @ 00438e3e ==== 
 * signature: undefined4 __watcall check_order_(undefined4 param_1, int param_2)
 * body: 00438e3e-00438e71
 */

undefined4 __watcall check_order_(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint in_EBX;
  
  if (*(int *)(param_2 + 0x10) < *(int *)(param_1 + 0x10)) {
    return 1;
  }
  if (*(int *)(param_2 + 0x10) <= *(int *)(param_1 + 0x10)) {
    iVar1 = calc_yday_(param_1,in_EBX);
    iVar2 = calc_yday_(param_2,in_EBX);
    if (iVar2 < iVar1) {
      return 1;
    }
  }
  return 0;
}


