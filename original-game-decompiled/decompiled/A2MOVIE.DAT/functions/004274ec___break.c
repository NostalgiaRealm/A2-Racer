
/* ==== __break @ 004274ec ==== 
 * signature: noreturn undefined __watcall __break(void)
 * body: 004274ec-004274ec
 */

void __watcall __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


