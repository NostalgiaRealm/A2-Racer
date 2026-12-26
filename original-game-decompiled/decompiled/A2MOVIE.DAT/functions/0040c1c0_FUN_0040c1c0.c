
/* ==== FUN_0040c1c0 @ 0040c1c0 ==== 
 * signature: undefined __watcall FUN_0040c1c0(void)
 * body: 0040c1c0-0040c21d;0040c21f-0040c245
 */

void __watcall FUN_0040c1c0(void)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_0043eaa8 != 0) {
    if (*(int *)(DAT_0043eaa8 + 8) != -1) {
      iVar4 = 0;
      iVar3 = DAT_0043eaa8;
      do {
        pcVar2 = *(char **)(iVar3 + 8 + iVar4);
        if ((pcVar2 == (char *)0xffffffff) || ((&DAT_0043efd8)[(int)pcVar2 * 0x19] == '\0')) {
          FUN_00408230(pcVar2);
          iVar3 = DAT_0043eaa8;
        }
        else if (*(code **)(&DAT_0043efdd + (int)pcVar2 * 0x19) != (code *)0x0) {
          (**(code **)(&DAT_0043efdd + (int)pcVar2 * 0x19))(iVar3 + iVar4);
          iVar3 = DAT_0043eaa8;
        }
        piVar1 = (int *)(iVar3 + 0x24 + iVar4);
        iVar4 = iVar4 + 0x1c;
      } while (*piVar1 != -1);
    }
    DAT_0043eaa8 = 0;
    DAT_0043eaa4 = 0;
  }
  return;
}


