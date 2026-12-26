
/* ==== FUN_004053e0 @ 004053e0 ==== 
 * signature: undefined __fastcall FUN_004053e0(int param_1)
 * body: 004053e0-0040541a
 */

void __fastcall FUN_004053e0(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x100) + 0x74))
                    (*(int **)(param_1 + 0x100),8,&stack0x00000004);
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408230(pcVar2);
  }
  return;
}


