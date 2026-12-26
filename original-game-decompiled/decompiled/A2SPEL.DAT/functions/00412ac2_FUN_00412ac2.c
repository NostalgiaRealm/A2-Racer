
/* ==== FUN_00412ac2 @ 00412ac2 ==== 
 * signature: undefined __watcall FUN_00412ac2(void)
 * body: 00412ac2-00412b05;00412b09-00412bde
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00412b06-00412b08
 */

void __watcall FUN_00412ac2(void)

{
  uint uVar1;
  undefined8 *__return_storage_ptr__;
  longlong *__return_storage_ptr___00;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  uint uVar6;
  uint extraout_EDX;
  int iVar7;
  int extraout_EDX_00;
  int extraout_EDX_01;
  uint uVar8;
  char cVar9;
  uint in_EBX;
  int iVar10;
  int iVar11;
  uint local_1c;
  
  pbVar5 = (byte *)0x1b;
  __return_storage_ptr__ = (undefined8 *)(DAT_0047657c / 0x1b);
  __return_storage_ptr___00 = FUN_004126a8(__return_storage_ptr__,0x14,in_EBX);
  if (__return_storage_ptr___00 == (longlong *)0x0) {
    puVar2 = (undefined8 *)((DAT_0047657c + -0x28) / (int)__return_storage_ptr__);
    iVar7 = (DAT_0047657c + -0x28) % (int)__return_storage_ptr__;
    iVar11 = 0x14;
    puVar3 = puVar2;
    puVar4 = __return_storage_ptr__;
    local_1c = extraout_EDX;
    for (iVar10 = 0; iVar10 < (int)__return_storage_ptr__; iVar10 = iVar10 + 1) {
      puVar3 = rand_(puVar3,iVar7,puVar4);
      iVar7 = iVar11;
      puVar3 = rand_((undefined8 *)((int)puVar3 / 10),(int)puVar3 % 10,10);
      uVar6 = iVar7 - extraout_EDX_01;
      puVar4 = (undefined8 *)((int)puVar3 / 4);
      iVar7 = (int)puVar3 % 4;
      if (iVar7 == 3) {
        iVar7 = 2;
      }
      if (*(int *)(&DAT_00458d58 + DAT_00458c38 * 0x10) == 0) {
        puVar4 = (undefined8 *)(10 - (iVar7 + 1));
      }
      puVar3 = rand_(puVar4,DAT_00458c38 * 0x10,4);
      cVar9 = (char)((longlong)(int)puVar3 % 4);
      if (cVar9 == '\0') {
        cVar9 = '\x03';
      }
      uVar1 = uVar6;
      if ((cVar9 != '\x02') &&
         (uVar8 = (int)(uVar6 - local_1c) >> 0x1f, uVar1 = local_1c,
         0x46 < (int)((uVar6 - local_1c ^ uVar8) - uVar8))) {
        cVar9 = '\x02';
        uVar1 = uVar6;
      }
      local_1c = uVar1;
      puVar3 = (undefined8 *)FUN_00412737((int)cVar9,uVar6);
      iVar11 = iVar11 + (int)puVar2;
      iVar7 = extraout_EDX_00;
      puVar4 = puVar2;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr___00,extraout_EDX,in_EBX,pbVar5);
}


