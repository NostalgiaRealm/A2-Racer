
/* ==== _mbsnbcat_ @ 004204cb ==== 
 * signature: byte * __watcall _mbsnbcat_(undefined4 param_1, byte * param_2)
 * body: 004204cb-004205bc
 */

byte * __watcall _mbsnbcat_(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint in_EBX;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  
  if (DAT_00436504 == 0) {
    strncat_(param_1,(char *)param_2);
  }
  else {
    pbVar6 = param_1;
    if (*param_1 != 0) {
      do {
        pbVar7 = pbVar6;
        if (*pbVar6 == 0) goto LAB_0042050d;
        if (*pbVar6 == 0) break;
        pbVar7 = pbVar6 + 1;
        if (*pbVar7 == 0) goto LAB_0042050d;
        pbVar6 = pbVar6 + 2;
      } while (*pbVar7 != 0);
      pbVar7 = (byte *)0x0;
LAB_0042050d:
      pbVar6 = pbVar7 + -1;
      for (pbVar2 = param_1; pbVar5 = param_1, *pbVar2 != 0; pbVar2 = pbVar2 + uVar3 + 1) {
        if (pbVar2 == pbVar6) {
          if (DAT_00436504 == 0) {
            bVar8 = true;
          }
          else {
            bVar8 = ((&DAT_00436509)[*pbVar6] & 1) == 0;
          }
          pbVar5 = pbVar6;
          if (!bVar8) break;
        }
        if (DAT_00436504 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = (uint)((&DAT_00436509)[*pbVar2] & 1);
        }
      }
      param_1 = pbVar5;
      if (pbVar5 != pbVar6) {
        param_1 = pbVar7;
      }
    }
    uVar3 = 0xffffffff;
    pbVar6 = param_1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      bVar1 = *pbVar6;
      pbVar6 = pbVar6 + 1;
    } while (bVar1 != 0);
    pbVar6 = param_1 + (~uVar3 - 1);
    for (uVar4 = in_EBX >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pbVar6 = *(undefined4 *)param_2;
      param_2 = param_2 + 4;
      pbVar6 = pbVar6 + 4;
    }
    for (uVar4 = in_EBX & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pbVar6 = *param_2;
      param_2 = param_2 + 1;
      pbVar6 = pbVar6 + 1;
    }
    (param_1 + (~uVar3 - 1))[in_EBX] = 0;
  }
  return param_1;
}


