
/* ==== __break @ 004281ab ==== 
 * signature: noreturn undefined __watcall __break(void)
 * body: 004281ab-004281ab
 */

void __watcall __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


