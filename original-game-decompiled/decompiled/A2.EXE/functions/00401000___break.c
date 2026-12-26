
/* ==== __break @ 00401000 ==== 
 * signature: noreturn undefined __watcall __break(void)
 * body: 00401000-00401000
 */

void __watcall __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


