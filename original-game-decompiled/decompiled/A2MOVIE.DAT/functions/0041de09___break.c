
/* ==== __break @ 0041de09 ==== 
 * signature: noreturn undefined __watcall __break(void)
 * body: 0041de09-0041de09
 */

void __watcall __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


