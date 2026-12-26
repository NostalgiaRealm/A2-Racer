
/* ==== FUN_00439a60 @ 00439a60 ==== 
 * signature: undefined8 __watcall FUN_00439a60(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00439a60-00439ab6
 */

undefined8 * __watcall
FUN_00439a60(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  
  puVar5 = (undefined8 *)0x0;
  puVar3 = DAT_00481018;
LAB_00439aac:
  if (puVar3 == (undefined4 *)0x0) {
    return puVar5;
  }
  puVar1 = (undefined4 *)*puVar3;
  puVar2 = (undefined *)puVar3[1];
  iVar4 = 1;
  puVar3 = puVar1;
  if (((puVar2[0xd] & 0x40) == 0) && ((puVar2[0xd] & 8) == 0)) goto code_r0x00439a97;
  goto LAB_00439aa4;
code_r0x00439a97:
  if (&DAT_0045991c + (int)__return_storage_ptr__ * 0x1a <= puVar2) {
    if (puVar2 < &DAT_0045996a) {
      iVar4 = 0;
    }
LAB_00439aa4:
    __shutdown_stream_(puVar2,iVar4);
    puVar5 = (undefined8 *)((int)puVar5 + 1);
  }
  goto LAB_00439aac;
}


