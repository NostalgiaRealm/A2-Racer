
/* ==== check_help_keys @ 0041117c ==== 
 * signature: longlong __watcall check_help_keys(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0041117c-004111c2
 */

longlong * __watcall
check_help_keys(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *plVar1;
  int iVar2;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  int extraout_EDX_01;
  longlong *__return_storage_ptr___00;
  
  iVar2 = 0;
  do {
    if (0x27 < iVar2) {
      return (longlong *)0x0;
    }
    __return_storage_ptr___00 = *(longlong **)((int)&DAT_00435e58 + iVar2);
    if (__return_storage_ptr___00 != (longlong *)0xffffffff) {
      plVar1 = keyispressed(__return_storage_ptr___00,iVar2,(uint)__return_storage_ptr___00);
      iVar2 = extraout_EDX;
      if (plVar1 != (longlong *)0x0) {
        while( true ) {
          plVar1 = keyispressed(*(longlong **)((int)&DAT_00435e58 + iVar2),iVar2,
                                (uint)__return_storage_ptr___00);
          if (plVar1 == (longlong *)0x0) break;
          handle_win_msg(plVar1,extraout_EDX_00,__return_storage_ptr___00);
          iVar2 = extraout_EDX_01;
        }
        return (longlong *)0x1;
      }
    }
    iVar2 = iVar2 + 4;
  } while( true );
}


