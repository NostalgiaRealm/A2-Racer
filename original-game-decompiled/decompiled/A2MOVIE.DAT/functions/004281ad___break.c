
/* ==== __break @ 004281ad ==== 
 * signature: noreturn undefined __watcall __break(void)
 * body: 004281ad-004281ad
 */

void __watcall __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


