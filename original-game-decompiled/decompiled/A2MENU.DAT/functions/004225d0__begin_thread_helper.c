
/* ==== _begin_thread_helper @ 004225d0 ==== 
 * signature: undefined __watcall _begin_thread_helper(undefined4 * param_1)
 * body: 004225d0-0042267b
 */

/* WARNING: Unable to track spacebase fully for stack */

void __watcall _begin_thread_helper(undefined4 *param_1)

{
  undefined4 uVar1;
  longlong *plVar2;
  int iVar3;
  int *piVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar5;
  undefined4 *in_stack_00000004;
  undefined4 uStackY_24;
  longlong local_1c;
  code *local_14;
  undefined4 local_10;
  
  local_14 = (code *)*in_stack_00000004;
  local_10 = *(undefined4 *)in_stack_00000004[5];
  if (DAT_00442880 == 0) {
    iVar3 = -(DAT_0043660c + 3 & 0xfffffffc);
    *(undefined4 *)(&stack0xffffffe0 + iVar3) = 0x422610;
    uVar5 = DAT_0043660c;
    memset_(&local_1c,0);
    *(undefined4 *)(&stack0xffffffe0 + iVar3) = 0x422617;
    plVar2 = __NTAddThread_(&local_1c,extraout_EDX,uVar5);
    if (plVar2 == (longlong *)0x0) {
      *(undefined4 *)(&stack0xffffffe0 + iVar3) = local_10;
      *(undefined4 *)((int)&uStackY_24 + iVar3) = 0x422624;
      CloseHandle(*(HANDLE *)(&stack0xffffffe0 + iVar3));
      return;
    }
  }
  uVar1 = local_10;
  iVar3 = (*(code *)PTR___SingleThread__00435f98)();
  *(undefined4 *)(iVar3 + 0xde) = uVar1;
  iVar3 = 0;
  if (*(int *)(extraout_ECX + 0xc) != 0) {
    iVar3 = ((uint)(&stack0x00000fe3 + -*(int *)(extraout_ECX + 0xc)) >> 8 & 0xfffff0) << 8;
  }
  piVar4 = (int *)(*(code *)PTR___SingleThread__00435f98)();
  *piVar4 = iVar3;
  uStackY_24 = 0x42265e;
  SetEvent(*(HANDLE *)(extraout_ECX_00 + 0x10));
  __NewExceptionHandler_(&local_1c,extraout_EDX_00);
  (*(code *)PTR___SigInit__00435fd8)();
  (*local_14)();
  _endthread_();
  return;
}


