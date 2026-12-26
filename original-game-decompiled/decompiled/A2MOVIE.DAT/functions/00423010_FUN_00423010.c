
/* ==== FUN_00423010 @ 00423010 ==== 
 * signature: undefined __watcall FUN_00423010(int param_1)
 * body: 00423010-004230dc
 */

int __watcall FUN_00423010(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  int in_stack_00000004;
  
  puVar4 = PTR_LOOP_0043b38c;
  do {
    puVar5 = puVar4;
    if (*(int *)(puVar4 + 0x10) != -1) {
      iVar3 = 0;
      piVar1 = (int *)(puVar4 + 0x2010);
      iVar2 = 0x3ff000;
      do {
        if (*piVar1 == 0xf0) {
          param_1 = VirtualFree((LPVOID)(*(int *)(puVar4 + 0x10) + iVar2),0x1000,0x4000);
          if (param_1 != 0) {
            *piVar1 = -1;
            DAT_0043f8e8 = DAT_0043f8e8 + -1;
            if ((*(int **)(puVar4 + 0xc) == (int *)0x0) || (piVar1 < *(int **)(puVar4 + 0xc))) {
              *(int **)(puVar4 + 0xc) = piVar1;
            }
            iVar3 = iVar3 + 1;
            param_1 = in_stack_00000004 + -1;
            in_stack_00000004 = param_1;
            if (param_1 == 0) break;
          }
        }
        iVar2 = iVar2 + -0x1000;
        piVar1 = piVar1 + -2;
      } while (-1 < iVar2);
      puVar5 = *(undefined **)(puVar4 + 4);
      if ((iVar3 != 0) && (*(int *)(puVar4 + 0x18) == -1)) {
        param_1 = 1;
        piVar1 = (int *)(puVar4 + 0x20);
        do {
          if (*piVar1 != -1) break;
          param_1 = param_1 + 1;
          piVar1 = piVar1 + 2;
        } while (param_1 < 0x400);
        if (param_1 == 0x400) {
          param_1 = FUN_00422fb0((undefined **)0x400);
        }
      }
    }
    if ((puVar5 == PTR_LOOP_0043b38c) ||
       (param_1 = in_stack_00000004, puVar4 = puVar5, in_stack_00000004 < 1)) {
      return param_1;
    }
  } while( true );
}


