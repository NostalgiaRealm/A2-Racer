
/* ==== __break @ 004281a8 ==== 
 * signature: noreturn undefined __watcall __break(void)
 * body: 004281a8-004281a8
 */

void __watcall __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


