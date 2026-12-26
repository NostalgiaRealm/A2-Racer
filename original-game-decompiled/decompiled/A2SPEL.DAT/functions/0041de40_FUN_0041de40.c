
/* ==== FUN_0041de40 @ 0041de40 ==== 
 * signature: undefined8 __watcall FUN_0041de40(undefined8 * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0041de40-0041de6a;0041de6e-0041deee;0041def7-0041defc
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041de6b-0041de6d 0041deef-0041def6
 */

undefined8 * __watcall
FUN_0041de40(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  byte *pbVar1;
  byte *extraout_ECX;
  int extraout_ECX_00;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uVar5;
  
  if ((-1 < (int)__return_storage_ptr__) && ((int)__return_storage_ptr__ < (int)DAT_00476564)) {
    iVar2 = (int)__return_storage_ptr__ + 1;
    iVar4 = (int)__return_storage_ptr__ << 2;
    pbVar1 = (byte *)(iVar2 * 4);
    puVar3 = __return_storage_ptr__;
    while ((uVar5 = CONCAT44(iVar2,__return_storage_ptr__), 0 < (int)puVar3 ||
           (iVar2 < (int)DAT_00476564))) {
      if (0 < (int)puVar3) {
        uVar5 = FUN_0041ddb8(pbVar1,iVar2);
        if ((int)uVar5 != 0) {
          return *(undefined8 **)(iVar4 + DAT_00476584);
        }
        iVar4 = iVar4 + -4;
        puVar3 = (undefined8 *)((int)puVar3 + -1);
        pbVar1 = extraout_ECX;
      }
      iVar2 = (int)((ulonglong)uVar5 >> 0x20);
      __return_storage_ptr__ = (undefined8 *)uVar5;
      if (iVar2 < (int)DAT_00476564) {
        uVar5 = FUN_0041ddb8(pbVar1,iVar2);
        if ((int)uVar5 != 0) {
          return *(undefined8 **)(extraout_ECX_00 + DAT_00476584);
        }
        pbVar1 = (byte *)(extraout_ECX_00 + 4);
        iVar2 = (int)((ulonglong)uVar5 >> 0x20) + 1;
        __return_storage_ptr__ = (longlong *)0x0;
      }
    }
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,iVar2,(uint)puVar3,pbVar1);
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,param_1,DAT_00476564,(byte *)__return_storage_ptr__);
}


