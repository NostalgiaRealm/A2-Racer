
/* ==== __break @ 004281cb ==== 
 * signature: noreturn undefined __watcall __break(void)
 * body: 004281cb-004281cb
 */

void __watcall __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


