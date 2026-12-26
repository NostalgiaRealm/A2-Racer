
/* ==== __break @ 004281c6 ==== 
 * signature: noreturn undefined __watcall __break(void)
 * body: 004281c6-004281c6
 */

void __watcall __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


