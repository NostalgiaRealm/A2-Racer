
/* ==== FixedPoint_Format_ @ 0041d4fb ==== 
 * signature: undefined __watcall FixedPoint_Format_(undefined4 param_1, uint param_2)
 * body: 0041d4fb-0041d5ef
 */

void __watcall FixedPoint_Format_(char *param_1,uint param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  int in_EBX;
  undefined4 local_10;
  
  pcVar2 = param_1;
  local_10 = param_2;
  if ((int)param_2 < 0) {
    local_10 = -param_2;
    pcVar2 = param_1 + 1;
    *param_1 = '-';
  }
  if (*(int *)(in_EBX + 8) == -1) {
    *(undefined4 *)(in_EBX + 8) = 4;
  }
  itoa_(local_10 >> 0x10,pcVar2);
  pcVar4 = pcVar2;
  do {
    pcVar3 = pcVar4;
    pcVar4 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  if (*(int *)(in_EBX + 8) != 0) {
    *pcVar3 = '.';
    for (iVar1 = 0; iVar1 < *(int *)(in_EBX + 8); iVar1 = iVar1 + 1) {
      local_10 = local_10 & 0xffff;
      uVar5 = local_10 * 10;
      local_10._2_1_ = (char)(uVar5 >> 0x10);
      *pcVar4 = local_10._2_1_ + '0';
      pcVar4 = pcVar4 + 1;
      local_10 = uVar5;
    }
    *pcVar4 = '\0';
    pcVar3 = pcVar4;
  }
  if ((local_10 & 0x8000) != 0) {
    while (pcVar3 != pcVar2) {
      pcVar4 = pcVar3 + -1;
      if (*pcVar4 == '.') {
        pcVar4 = pcVar3 + -2;
      }
      if (*pcVar4 != '9') {
        *pcVar4 = *pcVar4 + '\x01';
        return;
      }
      *pcVar4 = '0';
      pcVar3 = pcVar4;
    }
    *pcVar2 = '1';
    pcVar2 = pcVar2 + 1;
    do {
      pcVar4 = pcVar2;
      pcVar2 = pcVar4 + 1;
    } while (*pcVar4 == '0');
    if (*pcVar4 == '.') {
      *pcVar4 = '0';
      pcVar4[1] = '.';
      for (pcVar4 = pcVar4 + 2; *pcVar4 == '0'; pcVar4 = pcVar4 + 1) {
      }
    }
    *pcVar4 = '0';
    pcVar4[1] = '\0';
  }
  return;
}


