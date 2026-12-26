
/* ==== FUN_004114ba @ 004114ba ==== 
 * signature: undefined8 __watcall FUN_004114ba(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004114ba-0041158c
 */

undefined8 * __watcall
FUN_004114ba(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_004056a9(0x15,1);
  FUN_004056a9(0x12,1);
  FUN_004056a9(0x11,1);
  FUN_004056a9(0x16,1);
  iVar2 = 0;
  puVar1 = (undefined8 *)FUN_004056a9(0x14,1);
  for (; iVar2 < DAT_0045b018; iVar2 = iVar2 + 1) {
    puVar1 = (undefined8 *)FUN_004056a9(0xc,1);
  }
  iVar2 = 0;
  for (iVar4 = 0; iVar4 < DAT_0045b01c; iVar4 = iVar4 + 1) {
    iVar3 = iVar2 + 1;
    puVar1 = (undefined8 *)FUN_004056a9(iVar2,1);
    while( true ) {
      if (iVar3 == 0x10) {
        puVar1 = (undefined8 *)0x1;
        iVar3 = 0;
      }
      if ((iVar3 != 4) && (iVar3 != 0xc)) break;
      iVar3 = iVar3 + 1;
    }
    iVar2 = iVar3;
  }
  return puVar1;
}


