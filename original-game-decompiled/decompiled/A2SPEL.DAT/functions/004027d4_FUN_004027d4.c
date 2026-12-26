
/* ==== FUN_004027d4 @ 004027d4 ==== 
 * signature: undefined8 __watcall FUN_004027d4(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004027d4-00402830
 */

undefined8 * __watcall
FUN_004027d4(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  
  puVar2 = (undefined8 *)0x0;
  iVar3 = 0;
  for (puVar1 = (undefined8 *)0x0; (int)puVar1 < DAT_0047300c;
      puVar1 = (undefined8 *)((int)puVar1 + 1)) {
    if (((__return_storage_ptr__ != puVar1) && (*(char *)(DAT_00476774 + iVar3 + 0x34) != '\0')) &&
       (*(char *)(DAT_00476774 + iVar3 + 0x36) != '\0')) {
      puVar2 = (undefined8 *)FUN_0040a40b(__return_storage_ptr__,(int)puVar1);
      if (puVar2 == (undefined8 *)0x1) {
        puVar2 = (undefined8 *)FUN_0040a40b(puVar1,(int)__return_storage_ptr__);
      }
    }
    iVar3 = iVar3 + 0x4b;
  }
  return puVar2;
}


