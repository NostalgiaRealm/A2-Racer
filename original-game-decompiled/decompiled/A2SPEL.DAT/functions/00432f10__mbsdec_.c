
/* ==== _mbsdec_ @ 00432f10 ==== 
 * signature: byte * __watcall _mbsdec_(undefined4 param_1, byte * param_2)
 * body: 00432f10-00432f95
 */

/* WARNING: Removing unreachable block (ram,0x00432f4a) */

byte * __watcall _mbsdec_(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  bool bVar2;
  
  if (param_1 < param_2) {
    pbVar1 = param_2 + -1;
    if (DAT_00459bb4 != 0) {
      if (((&DAT_00459bb9)[*pbVar1] & 1) == 0) {
        do {
          pbVar1 = pbVar1 + -1;
          if (pbVar1 < param_1) break;
          if (DAT_00459bb4 == 0) {
            bVar2 = true;
          }
          else {
            bVar2 = ((&DAT_00459bb9)[*pbVar1] & 1) == 0;
          }
        } while (!bVar2);
        pbVar1 = param_2 + (-1 - ((int)param_2 - (int)pbVar1) % 2);
      }
      else {
        pbVar1 = param_2 + -2;
      }
    }
  }
  else {
    pbVar1 = (byte *)0x0;
  }
  return pbVar1;
}


