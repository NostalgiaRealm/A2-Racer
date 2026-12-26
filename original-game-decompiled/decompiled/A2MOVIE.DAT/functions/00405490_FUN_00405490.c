
/* ==== FUN_00405490 @ 00405490 ==== 
 * signature: undefined __fastcall FUN_00405490(int param_1)
 * body: 00405490-004054ca
 */

void __fastcall FUN_00405490(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x100) + 0x74))
                    (*(int **)(param_1 + 0x100),2,&stack0x00000004);
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408230(pcVar2);
  }
  return;
}


