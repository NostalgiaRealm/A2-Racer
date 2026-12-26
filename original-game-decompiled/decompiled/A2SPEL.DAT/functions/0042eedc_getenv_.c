
/* ==== getenv_ @ 0042eedc ==== 
 * signature: undefined8 __watcall getenv_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0042eedc-0042ef3c
 */

undefined8 * __watcall
getenv_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  
  if ((DAT_00459bac != (int *)0x0) && (__return_storage_ptr__ != (undefined8 *)0x0)) {
    uVar3 = 0xffffffff;
    pcVar6 = (char *)__return_storage_ptr__;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    for (piVar5 = DAT_00459bac; iVar4 = *piVar5, iVar4 != 0; piVar5 = piVar5 + 1) {
      iVar2 = strnicmp_(iVar4,(undefined1 *)__return_storage_ptr__);
      if ((iVar2 == 0) && (*(char *)(iVar4 + (~uVar3 - 1)) == '=')) {
        return (undefined8 *)(~uVar3 + iVar4);
      }
    }
  }
  return (undefined8 *)0x0;
}


