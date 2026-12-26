
/* ==== __ModF @ 0043ec12 ==== 
 * signature: undefined __watcall __ModF(undefined4 param_1, uint * param_2)
 * body: 0043ec12-0043eca1
 */

void __watcall __ModF(uint *param_1,uint *param_2)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  uint uVar5;
  uint uVar6;
  uint extraout_EDX;
  uint *puVar7;
  ushort uVar4;
  
  uVar1 = param_1[1];
  *param_2 = *param_1;
  param_2[1] = uVar1;
  uVar5 = uVar1 & 0x7ff00000;
  puVar7 = param_2;
  if ((uVar5 != 0) && (puVar7 = param_1, uVar5 < 0x43300000)) {
    uVar4 = (ushort)(uVar5 >> 0x14);
    cVar2 = (char)uVar4;
    bVar3 = cVar2 + 1;
    puVar7 = param_2;
    if (0x3fe < uVar4) {
      uVar5 = 0;
      if (bVar3 < 0x15) {
        uVar6 = -0x100000 >> (bVar3 & 0x1f);
      }
      else {
        uVar6 = 0xffffffff;
        uVar5 = -0x80000000 >> (cVar2 - 0x14U & 0x1f);
      }
      param_2[1] = param_2[1] & uVar6;
      *param_2 = *param_2 & uVar5;
      uVar6 = FUN_0043eced(~uVar5 & *param_1,~uVar6 & param_1[1]);
      uVar5 = 0;
      if (extraout_EDX != 0) {
        uVar5 = extraout_EDX | uVar1 & 0x80000000;
      }
      param_1[1] = uVar5;
      *param_1 = uVar6;
      return;
    }
  }
  puVar7[1] = 0;
  *puVar7 = 0;
  return;
}


