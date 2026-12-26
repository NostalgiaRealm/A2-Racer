
/* ==== copypart_ @ 0042ef6f ==== 
 * signature: undefined __watcall copypart_(int param_1, char * param_2)
 * body: 0042ef6f-0042efa4
 */

void __watcall copypart_(int param_1,char *param_2)

{
  int iVar1;
  int in_ECX;
  int in_EBX;
  
  if (param_1 != 0) {
    if (in_ECX < in_EBX) {
      in_EBX = in_ECX;
    }
    iVar1 = _mbsnccnt_(param_2,in_EBX);
    _mbsncpy_(param_1,param_2);
    iVar1 = _mbsnbcnt_(param_1,iVar1);
    *(undefined1 *)(param_1 + iVar1) = 0;
  }
  return;
}


