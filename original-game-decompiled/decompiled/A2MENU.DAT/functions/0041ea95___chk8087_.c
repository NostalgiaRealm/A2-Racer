
/* ==== __chk8087_ @ 0041ea95 ==== 
 * signature: undefined __chk8087_(void)
 * body: 0041ea95-0041ea95
 */

void __fastcall __chk8087_(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  if (DAT_00435f90 == '\0') {
    DAT_00435f91 = DAT_00435f90;
    cVar1 = __init_8087_(param_2);
    if (cRam004363cc == '\0') {
      DAT_00435f90 = cVar1;
      DAT_00435f91 = cVar1;
    }
  }
  return;
}


