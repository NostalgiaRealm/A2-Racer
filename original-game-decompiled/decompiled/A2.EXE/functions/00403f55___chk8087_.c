
/* ==== __chk8087_ @ 00403f55 ==== 
 * signature: undefined __chk8087_(void)
 * body: 00403f55-00403f55
 */

void __fastcall __chk8087_(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  if (DAT_00405ce4 == '\0') {
    cRam00405ce5 = DAT_00405ce4;
    cVar1 = __init_8087_(param_2);
    if (cRam00405b04 == '\0') {
      DAT_00405ce4 = cVar1;
      cRam00405ce5 = cVar1;
    }
  }
  return;
}


