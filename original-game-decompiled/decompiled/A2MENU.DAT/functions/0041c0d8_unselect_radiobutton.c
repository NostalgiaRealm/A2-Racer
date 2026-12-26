
/* ==== unselect_radiobutton @ 0041c0d8 ==== 
 * signature: undefined __watcall unselect_radiobutton(void)
 * body: 0041c0d8-0041c177
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall unselect_radiobutton(void)

{
  undefined8 *in_EAX;
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *__return_storage_ptr__;
  undefined8 *__return_storage_ptr___00;
  
  puVar1 = in_EAX;
  do {
    puVar1 = (undefined8 *)get_previous_control_index(puVar1,6);
    if (puVar1 == (undefined8 *)0xffffffff) goto LAB_0041c128;
    puVar2 = get_control_pointer_2(puVar1,puVar1,puVar1);
  } while (*(int *)((int)puVar2 + 0xd) != 4);
  *(undefined4 *)((int)puVar2 + 0xd) = 0;
  _DAT_00442940 = (HWND)get_control_hwnd(__return_storage_ptr__,__return_storage_ptr__,puVar1);
LAB_0041c16c:
  _DAT_0044293c = 0;
  SendMessageA(_DAT_00442940,0x2b,0,0x44292c);
  return;
LAB_0041c128:
  do {
    in_EAX = (undefined8 *)get_next_control_index(in_EAX,6);
    if (in_EAX == (undefined8 *)0xffffffff) {
      return;
    }
    puVar1 = get_control_pointer_2(in_EAX,in_EAX,in_EAX);
  } while (*(int *)((int)puVar1 + 0xd) != 4);
  *(undefined4 *)((int)puVar1 + 0xd) = 0;
  _DAT_00442940 = (HWND)get_control_hwnd(__return_storage_ptr___00,__return_storage_ptr___00,in_EAX)
  ;
  goto LAB_0041c16c;
}


