
/* ==== FUN_0040c030 @ 0040c030 ==== 
 * signature: int __watcall FUN_0040c030(int param_1)
 * body: 0040c030-0040c034;0040c036-0040c042;0040c044-0040c066;0040c068-0040c07a
 */

int __watcall FUN_0040c030(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int in_stack_00000004;
  
  iVar1 = *(int *)(DAT_0043eaa8 + 8);
  pcVar2 = (char *)0x0;
  iVar3 = DAT_0043eaa8;
  while( true ) {
    if (iVar1 == -1) {
      FUN_00408230(pcVar2);
      return -1;
    }
    if (*(int *)(iVar3 + 0x18) == in_stack_00000004) break;
    iVar1 = *(int *)(iVar3 + 0x24);
    iVar3 = iVar3 + 0x1c;
    pcVar2 = pcVar2 + 1;
  }
  return (int)pcVar2;
}


