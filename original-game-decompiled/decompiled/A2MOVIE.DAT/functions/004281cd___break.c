
/* ==== __break @ 004281cd ==== 
 * signature: noreturn undefined __watcall __break(void)
 * body: 004281cd-004281cd
 */

void __watcall __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


