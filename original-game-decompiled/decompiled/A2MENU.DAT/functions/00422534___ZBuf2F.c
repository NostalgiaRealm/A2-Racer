
/* ==== __ZBuf2F @ 00422534 ==== 
 * signature: undefined __watcall __ZBuf2F(undefined4 param_1, undefined8 * param_2)
 * body: 00422534-0042257e
 */

void __watcall __ZBuf2F(byte *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 extraout_EDX;
  bool bVar8;
  bool bVar9;
  
  uVar7 = 0;
  uVar6 = 0;
  while( true ) {
    if (*param_1 == 0) break;
    bVar8 = CARRY4(uVar6,uVar6);
    uVar1 = uVar6 * 2;
    bVar9 = CARRY4(uVar6 * 4,uVar6);
    uVar3 = uVar6 * 5;
    uVar2 = uVar6 * 10;
    uVar4 = *param_1 & 0xffffff0f;
    uVar6 = uVar2 + uVar4;
    uVar7 = (uVar7 * 5 + (uint)bVar8 * 2 + (uint)CARRY4(uVar1,uVar1) + (uint)bVar9) * 2 +
            (uint)CARRY4(uVar3,uVar3) + (uint)CARRY4(uVar2,uVar4);
    param_1 = param_1 + 1;
  }
  uVar5 = FUN_0042257f(uVar6,uVar7);
  *(undefined4 *)((int)param_2 + 4) = extraout_EDX;
  *(undefined4 *)param_2 = uVar5;
  return;
}


