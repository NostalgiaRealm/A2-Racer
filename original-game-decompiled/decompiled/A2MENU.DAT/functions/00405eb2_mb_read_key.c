
/* ==== mb_read_key @ 00405eb2 ==== 
 * signature: undefined8 __watcall mb_read_key(undefined8 * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00405eb2-00405f25
 */

undefined8 * __watcall mb_read_key(undefined8 *__return_storage_ptr__,int param_1,uint param_2)

{
  longlong *plVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  int extraout_EDX_03;
  int iVar4;
  int extraout_EDX_04;
  int extraout_EDX_05;
  
  iVar2 = 8;
  do {
    handle_win_msg(__return_storage_ptr__,param_1,param_2);
    plVar1 = keyispressed((longlong *)0x1b,extraout_EDX,param_2);
    param_1 = iVar2;
    uVar3 = extraout_EDX_00;
    if (plVar1 != (longlong *)0x0) {
      while (plVar1 = keyispressed((longlong *)0x1b,uVar3,param_2), plVar1 != (longlong *)0x0) {
        handle_win_msg(plVar1,extraout_EDX_01,param_2);
        uVar3 = extraout_EDX_02;
      }
      return (undefined8 *)0x1b;
    }
    while (__return_storage_ptr__ = (undefined8 *)0x0, param_1 < 0x158) {
      plVar1 = keyispressed(*(longlong **)((int)&DAT_004335f0 + param_1),param_1,param_2);
      iVar4 = extraout_EDX_03;
      if (plVar1 != (longlong *)0x0) {
        while (plVar1 = keyispressed(*(longlong **)((int)&DAT_004335f0 + iVar4),iVar4,param_2),
              plVar1 != (longlong *)0x0) {
          handle_win_msg(plVar1,extraout_EDX_04,param_2);
          iVar4 = extraout_EDX_05;
        }
        return *(undefined8 **)((int)&DAT_004335f0 + extraout_EDX_04);
      }
      param_1 = extraout_EDX_03 + 8;
    }
  } while( true );
}


