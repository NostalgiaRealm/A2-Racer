
/* ==== FUN_00420df0 @ 00420df0 ==== 
 * signature: uint __watcall FUN_00420df0(int * param_1)
 * body: 00420df0-00420edb
 */

uint __watcall FUN_00420df0(int *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  DWORD in_EBX;
  undefined *puVar4;
  undefined4 *in_stack_00000004;
  
  uVar2 = in_stack_00000004[3];
  if (((uVar2 & 0x83) != 0) && ((uVar2 & 0x40) == 0)) {
    if ((uVar2 & 2) != 0) {
      in_stack_00000004[3] = uVar2 | 0x20;
      return 0xffffffff;
    }
    in_stack_00000004[3] = (int *)(uVar2 | 1);
    if ((uVar2 & 0x10c) == 0) {
      FUN_00423ec0((int *)(uVar2 | 1));
    }
    else {
      *in_stack_00000004 = in_stack_00000004[2];
    }
    iVar3 = FUN_00420ee0(in_stack_00000004[4],(char *)in_stack_00000004[2],in_EBX);
    in_stack_00000004[1] = iVar3;
    if ((iVar3 != 0) && (iVar3 != -1)) {
      if ((in_stack_00000004[3] & 0x82) == 0) {
        uVar2 = in_stack_00000004[4];
        if (uVar2 == 0xffffffff) {
          puVar4 = &DAT_0043b2c8;
        }
        else {
          puVar4 = (undefined *)((&DAT_00440a80)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 8);
        }
        if ((puVar4[4] & 0x82) == 0x82) {
          in_stack_00000004[3] = in_stack_00000004[3] | 0x2000;
        }
      }
      if (((in_stack_00000004[6] == 0x200) && ((in_stack_00000004[3] & 8) != 0)) &&
         ((in_stack_00000004[3] & 0x400) == 0)) {
        in_stack_00000004[6] = 0x1000;
      }
      in_stack_00000004[1] = iVar3 + -1;
      bVar1 = *(byte *)*in_stack_00000004;
      *in_stack_00000004 = (byte *)*in_stack_00000004 + 1;
      return (uint)bVar1;
    }
    in_stack_00000004[1] = 0;
    in_stack_00000004[3] = in_stack_00000004[3] | (-(uint)(iVar3 != 0) & 0x10) + 0x10;
  }
  return 0xffffffff;
}


