
/* ==== FUN_00436bac @ 00436bac ==== 
 * signature: undefined4 __watcall FUN_00436bac(void)
 * body: 00436bac-00436c0a
 */

undefined4 __watcall FUN_00436bac(void)

{
  uint in_EAX;
  
  if (in_EAX < 8) {
    if (in_EAX < 2) {
      if (in_EAX == 1) {
        return 0x4000;
      }
    }
    else {
      if (in_EAX < 3) {
        return 0x2000;
      }
      if (in_EAX == 4) {
        return 0x1000;
      }
    }
  }
  else {
    if (in_EAX < 9) {
      return 0x800;
    }
    if (in_EAX < 0x18) {
      if (in_EAX == 0x10) {
        return 0x400;
      }
    }
    else {
      if (in_EAX < 0x19) {
        return 0x200;
      }
      if (in_EAX == 0x20) {
        return 0x100;
      }
    }
  }
  return 0xffffff9c;
}


