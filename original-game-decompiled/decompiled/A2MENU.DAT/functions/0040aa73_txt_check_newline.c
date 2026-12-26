
/* ==== txt_check_newline @ 0040aa73 ==== 
 * signature: longlong __watcall txt_check_newline(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0040aa73-0040aaa2
 */

longlong * __watcall
txt_check_newline(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  byte bVar1;
  short sVar2;
  
  sVar2 = 0;
  do {
    bVar1 = *(byte *)((int)__return_storage_ptr__ + (int)sVar2);
    if (bVar1 < 9) {
      if (bVar1 != 0) {
        return (longlong *)0x0;
      }
    }
    else if (9 < bVar1) {
      if (bVar1 < 0xb) {
        return (longlong *)0x1;
      }
      if (bVar1 != 0x20) {
        return (longlong *)0x0;
      }
    }
    sVar2 = sVar2 + 1;
  } while( true );
}


