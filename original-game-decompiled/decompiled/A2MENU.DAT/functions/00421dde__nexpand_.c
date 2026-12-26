
/* ==== _nexpand_ @ 00421dde ==== 
 * signature: undefined __watcall _nexpand_(void)
 * body: 00421dde-00421e17;00421fa7-00421fb5
 */

void __watcall _nexpand_(void)

{
  uint in_EAX;
  int iVar1;
  ushort in_DS;
  
  (*(code *)PTR___NullExitRtn__00435fb4)();
  iVar1 = __HeapManager_expand_((uint *)(uint)in_DS,in_EAX);
  if (iVar1 == 0) {
    (*(code *)PTR___NullExitRtn__00435fbc)();
  }
  else {
    (*(code *)PTR___NullExitRtn__00435fbc)();
  }
  return;
}


