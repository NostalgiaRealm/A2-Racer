
/* ==== fseek_ @ 0042cc60 ==== 
 * signature: undefined4 __watcall fseek_(undefined4 param_1, int param_2)
 * body: 0042cc60-0042cd53
 */

/* WARNING: Removing unreachable block (ram,0x0042ccec) */

undefined4 __watcall fseek_(undefined4 param_1,int param_2)

{
  undefined8 *puVar1;
  DWORD DVar2;
  int iVar3;
  int *__return_storage_ptr__;
  int *piVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar5;
  uint in_EBX;
  
  (*(code *)PTR_FUN_004598d8)();
  if ((*(byte *)(__return_storage_ptr__ + 3) & 6) == 0) {
    if (in_EBX == 0) {
      piVar4 = __return_storage_ptr__;
      puVar1 = tell_((undefined8 *)__return_storage_ptr__[4],extraout_EDX,0);
      iVar3 = __update_buffer_(param_2 - ((int)puVar1 - piVar4[1]),piVar4);
    }
    else {
      if (1 < in_EBX) {
        uVar5 = extraout_EDX;
        if (in_EBX != 2) goto LAB_0042cc91;
        *(byte *)(__return_storage_ptr__ + 3) = *(byte *)(__return_storage_ptr__ + 3) & 0xef;
        *__return_storage_ptr__ = __return_storage_ptr__[2];
        __return_storage_ptr__[1] = 0;
        goto LAB_0042ccba;
      }
      iVar3 = __update_buffer_(param_2,__return_storage_ptr__);
    }
    if (iVar3 == 0) goto LAB_0042cd45;
  }
  else {
    piVar4 = __return_storage_ptr__;
    if ((*(byte *)((int)__return_storage_ptr__ + 0xd) & 0x10) == 0) {
      __return_storage_ptr__[1] = 0;
      *__return_storage_ptr__ = __return_storage_ptr__[2];
    }
    else {
      puVar1 = __flush_((undefined8 *)__return_storage_ptr__,extraout_EDX,in_EBX);
      if (puVar1 != (undefined8 *)0x0) {
        if ((in_EBX != 0) || (uVar5 = extraout_EDX_00, -1 < param_2)) goto LAB_0042ccc8;
LAB_0042cc91:
        __set_errno_(9,uVar5);
        goto LAB_0042ccc8;
      }
    }
    *(byte *)(piVar4 + 3) = *(byte *)(piVar4 + 3) & 0xeb;
  }
LAB_0042ccba:
  DVar2 = lseek_();
  if (DVar2 == 0xffffffff) {
LAB_0042ccc8:
    (*(code *)PTR_FUN_004598dc)();
    return 0xffffffff;
  }
LAB_0042cd45:
  (*(code *)PTR_FUN_004598dc)();
  return 0;
}


