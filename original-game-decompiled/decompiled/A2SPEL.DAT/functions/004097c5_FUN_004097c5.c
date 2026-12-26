
/* ==== FUN_004097c5 @ 004097c5 ==== 
 * signature: undefined __watcall FUN_004097c5(void)
 * body: 004097c5-004099bd
 */

void __watcall FUN_004097c5(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_ESI;
  int local_4c;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_2c;
  uint local_28;
  
  iVar4 = (DAT_00458c5c % 1000) % 100;
  iVar5 = (iVar4 % 10) * 8;
  iVar2 = ((DAT_00458c5c % 1000) / 100) * 8;
  iVar3 = (DAT_00458c5c / 1000) * 8;
  iVar4 = (iVar4 / 10) * 8;
  if (DAT_00458c28 == 0) {
    local_2c = *(uint *)(*(int *)(DAT_004770e8 + 0x164) + 4);
    iVar1 = *(int *)(DAT_004770e8 + 0xb0);
    local_28 = *(uint *)(iVar3 + 4 + iVar1);
    local_3c = *(uint *)(iVar2 + 4 + iVar1);
    unaff_ESI = 0x36;
    local_38 = *(uint *)(iVar4 + 4 + iVar1);
    local_4c = 0x2e;
    local_34 = *(uint *)(iVar1 + iVar5 + 4);
  }
  else if (DAT_00458c28 == 1) {
    local_2c = *(uint *)(*(int *)(DAT_004770e8 + 0x170) + 4);
    iVar1 = *(int *)(DAT_004770e8 + 200);
    local_28 = *(uint *)(iVar3 + 4 + iVar1);
    local_3c = *(uint *)(iVar2 + 4 + iVar1);
    unaff_ESI = 0x1c;
    local_38 = *(uint *)(iVar4 + 4 + iVar1);
    local_4c = 0x17;
    local_34 = *(uint *)(iVar1 + iVar5 + 4);
  }
  set_mem_image(local_4c,local_2c,2);
  set_mem_image(unaff_ESI,local_28,0);
  set_mem_image(unaff_ESI,local_3c,0);
  set_mem_image(unaff_ESI,local_38,0);
  set_mem_image(unaff_ESI,local_34,0);
  return;
}


