
/* ==== __CreateNewNHeap_ @ 00401f23 ==== 
 * signature: undefined8 __watcall __CreateNewNHeap_(undefined8 * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00401f23-00401fb2
 */

undefined8 * __watcall
__CreateNewNHeap_(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *plVar1;
  undefined8 *__return_storage_ptr___00;
  undefined8 *puVar2;
  uint *puVar3;
  int extraout_EDX;
  undefined8 *local_18;
  
  if ((DAT_00405b28 != 0) && (DAT_00405ad4 != -2)) {
    local_18 = __return_storage_ptr__;
    plVar1 = __AdjustAmount_((longlong *)&local_18,param_1,param_2);
    if (plVar1 == (longlong *)0x0) {
      return (undefined8 *)0x0;
    }
    __return_storage_ptr___00 = VirtualAlloc((LPVOID)0x0,(SIZE_T)local_18,0x1000,0x40);
    if (__return_storage_ptr___00 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    puVar2 = (undefined8 *)((int)local_18 + -4);
    if ((puVar2 <= local_18) && ((undefined8 *)0x37 < puVar2)) {
      *(undefined8 **)__return_storage_ptr___00 = puVar2;
      local_18 = puVar2;
      puVar3 = (uint *)__LinkUpNewMHeap_(__return_storage_ptr___00,__return_storage_ptr___00,param_2
                                        );
      local_18 = (undefined8 *)*puVar3;
      *puVar3 = (uint)local_18 | 1;
      *(undefined4 *)(extraout_EDX + 0x14) = 0xffffffff;
      *(int *)(extraout_EDX + 0x18) = *(int *)(extraout_EDX + 0x18) + 1;
      free_();
      return (undefined8 *)0x1;
    }
  }
  return (undefined8 *)0x0;
}


