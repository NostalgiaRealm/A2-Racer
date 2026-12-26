
/* ==== _fpreset_ @ 00403f4b ==== 
 * signature: undefined _fpreset_(void)
 * body: 00403f4b-00403f4b
 */

void _fpreset_(void)

{
  if (cRam00405ce5 == '\0') {
    return;
  }
  if (cRam00405ce5 != '\0') {
    PTR_FUN_00405a4c = &UNK_00403f11;
    PTR_FUN_00405a50 = &UNK_00403f16;
  }
  __init_80x87();
  return;
}


