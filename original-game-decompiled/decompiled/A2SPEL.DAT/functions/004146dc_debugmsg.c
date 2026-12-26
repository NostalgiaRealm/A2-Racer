
/* ==== debugmsg @ 004146dc ==== 
 * signature: undefined __watcall debugmsg(undefined4 param_1, undefined4 param_2, byte * param_3)
 * body: 004146dc-0041476e
 */

void __watcall debugmsg(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  undefined8 *__return_storage_ptr__;
  undefined4 extraout_EDX;
  undefined4 uVar1;
  byte *in_stack_00000004;
  CHAR aCStack_330 [800];
  undefined1 *local_10;
  undefined4 uStack_c;
  byte *pbStack_4;
  
  if (DAT_00459464 == 1) {
    uStack_c = param_2;
    pbStack_4 = param_3;
    if (DAT_00475f68 == 0) {
      __return_storage_ptr__ = (undefined8 *)fopen_(s_debug_txt_00446f18,&DAT_00446f14);
      if (__return_storage_ptr__ != (undefined8 *)0x0) {
        local_10 = &stack0x00000008;
        vsprintf_(aCStack_330,in_stack_00000004);
        uVar1 = 0;
        local_10 = (undefined1 *)0x0;
        fprintf_();
        fclose_(__return_storage_ptr__,extraout_EDX,uVar1);
      }
    }
    else if (DAT_00475f68 == 1) {
      OutputDebugStringA(aCStack_330);
    }
  }
  return;
}


