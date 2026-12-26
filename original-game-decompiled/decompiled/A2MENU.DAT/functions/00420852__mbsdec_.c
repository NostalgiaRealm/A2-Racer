
/* ==== _mbsdec_ @ 00420852 ==== 
 * signature: byte * __watcall _mbsdec_(undefined4 param_1, byte * param_2)
 * body: 00420852-004208d7
 */

/* WARNING: Removing unreachable block (ram,0x0042088c) */

byte * __watcall _mbsdec_(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  bool bVar2;
  
  if (param_1 < param_2) {
    pbVar1 = param_2 + -1;
    if (DAT_00436504 != 0) {
      if (((&DAT_00436509)[*pbVar1] & 1) == 0) {
        do {
          pbVar1 = pbVar1 + -1;
          if (pbVar1 < param_1) break;
          if (DAT_00436504 == 0) {
            bVar2 = true;
          }
          else {
            bVar2 = ((&DAT_00436509)[*pbVar1] & 1) == 0;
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


