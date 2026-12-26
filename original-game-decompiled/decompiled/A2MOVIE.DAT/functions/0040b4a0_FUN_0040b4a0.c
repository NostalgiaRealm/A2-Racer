
/* ==== FUN_0040b4a0 @ 0040b4a0 ==== 
 * signature: undefined4 __watcall FUN_0040b4a0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0040b4a0-0040b4f9
 */

undefined4 __watcall
FUN_0040b4a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_0040c030(param_1);
  pcVar1 = *(char **)(DAT_0043eaa8 + 8 + iVar2 * 0x1c);
  if ((pcVar1 == (char *)0xffffffff) || ((&DAT_0043efd8)[(int)pcVar1 * 0x19] == '\0')) {
    FUN_00408230(pcVar1);
  }
  else if (*(code **)(&DAT_0043efed + (int)pcVar1 * 0x19) != (code *)0x0) {
    uVar3 = (**(code **)(&DAT_0043efed + (int)pcVar1 * 0x19))();
    return uVar3;
  }
  return 0;
}


