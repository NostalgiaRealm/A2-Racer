
/* ==== FUN_00419e04 @ 00419e04 ==== 
 * signature: int __watcall FUN_00419e04(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * body: 00419e04-00419e0f
 */

int __watcall
FUN_00419e04(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = (**(code **)(**(int **)(param_4 + 0xc) + 0x2c))
                    (*(int **)(param_4 + 0xc),param_5,param_6,param_7);
  if (iVar1 != 0) {
    pcVar2 = FUN_00401f90(iVar1);
    FUN_00408060(pcVar2);
    return iVar1;
  }
  return 0;
}


