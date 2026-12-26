
/* ==== destroy_areabutton @ 00411e82 ==== 
 * signature: undefined destroy_areabutton(void)
 * body: 00411e6c-00411e6c;00411e82-00411e94
 */

undefined4 __fastcall destroy_areabutton(int param_1,int param_2)

{
  int in_EAX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    *(undefined4 *)(DAT_0043ee40 + in_EAX) = unaff_EDI;
    *(undefined4 *)(DAT_0043ee40 + 0x18 + in_EAX) = unaff_ESI;
    *(undefined4 *)(DAT_0043ee40 + 0x1c + in_EAX) = unaff_EDI;
    in_EAX = in_EAX + 0x20;
    param_2 = DAT_004343f0;
  }
  DAT_0043ee48 = 1;
  return 0;
}


