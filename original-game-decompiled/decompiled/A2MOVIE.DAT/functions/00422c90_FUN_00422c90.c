
/* ==== FUN_00422c90 @ 00422c90 ==== 
 * signature: DWORD __watcall FUN_00422c90(undefined4 * param_1)
 * body: 00422c90-00422e30
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __watcall FUN_00422c90(undefined4 *param_1)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  DWORD DVar4;
  char *pcVar5;
  LONG in_EDX;
  LONG extraout_EDX;
  DWORD DVar6;
  int iVar7;
  char *pcVar8;
  undefined4 *in_stack_00000004;
  DWORD local_8;
  DWORD local_4;
  
  uVar1 = in_stack_00000004[1];
  DVar6 = in_stack_00000004[4];
  if ((int)uVar1 < 0) {
    in_stack_00000004[1] = 0;
  }
  local_4 = FUN_00422bd0(uVar1,in_EDX,DVar6);
  if ((int)local_4 < 0) {
    return 0xffffffff;
  }
  uVar1 = in_stack_00000004[3];
  if ((uVar1 & 0x108) == 0) {
    return local_4 - in_stack_00000004[1];
  }
  pcVar8 = (char *)*in_stack_00000004;
  pcVar2 = (char *)in_stack_00000004[2];
  local_8 = (int)pcVar8 - (int)pcVar2;
  iVar3 = (int)DVar6 >> 5;
  if ((uVar1 & 3) == 0) {
    if ((uVar1 & 0x80) == 0) {
      _DAT_0043f514 = 0x16;
      return 0xffffffff;
    }
  }
  else {
    pcVar5 = pcVar2;
    if ((*(byte *)((&DAT_00440a80)[iVar3] + 4 + (DVar6 & 0x1f) * 8) & 0x80) != 0) {
      for (; pcVar5 < pcVar8; pcVar5 = pcVar5 + 1) {
        if (*pcVar5 == '\n') {
          local_8 = local_8 + 1;
        }
      }
    }
  }
  if (local_4 == 0) {
    return local_8;
  }
  if ((*(byte *)(in_stack_00000004 + 3) & 1) == 0) goto LAB_00422e05;
  if (in_stack_00000004[1] == 0) {
    return local_4;
  }
  pcVar8 = pcVar8 + (in_stack_00000004[1] - (int)pcVar2);
  iVar7 = (DVar6 & 0x1f) * 8;
  if ((*(byte *)(iVar7 + 4 + (&DAT_00440a80)[iVar3]) & 0x80) != 0) {
    DVar4 = FUN_00422bd0((&DAT_00440a80)[iVar3],local_8,DVar6);
    if (DVar4 == local_4) {
      pcVar5 = (char *)in_stack_00000004[2];
      pcVar2 = pcVar5 + (int)pcVar8;
      for (; pcVar5 < pcVar2; pcVar5 = pcVar5 + 1) {
        if (*pcVar5 == '\n') {
          pcVar8 = pcVar8 + 1;
        }
      }
      if ((in_stack_00000004[3] & 0x2000) != 0) {
LAB_00422dfc:
        pcVar8 = pcVar8 + 1;
      }
    }
    else {
      FUN_00422bd0(DVar4,extraout_EDX,DVar6);
      if (((pcVar8 < (char *)0x201) && ((in_stack_00000004[3] & 8) != 0)) &&
         ((in_stack_00000004[3] & 0x400) == 0)) {
        pcVar8 = (char *)0x200;
      }
      else {
        pcVar8 = (char *)in_stack_00000004[6];
      }
      if ((*(byte *)(iVar7 + 4 + (&DAT_00440a80)[iVar3]) & 4) != 0) goto LAB_00422dfc;
    }
  }
  local_4 = local_4 - (int)pcVar8;
LAB_00422e05:
  return local_4 + local_8;
}


