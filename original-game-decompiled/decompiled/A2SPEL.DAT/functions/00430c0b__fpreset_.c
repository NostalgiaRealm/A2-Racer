
/* ==== _fpreset_ @ 00430c0b ==== 
 * signature: undefined __watcall _fpreset_(void)
 * body: 00430c0b-00430c14
 */

void __watcall _fpreset_(void)

{
  if (DAT_004596c1 == '\0') {
    return;
  }
  if (DAT_004596c1 != '\0') {
    PTR_FUN_00459cc0 = FUN_00430bd1;
    PTR_FUN_00459cc4 = FUN_00430bd6;
  }
  __init_80x87();
  return;
}


