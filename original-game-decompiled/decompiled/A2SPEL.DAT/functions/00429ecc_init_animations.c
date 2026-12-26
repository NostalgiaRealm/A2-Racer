
/* ==== init_animations @ 00429ecc ==== 
 * signature: undefined8 __watcall init_animations(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00429ecc-00429f4d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * __watcall
init_animations(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  
  DAT_00459788 = (longlong *)0x0;
  for (piVar1 = (int *)__return_storage_ptr__; (piVar1[1] != -1 && (*piVar1 != -1));
      piVar1 = piVar1 + 3) {
    DAT_00459788 = (longlong *)((int)DAT_00459788 + 1);
  }
  plVar2 = alloc_animations(DAT_00459788,DAT_00459788,(uint)__return_storage_ptr__);
  if (plVar2 == (longlong *)0x0) {
    for (iVar4 = 0; iVar4 < (int)DAT_00459788; iVar4 = iVar4 + 1) {
      iVar5 = iVar4 * 0xc;
      *(undefined4 *)(DAT_004770e8 + iVar5) = *(undefined4 *)__return_storage_ptr__;
      *(undefined4 *)(DAT_004770e8 + 4 + iVar5) = *(undefined4 *)((int)__return_storage_ptr__ + 4);
      *(undefined4 *)(iVar5 + DAT_004770e8 + 8) = *(undefined4 *)(__return_storage_ptr__ + 1);
      __return_storage_ptr__ = (undefined8 *)((int)__return_storage_ptr__ + 0xc);
    }
    puVar3 = (undefined8 *)0x0;
    _DAT_004770ec = 1;
  }
  else {
    puVar3 = (undefined8 *)0x7d0;
  }
  return puVar3;
}


