
/* ==== _mbgetcode_ @ 00403cc8 ==== 
 * signature: byte * __watcall _mbgetcode_(undefined4 param_1, uint * param_2)
 * body: 00403cc8-00403d34
 */

byte * __watcall _mbgetcode_(byte *param_1,uint *param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  bool bVar4;
  
  pbVar1 = param_1 + 1;
  if (DAT_00405b30 == 0) {
    *param_2 = (uint)*param_1;
    pbVar3 = pbVar1;
  }
  else {
    bVar2 = *param_1;
    *param_2 = (uint)bVar2;
    pbVar3 = param_1;
    if (bVar2 != 0) {
      if (DAT_00405b30 == 0) {
        bVar4 = true;
      }
      else {
        bVar4 = ((&DAT_00405b35)[(byte)*param_2] & 1) == 0;
      }
      pbVar3 = pbVar1;
      if (!bVar4) {
        if (*pbVar1 != 0) {
          *param_2 = *param_2 << 8 | (uint)*pbVar1;
          return param_1 + 2;
        }
        *param_1 = 0;
        return param_1;
      }
    }
  }
  return pbVar3;
}


