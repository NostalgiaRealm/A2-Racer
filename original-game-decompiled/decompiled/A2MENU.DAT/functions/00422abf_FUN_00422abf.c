
/* ==== FUN_00422abf @ 00422abf ==== 
 * signature: float10 __watcall FUN_00422abf(void)
 * body: 00422abf-00422ac9
 */

float10 __watcall FUN_00422abf(void)

{
  code *pcVar1;
  float10 fVar2;
  
  pcVar1 = (code *)swi(6);
  fVar2 = (float10)(*pcVar1)();
  return fVar2 / fVar2;
}


