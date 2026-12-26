
/* ==== FUN_0041e540 @ 0041e540 ==== 
 * signature: undefined __watcall FUN_0041e540(void)
 * body: 0041e540-0041e56f
 */

void __watcall FUN_0041e540(void)

{
  undefined4 *puVar1;
  undefined4 *in_EDX;
  undefined4 *extraout_EDX;
  undefined8 uVar2;
  
  puVar1 = (undefined4 *)0x0;
  if (PTR___fpmath_0043b118 != (undefined *)0x0) {
    uVar2 = (*(code *)PTR___fpmath_0043b118)();
    in_EDX = (undefined4 *)((ulonglong)uVar2 >> 0x20);
    puVar1 = (undefined4 *)uVar2;
  }
  puVar1 = (undefined4 *)FUN_0041e660(puVar1,in_EDX);
  FUN_0041e660(puVar1,extraout_EDX);
  return;
}


