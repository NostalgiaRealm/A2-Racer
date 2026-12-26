
/* ==== __amsg_exit @ 0041e3c0 ==== 
 * signature: void __watcall __amsg_exit(int param_1)
 * body: 0041e3c0-0041e3e5
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041e3e6-0041e3e9
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __watcall __amsg_exit(int param_1)

{
  undefined *in_stack_00000004;
  
  if (DAT_0043f510 == 1) {
    FUN_00420b20();
  }
  FUN_00420b60(in_stack_00000004);
  (*(code *)PTR___exit_0043b100)(0xff);
  return;
}


