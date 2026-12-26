
/* ==== FUN_0041e5b0 @ 0041e5b0 ==== 
 * signature: undefined __watcall FUN_0041e5b0(UINT param_1, int param_2, int param_3)
 * body: 0041e5b0-0041e653
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_0041e5b0(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  undefined4 *extraout_EDX;
  undefined4 *extraout_EDX_00;
  undefined4 *puVar2;
  longlong lVar3;
  UINT in_stack_00000004;
  undefined4 *in_stack_00000008;
  int in_stack_0000000c;
  UINT uExitCode;
  
  if (DAT_0043f55c == 1) {
    uExitCode = in_stack_00000004;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
    param_2 = (int)extraout_EDX;
  }
  _DAT_0043f558 = 1;
  DAT_0043f554 = (undefined1)in_stack_0000000c;
  if (in_stack_00000008 == (undefined4 *)0x0) {
    lVar3 = (ulonglong)(uint)param_2 << 0x20;
    if ((DAT_00440b8c != (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)(DAT_00440b88 + -4), puVar1 = DAT_00440b8c,
       lVar3 = (ulonglong)(uint)param_2 << 0x20, DAT_00440b8c <= puVar2)) {
      do {
        lVar3 = (ulonglong)(uint)param_2 << 0x20;
        if ((code *)*puVar2 != (code *)0x0) {
          lVar3 = (*(code *)*puVar2)();
          puVar1 = DAT_00440b8c;
        }
        param_2 = (int)((ulonglong)lVar3 >> 0x20);
        puVar2 = puVar2 + -1;
      } while (puVar1 <= puVar2);
    }
    in_stack_00000008 =
         (undefined4 *)FUN_0041e660((undefined4 *)lVar3,(undefined4 *)((ulonglong)lVar3 >> 0x20));
    param_2 = (int)extraout_EDX_00;
  }
  FUN_0041e660(in_stack_00000008,(undefined4 *)param_2);
  if (in_stack_0000000c == 0) {
    DAT_0043f55c = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(in_stack_00000004);
  }
  return;
}


