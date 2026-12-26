
/* ==== FUN_0040bccd @ 0040bccd ==== 
 * signature: undefined __watcall FUN_0040bccd(void)
 * body: 0040bccd-0040be23
 */

void __watcall FUN_0040bccd(void)

{
  float fVar1;
  float fVar2;
  int in_EAX;
  uint uVar3;
  int iVar4;
  
  iVar4 = in_EAX * 0x100;
  uVar3 = *(uint *)(iVar4 + 0x24 + DAT_00473008) & 0x3ff;
  fVar1 = *(float *)(DAT_0047659c + uVar3 * 4);
  fVar2 = *(float *)(DAT_004765a0 + uVar3 * 4);
  *(float *)(iVar4 + 0x58 + DAT_00473008) =
       (*(float *)(iVar4 + 0x88 + DAT_00473008) * fVar2 -
       *(float *)(iVar4 + 0x90 + DAT_00473008) * fVar1) + *(float *)(iVar4 + 4 + DAT_00473008);
  *(float *)(iVar4 + 0x60 + DAT_00473008) =
       *(float *)(iVar4 + 0x90 + DAT_00473008) * fVar2 +
       *(float *)(iVar4 + 0x88 + DAT_00473008) * fVar1 + *(float *)(iVar4 + 0xc + DAT_00473008);
  *(float *)(iVar4 + 100 + DAT_00473008) =
       (*(float *)(iVar4 + 0x94 + DAT_00473008) * fVar2 -
       *(float *)(iVar4 + 0x9c + DAT_00473008) * fVar1) + *(float *)(iVar4 + 4 + DAT_00473008);
  *(float *)(iVar4 + 0x6c + DAT_00473008) =
       *(float *)(iVar4 + 0x9c + DAT_00473008) * fVar2 +
       *(float *)(iVar4 + 0x94 + DAT_00473008) * fVar1 + *(float *)(iVar4 + 0xc + DAT_00473008);
  *(float *)(iVar4 + 0x70 + DAT_00473008) =
       (*(float *)(iVar4 + 0xa0 + DAT_00473008) * fVar2 -
       *(float *)(iVar4 + 0xa8 + DAT_00473008) * fVar1) + *(float *)(iVar4 + 4 + DAT_00473008);
  *(float *)(iVar4 + 0x78 + DAT_00473008) =
       *(float *)(iVar4 + 0xa8 + DAT_00473008) * fVar2 +
       *(float *)(iVar4 + 0xa0 + DAT_00473008) * fVar1 + *(float *)(iVar4 + 0xc + DAT_00473008);
  *(float *)(iVar4 + 0x7c + DAT_00473008) =
       (*(float *)(iVar4 + 0xac + DAT_00473008) * fVar2 -
       *(float *)(iVar4 + 0xb4 + DAT_00473008) * fVar1) + *(float *)(iVar4 + 4 + DAT_00473008);
  *(float *)(iVar4 + 0x84 + DAT_00473008) =
       *(float *)(iVar4 + 0xb4 + DAT_00473008) * fVar2 +
       *(float *)(iVar4 + 0xac + DAT_00473008) * fVar1 + *(float *)(iVar4 + 0xc + DAT_00473008);
  return;
}


