
/* ==== init_xvga_lib @ 0040d097 ==== 
 * signature: undefined __watcall init_xvga_lib(undefined4 param_1, undefined4 param_2)
 * body: 0040d097-0040d117;0040d19f-0040d1a8
 */

void __watcall init_xvga_lib(HINSTANCE param_1,undefined4 param_2)

{
  ATOM AVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  undefined4 extraout_EDX;
  byte *in_EBX;
  WNDCLASSA local_38;
  
  time_((undefined8 *)&stack0xfffffff0,param_2,in_EBX);
  uVar2 = srand_();
  if (DAT_00438158 == 0) {
    local_38.cbClsExtra = DAT_00438158;
    local_38.cbWndExtra = DAT_00438158;
    local_38.style = 3;
    local_38.lpfnWndProc = WindowProc;
    local_38.hInstance = param_1;
    local_38.hIcon = LoadIconA(param_1,&DAT_00007f00);
    local_38.hCursor = (HCURSOR)0x0;
    local_38.hbrBackground = (HBRUSH)0x0;
    AVar1 = RegisterClassA(&local_38);
                    /* WARNING: Subroutine does not return */
    debugmsg(CONCAT22(extraout_var,AVar1),extraout_EDX,in_EBX);
  }
                    /* WARNING: Subroutine does not return */
  debugmsg(uVar2,DAT_00438158,in_EBX);
}


