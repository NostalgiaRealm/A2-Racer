
/* ==== release_mouse @ 0041760d ==== 
 * signature: undefined4 __watcall release_mouse(void)
 * body: 0041760d-00417629
 */

undefined4 __watcall release_mouse(void)

{
  if (DAT_00476134 == 0) {
    return 0;
  }
  DAT_00476134 = 0;
  return 1;
}


