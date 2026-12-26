
/* ==== parse_offset_ @ 0041f228 ==== 
 * signature: byte * __watcall parse_offset_(undefined4 param_1, byte * param_2)
 * body: 0041f228-0041f350
 */

byte * __watcall parse_offset_(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int *in_EBX;
  byte *pbVar4;
  byte *pbVar5;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  byte *local_14;
  
  pbVar4 = param_1;
  if (*param_1 == 0x3a) {
    param_1 = param_1 + 1;
    pbVar4 = param_1;
  }
  for (; ((((bVar1 = *param_1, bVar1 != 0 && (bVar1 != 0x2c)) && (bVar1 != 0x2d)) && (bVar1 != 0x2b)
          ) && ((bVar1 < 0x30 || (0x39 < bVar1)))); param_1 = param_1 + 1) {
  }
  local_18 = (int)param_1 - (int)pbVar4;
  if (0x1e < (int)local_18) {
    local_18 = 0x1e;
  }
  pbVar5 = param_2;
  for (uVar2 = local_18 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined4 *)pbVar5 = *(undefined4 *)pbVar4;
    pbVar4 = pbVar4 + 4;
    pbVar5 = pbVar5 + 4;
  }
  for (uVar2 = local_18 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pbVar5 = *pbVar4;
    pbVar4 = pbVar4 + 1;
    pbVar5 = pbVar5 + 1;
  }
  param_2[local_18] = 0;
  iVar3 = 0;
  if (bVar1 == 0x2d) {
    iVar3 = 1;
  }
  else if (bVar1 != 0x2b) goto LAB_0041f2c2;
  param_1 = param_1 + 1;
LAB_0041f2c2:
  if ((0x2f < *param_1) && (*param_1 < 0x3a)) {
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_14 = param_2;
    param_1 = (byte *)parse_time_(param_1,&local_1c);
    if ((*param_1 == 0x3a) &&
       (param_1 = (byte *)parse_time_(param_1 + 1,&local_20), *param_1 == 0x3a)) {
      param_1 = (byte *)parse_time_(param_1 + 1,&local_24);
    }
    local_24 = local_24 + (local_20 + local_1c * 0x3c) * 0x3c;
    *in_EBX = local_24;
    if (iVar3 != 0) {
      *in_EBX = -local_24;
    }
  }
  return param_1;
}


