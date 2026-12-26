
/* ==== __init_8087_ @ 00430bda ==== 
 * signature: undefined __watcall __init_8087_(void)
 * body: 00430bda-00430c0a
 */

void __watcall __init_8087_(void)

{
  if (DAT_004596c1 != '\0') {
    PTR_FUN_00459cc0 = FUN_00430bd1;
    PTR_FUN_00459cc4 = FUN_00430bd6;
  }
  __init_80x87();
  return;
}


