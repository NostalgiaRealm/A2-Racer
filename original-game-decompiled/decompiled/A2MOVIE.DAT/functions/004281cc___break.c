
/* ==== __break @ 004281cc ==== 
 * signature: noreturn undefined __watcall __break(void)
 * body: 004281cc-004281cc
 */

void __watcall __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


