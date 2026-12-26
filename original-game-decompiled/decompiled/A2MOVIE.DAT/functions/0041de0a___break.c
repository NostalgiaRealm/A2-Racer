
/* ==== __break @ 0041de0a ==== 
 * signature: noreturn undefined __watcall __break(void)
 * body: 0041de0a-0041de0a
 */

void __watcall __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


