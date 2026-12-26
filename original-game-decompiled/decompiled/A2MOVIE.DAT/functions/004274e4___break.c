
/* ==== __break @ 004274e4 ==== 
 * signature: noreturn undefined __watcall __break(void)
 * body: 004274e4-004274e4
 */

void __watcall __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


