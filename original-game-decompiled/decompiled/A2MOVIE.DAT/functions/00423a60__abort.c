
/* ==== _abort @ 00423a60 ==== 
 * signature: noreturn void __watcall _abort(void)
 * body: 00423a60-00423a7a
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00423a7b-00423a7e
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __watcall _abort(void)

{
  undefined *in_EAX;
  int iVar1;
  
  iVar1 = FUN_00420b60(in_EAX);
  iVar1 = FUN_00425bd0(iVar1);
                    /* WARNING: Subroutine does not return */
  __exit(iVar1);
}


