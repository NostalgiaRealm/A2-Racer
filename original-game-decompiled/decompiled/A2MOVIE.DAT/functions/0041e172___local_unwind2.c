
/* ==== __local_unwind2 @ 0041e172 ==== 
 * signature: undefined __watcall __local_unwind2(int param_1, int param_2)
 * body: 0041e172-0041e1d9
 * note: Library Function - Single Match  __local_unwind2  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __watcall __local_unwind2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_stack_00000004;
  int in_stack_00000008;
  void *pvStack_1c;
  code *pcStack_18;
  undefined4 local_14;
  
  pcStack_18 = FUN_0041e150;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  while( true ) {
    iVar1 = *(int *)(in_stack_00000004 + 8);
    iVar2 = *(int *)(in_stack_00000004 + 0xc);
    if ((iVar2 == -1) || (iVar2 == in_stack_00000008)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(in_stack_00000004 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_0041e206();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  ExceptionList = pvStack_1c;
  return;
}


