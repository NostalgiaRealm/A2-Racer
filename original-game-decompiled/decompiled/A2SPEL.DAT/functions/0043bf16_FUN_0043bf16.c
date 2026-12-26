
/* ==== FUN_0043bf16 @ 0043bf16 ==== 
 * signature: float10 __watcall FUN_0043bf16(void)
 * body: 0043bf16-0043bf20
 */

float10 __watcall FUN_0043bf16(void)

{
  code *pcVar1;
  float10 fVar2;
  
  pcVar1 = (code *)swi(6);
  fVar2 = (float10)(*pcVar1)();
  return fVar2 / fVar2;
}


