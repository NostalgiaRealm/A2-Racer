
/* ==== focus_control @ 0040ac96 ==== 
 * signature: undefined focus_control(void)
 * body: 0040ac96-0040acc3
 */

undefined4 __fastcall focus_control(int param_1)

{
  int in_EAX;
  void *unaff_ESI;
  
  while( true ) {
    *(byte *)(param_1 + -4) = ((byte)in_EAX & 0xfc) << 3;
    *(byte *)(param_1 + -3) = (byte)in_EAX << 6;
    in_EAX = in_EAX + 1;
    if (0xff < in_EAX) break;
    *(byte *)(param_1 + -1) = (byte)in_EAX & 0xe0;
    param_1 = param_1 + 4;
  }
  FUN_0040ad70(unaff_ESI,0,0x100);
  return 0;
}


