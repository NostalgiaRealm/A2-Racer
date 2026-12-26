
/* ==== release_mouse @ 00410831 ==== 
 * signature: undefined4 __watcall release_mouse(void)
 * body: 00410831-0041084d
 */

undefined4 __watcall release_mouse(void)

{
  if (DAT_004382e4 == 0) {
    return 0;
  }
  DAT_004382e4 = 0;
  return 1;
}


