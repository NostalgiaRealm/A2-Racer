
/* ==== destroy_button @ 00411552 ==== 
 * signature: undefined destroy_button(void)
 * body: 00411552-0041157d;0041157f-004115d3
 */

int __fastcall destroy_button(int param_1)

{
  int in_EAX;
  uint uVar1;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  int unaff_ESI;
  int iVar4;
  int unaff_EDI;
  
  uVar1 = (uint)*(byte *)(param_1 + 2 + unaff_EDI * 4);
  if (unaff_EBX != 0) {
    uVar1 = (int)(uVar1 * uVar1) >> 8;
  }
  iVar4 = unaff_ESI >> ((byte)DAT_0043ee18 & 0x1f);
  iVar3 = (in_EAX >> 8) >> ((byte)DAT_0043ee1c & 0x1f);
  iVar2 = (int)uVar1 >> ((byte)DAT_0043ee20 & 0x1f);
  if ((((unaff_EDI != DAT_0043edfc) && (iVar4 == DAT_0043edf0)) && (iVar3 == DAT_0043edf4)) &&
     (iVar2 == DAT_0043edf8)) {
    iVar4 = DAT_0043edf0 + 1;
  }
  return (iVar3 << ((byte)DAT_0043ee28 & 0x1f)) + (iVar2 << ((byte)DAT_0043ee2c & 0x1f)) +
         (iVar4 << ((byte)DAT_0043ee24 & 0x1f));
}


