
/* ==== __break @ 0041de07 ==== 
 * signature: noreturn undefined __watcall __break(void)
 * body: 0041de07-0041de07
 */

void __watcall __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


