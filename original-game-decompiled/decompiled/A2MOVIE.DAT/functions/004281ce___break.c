
/* ==== __break @ 004281ce ==== 
 * signature: noreturn undefined __watcall __break(void)
 * body: 004281ce-004281ce
 */

void __watcall __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


