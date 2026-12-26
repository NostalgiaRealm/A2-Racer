
/* ==== FUN_00420b20 @ 00420b20 ==== 
 * signature: undefined __watcall FUN_00420b20(void)
 * body: 00420b20-00420b5c
 */

void __watcall FUN_00420b20(void)

{
  undefined *puVar1;
  
  if ((DAT_0043f510 == (undefined *)0x1) ||
     ((DAT_0043f510 == (undefined *)0x0 && (DAT_0043b104 == 1)))) {
    FUN_00420b60(DAT_0043f510);
    puVar1 = (undefined *)0x0;
    if (DAT_0043f8c8 != (code *)0x0) {
      puVar1 = (undefined *)(*DAT_0043f8c8)();
    }
    FUN_00420b60(puVar1);
  }
  return;
}


