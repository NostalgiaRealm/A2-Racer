
/* ==== xvga_locate_cdrom @ 004167bc ==== 
 * signature: ulonglong __watcall xvga_locate_cdrom(ulonglong * __return_storage_ptr__)
 * body: 004167bc-00416836;0041683a-00416859;0041685d-00416864
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00416837-00416839 0041685a-0041685c
 */

ulonglong * __watcall xvga_locate_cdrom(ulonglong *__return_storage_ptr__)

{
  undefined8 *puVar1;
  ulonglong *puVar2;
  longlong *__return_storage_ptr___00;
  byte *in_ECX;
  byte *in_EDX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined *in_EBX;
  undefined1 local_108 [264];
  
  if (__return_storage_ptr__ == (ulonglong *)0x0) {
    in_EBX = &DAT_0044826c;
    DAT_004760b8 = (ulonglong *)&DAT_0044826c;
    sprintf_((int)local_108,in_EDX);
    uVar3 = extraout_EDX_00;
  }
  else {
    DAT_004760b8 = __return_storage_ptr__;
    sprintf_((int)local_108,in_EDX);
    uVar3 = extraout_EDX;
  }
  puVar1 = getenv_((undefined8 *)&DAT_00448274,uVar3,in_EBX);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = FUN_0042e71c((undefined8 *)0x0,extraout_EDX_01,(uint)in_EBX);
    if (puVar1 == (undefined8 *)0xffffffff) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)0xffffffff,0xffffffff,(uint)in_EBX,in_ECX);
    }
    DAT_004760bc = SUB41(puVar1,0);
    local_108[0] = DAT_004760bc;
    __return_storage_ptr___00 = access_((longlong *)local_108,0,(uint)in_EBX);
    puVar2 = (ulonglong *)0x0;
    if (__return_storage_ptr___00 != (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr___00,extraout_EDX_02,(uint)in_EBX,in_ECX);
    }
  }
  else {
    puVar1 = getenv_((undefined8 *)&DAT_00448279,extraout_EDX_01,in_EBX);
    DAT_004760bc = *(undefined1 *)puVar1;
    puVar2 = (ulonglong *)CONCAT31((int3)((uint)puVar1 >> 8),DAT_004760bc);
  }
  return puVar2;
}


