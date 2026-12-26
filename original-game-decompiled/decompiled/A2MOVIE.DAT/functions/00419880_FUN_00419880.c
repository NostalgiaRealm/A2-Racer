
/* ==== FUN_00419880 @ 00419880 ==== 
 * signature: undefined __watcall FUN_00419880(int param_1)
 * body: 00419880-004198b8
 */

void __watcall FUN_00419880(int param_1)

{
  int iVar1;
  char *pcVar2;
  int in_ECX;
  
  iVar1 = DirectSoundEnumerateA(FUN_004198c0,in_ECX);
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408230(pcVar2);
  }
  *(undefined4 *)(in_ECX + 0x46) = 1;
  return;
}


