
/* ==== FUN_004052f0 @ 004052f0 ==== 
 * signature: undefined4 __fastcall FUN_004052f0(int param_1)
 * body: 004052f0-00405325
 */

undefined4 __fastcall FUN_004052f0(int param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 unaff_EDI;
  undefined4 local_6c [4];
  undefined4 uStack_5c;
  undefined4 *puStack_10;
  
  puVar1 = local_6c;
  for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  local_6c[0] = 0x6c;
  iVar3 = (**(code **)(**(int **)(param_1 + 0x100) + 100))
                    (*(int **)(param_1 + 0x100),0,local_6c,1,0);
  if (iVar3 != 0) {
    pcVar2 = FUN_00408490(iVar3);
    FUN_00408230(pcVar2);
  }
  *puStack_10 = unaff_EDI;
  return uStack_5c;
}


