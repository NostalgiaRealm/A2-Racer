
/* ==== FUN_0040585b @ 0040585b ==== 
 * signature: int __watcall FUN_0040585b(int param_1, undefined4 param_2, int * param_3)
 * body: 0040585b-0040585f
 */

int __watcall FUN_0040585b(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  char *pcVar2;
  int in_ECX;
  int *in_stack_0000000c;
  
  iVar1 = *(int *)(in_ECX + 0x10);
  if (iVar1 < *in_stack_0000000c) {
    return 0xbb9;
  }
  if (*(int *)(in_ECX + 0xc) < in_stack_0000000c[1]) {
    return 0xbba;
  }
  if (iVar1 < in_stack_0000000c[2]) {
    in_stack_0000000c[2] = iVar1;
  }
  if (*(int *)(in_ECX + 0xc) < in_stack_0000000c[3]) {
    in_stack_0000000c[3] = *(int *)(in_ECX + 0xc);
  }
  iVar1 = (**(code **)(**(int **)(in_ECX + 0x100) + 0x14))(*(int **)(in_ECX + 0x100));
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408060(pcVar2);
  }
  return iVar1;
}


