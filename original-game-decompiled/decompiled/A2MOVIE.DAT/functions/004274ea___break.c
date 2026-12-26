
/* ==== __break @ 004274ea ==== 
 * signature: noreturn undefined __watcall __break(void)
 * body: 004274ea-004274ea
 */

void __watcall __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


