
/* ==== _nexpand_ @ 004043ff ==== 
 * signature: undefined __watcall _nexpand_(void)
 * body: 004043ff-00404438;004045c8-004045d6
 */

void __watcall _nexpand_(void)

{
  uint in_EAX;
  int iVar1;
  ushort in_DS;
  
  (*(code *)PTR_FUN_00405a0c)();
  iVar1 = __HeapManager_expand_((uint *)(uint)in_DS,in_EAX);
  if (iVar1 == 0) {
    (*(code *)PTR_FUN_00405a14)();
  }
  else {
    (*(code *)PTR_FUN_00405a14)();
  }
  return;
}


