
/* ==== FUN_00425f55 @ 00425f55 ==== 
 * signature: undefined __watcall FUN_00425f55(undefined4 param_1, undefined4 param_2)
 * body: 00425f55-00426037
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_00425f55(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  byte *in_EBX;
  int local_1c;
  byte *local_18;
  
  debugmsg(param_1,param_2,in_EBX);
  iVar5 = 0;
  local_1c = 0;
  do {
    local_18 = (byte *)0x0;
    iVar4 = iVar5 << 5;
    do {
      fVar1 = (float)(int)local_18 * _DAT_0044f9e0;
      *(float *)((int)&DAT_004767d8 + iVar4) = fVar1;
      fVar2 = fVar1 + _DAT_0044f9e0;
      *(float *)((int)&DAT_004767dc + iVar4) = fVar1;
      fVar1 = (float)local_1c * _DAT_0044f9e0;
      *(float *)((int)&DAT_004767e0 + iVar4) = fVar2;
      fVar3 = fVar1 + _DAT_0044f9e0;
      *(float *)((int)&DAT_004767e4 + iVar4) = fVar2;
      *(float *)((int)&DAT_004767e8 + iVar4) = fVar3;
      *(float *)((int)&DAT_004767ec + iVar4) = fVar1;
      *(float *)((int)&DAT_004767f0 + iVar4) = fVar1;
      *(float *)((int)&DAT_004767f4 + iVar4) = fVar3;
      iVar4 = iVar4 + 0x20;
      local_18 = local_18 + 1;
      iVar5 = iVar5 + 1;
    } while ((int)local_18 < 8);
    local_1c = local_1c + 1;
  } while (local_1c < 8);
  debugmsg(iVar4,iVar5,local_18);
  return;
}


