
/* ==== __break @ 004274e5 ==== 
 * signature: noreturn undefined __watcall __break(void)
 * body: 004274e5-004274e5
 */

void __watcall __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


