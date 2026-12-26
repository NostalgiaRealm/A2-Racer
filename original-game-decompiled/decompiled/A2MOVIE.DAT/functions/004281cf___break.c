
/* ==== __break @ 004281cf ==== 
 * signature: noreturn undefined __watcall __break(void)
 * body: 004281cf-004281cf
 */

void __watcall __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


