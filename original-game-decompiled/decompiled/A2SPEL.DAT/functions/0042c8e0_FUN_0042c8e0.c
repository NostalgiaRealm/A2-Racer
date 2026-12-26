
/* ==== FUN_0042c8e0 @ 0042c8e0 ==== 
 * signature: longlong __watcall FUN_0042c8e0(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0042c8e0-0042c95d
 */

longlong * __watcall FUN_0042c8e0(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  int iVar2;
  
  if (DAT_00480d84 == 0) {
    DAT_00480d7c = LocalAlloc(0x40,(int)__return_storage_ptr__ * 9);
    if (DAT_00480d7c == (HLOCAL)0x0) {
      debugmsg(0,extraout_EDX,(byte *)__return_storage_ptr__);
      return (longlong *)0x7d0;
    }
    debugmsg(DAT_00480d7c,0,(byte *)__return_storage_ptr__);
    DAT_00480d84 = 1;
    iVar2 = extraout_EDX_00;
    DAT_00480d80 = __return_storage_ptr__;
    for (iVar1 = 0; iVar1 < (int)DAT_00480d80; iVar1 = iVar1 + 1) {
      *(undefined1 *)(iVar2 + 8 + (int)DAT_00480d7c) = 0;
      iVar2 = iVar2 + 9;
    }
  }
  return (longlong *)0x0;
}


