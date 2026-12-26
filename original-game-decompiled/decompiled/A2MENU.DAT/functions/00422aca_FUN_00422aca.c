
/* ==== FUN_00422aca @ 00422aca ==== 
 * signature: float10 __watcall FUN_00422aca(void)
 * body: 00422aca-00422ad4
 */

float10 __watcall FUN_00422aca(void)

{
  code *pcVar1;
  float10 fVar2;
  
  pcVar1 = (code *)swi(6);
  fVar2 = (float10)(*pcVar1)();
  return fVar2 / fVar2;
}


