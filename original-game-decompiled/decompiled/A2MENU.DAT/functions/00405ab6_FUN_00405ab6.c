
/* ==== FUN_00405ab6 @ 00405ab6 ==== 
 * signature: int __watcall FUN_00405ab6(undefined4 param_1, int param_2)
 * body: 00405ab6-00405ab7
 */

int __watcall FUN_00405ab6(char *param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  
  *param_1 = *param_1 + (char)param_1;
  pbVar1 = *(byte **)(DAT_00438490 + (int)param_1 * 0xc + 8);
  iVar2 = *(int *)(pbVar1 + param_2 * 8 + 4);
  if ((-1 < iVar2) && (iVar2 <= DAT_00435e8c)) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(pbVar1);
}


