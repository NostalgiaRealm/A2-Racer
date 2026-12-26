
/* ==== unpack_pcx_file_screen @ 00417c8e ==== 
 * signature: undefined __watcall unpack_pcx_file_screen(undefined4 param_1, undefined4 param_2)
 * body: 00417c8e-00417d7c
 */

void __watcall unpack_pcx_file_screen(int param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int in_EBX;
  int iVar3;
  int local_1c;
  int local_18;
  
  iVar3 = in_EBX;
  if (DAT_004592e8 <= in_EBX) {
    iVar3 = DAT_004592e8;
  }
  if (DAT_00476130 == 0) {
    puVar1 = get_surface_ptr(DAT_00475f2c,DAT_004592e8,in_EBX);
    for (iVar2 = 0; iVar2 < iVar3; iVar2 = iVar2 + 1) {
      read_pcx_line(puVar1,param_1);
      puVar1 = (undefined8 *)((int)puVar1 + DAT_00475f38);
    }
  }
  else if (DAT_00476130 < 2) {
    puVar1 = get_surface_ptr(DAT_00475f2c,DAT_004592e8,in_EBX);
    for (local_1c = 0; local_1c < iVar3; local_1c = local_1c + 1) {
      read_pcx_8_to_16_line(puVar1,param_1);
      puVar1 = (undefined8 *)((int)puVar1 + DAT_00475f38);
    }
  }
  else {
    if (DAT_00476130 != 2) {
      return;
    }
    puVar1 = get_surface_ptr(DAT_00475f2c,DAT_004592e8,in_EBX);
    for (local_18 = 0; local_18 < iVar3; local_18 = local_18 + 1) {
      read_pcx_8_to_24_line(puVar1,param_1);
      puVar1 = (undefined8 *)((int)puVar1 + DAT_00475f38);
    }
  }
  reset_surface_ptr_2();
  return;
}


