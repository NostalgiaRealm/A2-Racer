
/* ==== __chk8087_ @ 00430c15 ==== 
 * signature: undefined __watcall __chk8087_(void)
 * body: 00430c15-00430c5e
 */

void __watcall __chk8087_(void)

{
  char cVar1;
  
  if (DAT_004596c0 == '\0') {
    DAT_004596c1 = DAT_004596c0;
    cVar1 = __init_8087_();
    if (DAT_004598b8 == '\0') {
      DAT_004596c0 = cVar1;
      DAT_004596c1 = cVar1;
    }
  }
  return;
}


