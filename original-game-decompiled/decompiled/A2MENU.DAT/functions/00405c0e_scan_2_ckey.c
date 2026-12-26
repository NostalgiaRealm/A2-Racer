
/* ==== scan_2_ckey @ 00405c0e ==== 
 * signature: longlong __watcall scan_2_ckey(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00405c0e-00405c34
 */

longlong * __watcall scan_2_ckey(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int iVar1;
  longlong *plVar2;
  
  plVar2 = (longlong *)0x0;
  iVar1 = 0;
  while( true ) {
    if (0x157 < iVar1) {
      return (longlong *)0x0;
    }
    if (__return_storage_ptr__ == *(longlong **)((int)&DAT_004335f0 + iVar1)) break;
    iVar1 = iVar1 + 8;
    plVar2 = (longlong *)((int)plVar2 + 1);
  }
  return plVar2;
}


