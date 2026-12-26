
/* ==== FUN_00436fe7 @ 00436fe7 ==== 
 * signature: undefined8 __watcall FUN_00436fe7(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00436fe7-0043702b
 */

undefined8 * __watcall
FUN_00436fe7(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 *__return_storage_ptr___00;
  char *pcVar4;
  undefined8 *puVar5;
  byte bVar6;
  
  bVar6 = 0;
  uVar3 = 0xffffffff;
  pcVar4 = (char *)__return_storage_ptr__;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  __return_storage_ptr___00 = (undefined8 *)~uVar3;
  puVar2 = malloc_(__return_storage_ptr___00,param_1,param_2);
  if (puVar2 != (undefined8 *)0x0) {
    puVar5 = puVar2;
    for (uVar3 = (uint)__return_storage_ptr___00 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)puVar5 = *(undefined4 *)__return_storage_ptr__;
      __return_storage_ptr__ = (undefined8 *)((int)__return_storage_ptr__ + (uint)bVar6 * -8 + 4);
      puVar5 = (undefined8 *)((int)puVar5 + (uint)bVar6 * -8 + 4);
    }
    for (uVar3 = (uint)__return_storage_ptr___00 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar5 = *(undefined1 *)__return_storage_ptr__;
      __return_storage_ptr__ = (undefined8 *)((int)__return_storage_ptr__ + (uint)bVar6 * -2 + 1);
      puVar5 = (undefined8 *)((int)puVar5 + (uint)bVar6 * -2 + 1);
    }
  }
  return puVar2;
}


