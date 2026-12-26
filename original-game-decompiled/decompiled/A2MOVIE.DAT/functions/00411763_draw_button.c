
/* ==== draw_button @ 00411763 ==== 
 * signature: undefined draw_button(void)
 * body: 00411763-004117a1
 */

void __fastcall draw_button(undefined4 param_1,int param_2)

{
  short in_AX;
  int unaff_ESI;
  short *in_stack_00000018;
  
  *in_stack_00000018 =
       in_AX + ((ushort)(*(byte *)(param_2 + 2 + unaff_ESI * 4) >> ((byte)DAT_0043ee20 & 0x1f)) <<
               ((byte)DAT_0043ee2c & 0x1f)) +
       ((ushort)(*(byte *)(param_2 + 1 + unaff_ESI * 4) >> ((byte)DAT_0043ee1c & 0x1f)) <<
       ((byte)DAT_0043ee28 & 0x1f));
  return;
}


