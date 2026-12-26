
/* ==== __break @ 004281af ==== 
 * signature: noreturn undefined __watcall __break(void)
 * body: 004281af-004281af
 */

void __watcall __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


