
/* ==== FUN_0043bf0b @ 0043bf0b ==== 
 * signature: float10 __watcall FUN_0043bf0b(void)
 * body: 0043bf0b-0043bf15
 */

float10 __watcall FUN_0043bf0b(void)

{
  code *pcVar1;
  float10 fVar2;
  
  pcVar1 = (code *)swi(6);
  fVar2 = (float10)(*pcVar1)();
  return fVar2 / fVar2;
}


