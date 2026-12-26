
/* ==== FUN_0040a17d @ 0040a17d ==== 
 * signature: longlong __watcall FUN_0040a17d(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0040a17d-0040a1f6;0040a1fa-0040a40a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040a1f7-0040a1f9
 */

longlong * __watcall FUN_0040a17d(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  float fVar1;
  byte *pbVar2;
  int iVar3;
  undefined2 uVar6;
  longlong *plVar4;
  undefined8 *puVar5;
  int iVar7;
  int *piVar8;
  undefined4 extraout_EDX;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  float10 extraout_ST0;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  piVar8 = (int *)((int)__return_storage_ptr__ * 0x4b + DAT_00476774);
  local_20 = 0.0;
  local_1c = 0.0;
  pbVar10 = *(byte **)(*(int *)(DAT_00476788 + *piVar8 * 9 + 4) + piVar8[1] * 4);
  iVar9 = *(int *)((int)piVar8 + 0x37);
  local_28 = 10000.0;
  local_24 = 10000.0;
  if ((-1 < iVar9) && (iVar9 <= DAT_0047300c)) {
    iVar11 = 0;
    iVar3 = (int)pbVar10 * 0x11;
    iVar12 = 0;
    plVar4 = __return_storage_ptr__;
    for (iVar7 = 0; piVar8 = (int *)(DAT_00480d6c + iVar3), iVar7 < *piVar8; iVar7 = iVar7 + 1) {
      uVar6 = (undefined2)((uint)plVar4 >> 0x10);
      plVar4 = (longlong *)CONCAT22(uVar6,CONCAT11(DAT_004767c8[iVar11 + 0x20],(char)plVar4));
      pbVar2 = *(byte **)(iVar12 + piVar8[1]);
      pbVar10 = pbVar2;
      if (DAT_004767c8[iVar11 + 0x20] != 0) {
        if (*(float *)(DAT_004767c8 + (int)pbVar2 * 0x21) < local_28) {
          local_28 = *(float *)(DAT_004767c8 + (int)pbVar2 * 0x21);
        }
        if (*(float *)(DAT_004767c8 + (int)pbVar2 * 0x21 + 8) < local_24) {
          local_24 = *(float *)(DAT_004767c8 + (int)pbVar2 * 0x21 + 8);
        }
        if (local_20 < *(float *)(DAT_004767c8 + (int)pbVar2 * 0x21)) {
          local_20 = *(float *)(DAT_004767c8 + (int)pbVar2 * 0x21);
        }
        fVar1 = *(float *)(DAT_004767c8 + (int)pbVar2 * 0x21 + 8);
        plVar4 = (longlong *)
                 CONCAT22(uVar6,(ushort)(fVar1 < local_1c) << 8 |
                                (ushort)(NAN(fVar1) || NAN(local_1c)) << 10 |
                                (ushort)(fVar1 == local_1c) << 0xe);
        pbVar10 = DAT_004767c8;
        if (fVar1 >= local_1c && (fVar1 == local_1c) == 0) {
          local_1c = *(float *)(DAT_004767c8 + (int)pbVar2 * 0x21 + 8);
        }
      }
      iVar11 = iVar11 + 0x21;
      iVar12 = iVar12 + 4;
    }
    puVar5 = (undefined8 *)debugmsg(plVar4,__return_storage_ptr__,pbVar10);
    puVar5 = FUN_0042c296(puVar5,extraout_EDX,pbVar10);
    iVar9 = iVar9 * 0x100;
    *(float *)(DAT_00473008 + 0x88 + iVar9) = local_28;
    *(undefined4 *)(iVar9 + 0x8c + DAT_00473008) = 0;
    *(float *)(iVar9 + 0x90 + DAT_00473008) = local_24;
    *(float *)(iVar9 + 0x94 + DAT_00473008) = local_20;
    *(undefined4 *)(iVar9 + 0x98 + DAT_00473008) = 0;
    *(float *)(iVar9 + 0x9c + DAT_00473008) = local_24;
    *(float *)(iVar9 + 0xa0 + DAT_00473008) = local_20;
    *(undefined4 *)(iVar9 + 0xa4 + DAT_00473008) = 0;
    *(float *)(iVar9 + 0xa8 + DAT_00473008) = local_1c;
    *(float *)(iVar9 + 0xac + DAT_00473008) = local_28;
    *(undefined4 *)(iVar9 + 0xb0 + DAT_00473008) = 0;
    *(float *)(iVar9 + 0xb4 + DAT_00473008) = local_1c;
    *(float *)(iVar9 + 0x54 + DAT_00473008) = (float)extraout_ST0;
    debugmsg(puVar5,iVar9,(byte *)__return_storage_ptr__);
    return (longlong *)0x0;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,iVar9,(uint)pbVar10,(byte *)0x461c4000);
}


