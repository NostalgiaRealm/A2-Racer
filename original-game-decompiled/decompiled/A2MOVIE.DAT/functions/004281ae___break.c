
/* ==== __break @ 004281ae ==== 
 * signature: noreturn undefined __watcall __break(void)
 * body: 004281ae-004281ae
 */

void __watcall __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


