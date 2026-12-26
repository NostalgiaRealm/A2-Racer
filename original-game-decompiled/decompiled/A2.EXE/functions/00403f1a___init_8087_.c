
/* ==== __init_8087_ @ 00403f1a ==== 
 * signature: undefined __init_8087_(void)
 * body: 00403f1a-00403f1a
 */

void __init_8087_(void)

{
  if (cRam00405ce5 != '\0') {
    PTR_FUN_00405a4c = &UNK_00403f11;
    PTR_FUN_00405a50 = &UNK_00403f16;
  }
  __init_80x87();
  return;
}


