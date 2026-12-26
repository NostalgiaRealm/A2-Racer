
/* ==== compare_score @ 00403568 ==== 
 * signature: int __watcall compare_score(undefined4 param_1, byte * param_2)
 * body: 00403568-004035a1
 */

int __watcall compare_score(int param_1,byte *param_2)

{
  int iVar1;
  
  if (*(short *)(param_1 + 0x24) < *(short *)(param_2 + 0x24)) {
    return 1;
  }
  if (*(short *)(param_1 + 0x24) <= *(short *)(param_2 + 0x24)) {
    if (*(int *)(param_2 + 0x20) < *(int *)(param_1 + 0x20)) {
      return 1;
    }
    if (*(int *)(param_2 + 0x20) <= *(int *)(param_1 + 0x20)) {
      iVar1 = strncmp_(param_1,param_2);
      return iVar1;
    }
  }
  return -1;
}


