
/* ==== __break @ 004274eb ==== 
 * signature: noreturn undefined __watcall __break(void)
 * body: 004274eb-004274eb
 */

void __watcall __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


