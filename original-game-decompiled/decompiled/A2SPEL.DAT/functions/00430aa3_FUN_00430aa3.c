
/* ==== FUN_00430aa3 @ 00430aa3 ==== 
 * signature: undefined __watcall FUN_00430aa3(void)
 * body: 00430aa3-00430ab7
 */

void __watcall FUN_00430aa3(void)

{
  unkbyte10 in_ST0;
  
  if ((DAT_004598cc & 1) == 0) {
    fptan(in_ST0);
  }
  else {
    FUN_00436e4c();
  }
  return;
}


