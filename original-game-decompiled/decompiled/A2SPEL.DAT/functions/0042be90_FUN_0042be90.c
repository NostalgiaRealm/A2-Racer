
/* ==== FUN_0042be90 @ 0042be90 ==== 
 * signature: longlong __watcall FUN_0042be90(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0042be90-0042bf2c
 */

longlong * __watcall FUN_0042be90(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  int iVar2;
  
  if (DAT_00480d74 == 0) {
    DAT_00480d6c = LocalAlloc(0x40,(int)__return_storage_ptr__ * 0x11);
    if (DAT_00480d6c == (HLOCAL)0x0) {
      debugmsg(0,extraout_EDX,(byte *)__return_storage_ptr__);
      return (longlong *)0x7d0;
    }
    debugmsg(DAT_00480d6c,0,(byte *)__return_storage_ptr__);
    DAT_00480d74 = 1;
    iVar1 = 0;
    DAT_00480d70 = __return_storage_ptr__;
    for (iVar2 = extraout_EDX_00; iVar2 < (int)DAT_00480d70; iVar2 = iVar2 + 1) {
      *(undefined4 *)((int)DAT_00480d6c + iVar1) = 0;
      *(undefined4 *)((int)DAT_00480d6c + iVar1 + 8) = 0;
      *(undefined1 *)((int)DAT_00480d6c + iVar1 + 0x10) = 0;
      iVar1 = iVar1 + 0x11;
    }
  }
  return (longlong *)0x0;
}


