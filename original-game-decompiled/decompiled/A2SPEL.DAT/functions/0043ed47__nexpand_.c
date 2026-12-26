
/* ==== _nexpand_ @ 0043ed47 ==== 
 * signature: undefined __watcall _nexpand_(void)
 * body: 0043ed47-0043ed80;0043ef10-0043ef1e
 */

void __watcall _nexpand_(void)

{
  uint in_EAX;
  int iVar1;
  ushort in_DS;
  
  (*(code *)PTR_FUN_004598f0)();
  iVar1 = __HeapManager_expand_((uint *)(uint)in_DS,in_EAX);
  if (iVar1 == 0) {
    (*(code *)PTR_FUN_004598f8)();
  }
  else {
    (*(code *)PTR_FUN_004598f8)();
  }
  return;
}


