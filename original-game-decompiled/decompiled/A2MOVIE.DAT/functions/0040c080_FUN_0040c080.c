
/* ==== FUN_0040c080 @ 0040c080 ==== 
 * signature: undefined4 __watcall FUN_0040c080(int param_1)
 * body: 0040c080-0040c0dc
 */

undefined4 __watcall FUN_0040c080(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int in_stack_00000004;
  
  iVar3 = 0;
  iVar1 = *(int *)(DAT_0043eaa8 + 8);
  pcVar2 = DAT_0043eaa8;
  while( true ) {
    if (iVar1 == -1) {
      FUN_00408230((char *)param_1);
      return 0;
    }
    if (*(int *)(pcVar2 + 0x18) == in_stack_00000004) break;
    iVar1 = *(int *)(pcVar2 + 0x24);
    param_1 = (int)(pcVar2 + 0x1c);
    iVar3 = iVar3 + 1;
    pcVar2 = (char *)param_1;
  }
  return *(undefined4 *)(DAT_0043eaa8 + iVar3 * 0x1c + 0xc);
}


