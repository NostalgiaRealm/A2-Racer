
/* ==== FUN_0041396b @ 0041396b ==== 
 * signature: undefined8 __watcall FUN_0041396b(undefined8 * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0041396b-00413995;00413999-00413a5b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00413996-00413998
 */

undefined8 * __watcall
FUN_0041396b(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  byte *in_ECX;
  int iVar4;
  
  if ((-1 < (int)__return_storage_ptr__) && ((int)__return_storage_ptr__ <= DAT_0047657c)) {
    if (*(int *)(&DAT_00458d58 + DAT_00458c38 * 0x10) == 1) {
      iVar4 = 1;
    }
    else {
      iVar4 = 9;
    }
    puVar2 = (undefined8 *)FUN_004056a9(0,1);
    iVar1 = *(int *)(DAT_00476774 + (int)puVar2 * 0x4b + 0x37);
    iVar3 = iVar1 * 0x100;
    *(undefined4 *)(DAT_00473008 + iVar3 + 0xe8) = 1;
    *(undefined4 *)(DAT_00473008 + iVar3 + 0x10) = 0;
    *(undefined4 *)(DAT_00473008 + iVar3 + 0x4c) = 0;
    FUN_0040684c(iVar4,*(uint *)(&DAT_00458d58 + DAT_00458c38 * 0x10),0.0);
    *(int *)(DAT_00476774 + (int)puVar2 * 0x4b + 0x37) = iVar1;
    *(undefined8 **)(DAT_00473008 + iVar3 + 0xdc) = puVar2;
    return puVar2;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,param_1,param_2,in_ECX);
}


