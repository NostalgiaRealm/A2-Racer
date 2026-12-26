
/* ==== FUN_00420c96 @ 00420c96 ==== 
 * signature: undefined8 __watcall FUN_00420c96(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00420c96-00420cec
 */

undefined8 * __watcall
FUN_00420c96(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  
  puVar5 = (undefined8 *)0x0;
  puVar3 = DAT_00442968;
LAB_00420ce2:
  if (puVar3 == (undefined4 *)0x0) {
    return puVar5;
  }
  puVar1 = (undefined4 *)*puVar3;
  puVar2 = (undefined *)puVar3[1];
  iVar4 = 1;
  puVar3 = puVar1;
  if (((puVar2[0xd] & 0x40) == 0) && ((puVar2[0xd] & 8) == 0)) goto code_r0x00420ccd;
  goto LAB_00420cda;
code_r0x00420ccd:
  if (&DAT_00435fe0 + (int)__return_storage_ptr__ * 0x1a <= puVar2) {
    if (puVar2 < &DAT_0043602e) {
      iVar4 = 0;
    }
LAB_00420cda:
    __shutdown_stream_(puVar2,iVar4);
    puVar5 = (undefined8 *)((int)puVar5 + 1);
  }
  goto LAB_00420ce2;
}


