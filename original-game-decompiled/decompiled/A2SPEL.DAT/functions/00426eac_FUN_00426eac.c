
/* ==== FUN_00426eac @ 00426eac ==== 
 * signature: float10 __thiscall FUN_00426eac(undefined4 param_1, float param_2, float param_3)
 * body: 00426eac-00426f38
 */

float10 __thiscall FUN_00426eac(undefined4 param_1,float param_2,float param_3)

{
  int in_EAX;
  byte *unaff_EBX;
  float local_c;
  
  if (in_EAX == -1) {
    debugmsg(0xffffffff,0xffffffff,unaff_EBX);
    local_c = 0.0;
  }
  else {
    local_c = -((*(float *)(DAT_00476560 + in_EAX * 0x54 + 0x4c) * param_3 +
                 *(float *)(DAT_00476560 + in_EAX * 0x54 + 0x44) * param_2 +
                *(float *)(DAT_00476560 + in_EAX * 0x54 + 0x50)) /
               *(float *)(DAT_00476560 + in_EAX * 0x54 + 0x48));
    debugmsg(in_EAX * 0x15,in_EAX,DAT_00476560);
  }
  return (float10)local_c;
}


