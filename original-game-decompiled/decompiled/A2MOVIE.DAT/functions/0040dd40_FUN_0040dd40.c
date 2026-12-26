
/* ==== FUN_0040dd40 @ 0040dd40 ==== 
 * signature: undefined4 * __watcall FUN_0040dd40(int param_1)
 * body: 0040dd40-0040dd53
 */

undefined4 * __watcall FUN_0040dd40(int param_1)

{
  int iVar1;
  char *pcVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined1 local_4 [4];
  
  puVar3 = *(undefined4 **)(in_ECX + 0x332);
  iVar1 = (**(code **)*puVar3)(puVar3,&DAT_00429868,local_4);
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408060(pcVar2);
    return (undefined4 *)0x0;
  }
  return puVar3;
}


