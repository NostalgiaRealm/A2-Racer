
/* ==== sprintf_ @ 0040a40f ==== 
 * signature: undefined sprintf_(void)
 * body: 0040a40f-0040a40f
 */

void sprintf_(void)

{
  if (DAT_0043ea48 != (char *)0x0) {
    FUN_00408060(DAT_0043ea48);
    (**(code **)(*DAT_0043ea28 + 8))(DAT_0043ea28);
    DAT_0043ea48 = (char *)0x0;
  }
  if (DAT_0043ee80 != 0) {
    (**(code **)(*DAT_0043ee78 + 8))(DAT_0043ee78);
    DAT_0043ee80 = 0;
  }
  return;
}


