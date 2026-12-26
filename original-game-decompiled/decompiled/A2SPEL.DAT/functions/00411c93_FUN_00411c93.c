
/* ==== FUN_00411c93 @ 00411c93 ==== 
 * signature: undefined8 __watcall FUN_00411c93(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00411c93-00411d49
 */

undefined8 * __watcall
FUN_00411c93(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  
  iVar5 = DAT_00473008 + (int)__return_storage_ptr__ * 0x100;
  piVar3 = (int *)(*(int *)(iVar5 + 0xc4) * 0x54 + DAT_00476560);
  uVar2 = piVar3[0x10] & 0x3ff;
  iVar4 = *piVar3 * 0x21;
  puVar6 = (undefined8 *)0x0;
  fVar1 = (*(float *)(iVar5 + 0xc) - *(float *)(iVar4 + 8 + DAT_004767c8)) *
          *(float *)(DAT_004765a0 + uVar2 * 4) +
          -*(float *)(DAT_0047659c + uVar2 * 4) *
          (*(float *)(iVar5 + 4) - *(float *)(iVar4 + DAT_004767c8));
  iVar4 = 0;
  while( true ) {
    if (0x2b < iVar4) {
      return (undefined8 *)0xffffffff;
    }
    if ((*(float *)((int)&DAT_004590e0 + iVar4) <= fVar1) &&
       (fVar1 < *(float *)((int)&DAT_004590e4 + iVar4))) break;
    iVar4 = iVar4 + 4;
    puVar6 = (undefined8 *)((int)puVar6 + 1);
  }
  return puVar6;
}


