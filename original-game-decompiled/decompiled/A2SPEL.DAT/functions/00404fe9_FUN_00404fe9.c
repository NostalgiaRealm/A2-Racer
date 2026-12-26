
/* ==== FUN_00404fe9 @ 00404fe9 ==== 
 * signature: undefined8 __watcall FUN_00404fe9(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00404fe9-00405054
 */

undefined8 * __watcall
FUN_00404fe9(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int extraout_EDX;
  int iVar1;
  int iVar2;
  float10 fVar3;
  undefined8 uVar4;
  
  iVar2 = DAT_00473008;
  FUN_00427f31(__return_storage_ptr__,DAT_00457710 << 8);
  fVar3 = __CHP();
  iVar1 = DAT_00457710 * 0x100;
  uVar4 = FUN_00404c39((int)ROUND(fVar3) + -0x100,iVar1,*(float *)(iVar1 + 4 + iVar2),
                       *(float *)(iVar1 + 0xa08 + iVar2),*(float *)(extraout_EDX + 0xc + iVar2),0,
                       (int)ROUND(fVar3) + -0x100);
  return (undefined8 *)uVar4;
}


