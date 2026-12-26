
/* ==== __break @ 004281ac ==== 
 * signature: noreturn undefined __watcall __break(void)
 * body: 004281ac-004281ac
 */

void __watcall __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


