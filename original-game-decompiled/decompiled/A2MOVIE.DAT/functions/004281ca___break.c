
/* ==== __break @ 004281ca ==== 
 * signature: noreturn undefined __watcall __break(void)
 * body: 004281ca-004281ca
 */

void __watcall __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


