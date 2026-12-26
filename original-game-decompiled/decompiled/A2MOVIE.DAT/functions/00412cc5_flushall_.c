
/* ==== flushall_ @ 00412cc5 ==== 
 * signature: undefined flushall_(void)
 * body: 00412cc5-00412cc9;00412ccb-00412d04
 */

undefined4 flushall_(SIZE_T param_1)

{
  int iVar1;
  int unaff_EDI;
  UINT unaff_retaddr;
  
  DAT_0043ee54 = LocalAlloc(unaff_retaddr,param_1);
  if (DAT_0043ee54 != (HLOCAL)0x0) {
    if (0 < unaff_EDI) {
      iVar1 = 0;
      do {
        *(undefined4 *)((int)DAT_0043ee54 + iVar1 + 8) = 0;
        *(undefined4 *)((int)DAT_0043ee54 + iVar1 + 4) = 0;
        *(undefined4 *)((int)DAT_0043ee54 + iVar1) = 0;
        iVar1 = iVar1 + 0xc;
        unaff_EDI = unaff_EDI + -1;
      } while (unaff_EDI != 0);
    }
    return 0;
  }
  return 2000;
}


