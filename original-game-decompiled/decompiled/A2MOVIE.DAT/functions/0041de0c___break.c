
/* ==== __break @ 0041de0c ==== 
 * signature: noreturn undefined __watcall __break(void)
 * body: 0041de0c-0041de0c
 */

void __watcall __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


