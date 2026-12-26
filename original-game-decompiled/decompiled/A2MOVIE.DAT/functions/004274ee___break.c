
/* ==== __break @ 004274ee ==== 
 * signature: noreturn undefined __watcall __break(void)
 * body: 004274ee-004274ee
 */

void __watcall __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


