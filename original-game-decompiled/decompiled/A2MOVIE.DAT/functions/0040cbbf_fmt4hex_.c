
/* ==== fmt4hex_ @ 0040cbbf ==== 
 * signature: undefined fmt4hex_(void)
 * body: 0040cbbf-0040cc1c;0040cc1e-0040cc63
 */

char * __fastcall fmt4hex_(undefined4 param_1,char *param_2)

{
  int *in_EAX;
  char *pcVar1;
  DWORD unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  
  if (unaff_ESI != unaff_EDI) {
    FUN_0041eca0(in_EAX,(int)DAT_0043eab4,unaff_EBX);
    pcVar1 = (char *)FUN_00427f60((int)DAT_0043eab4);
    FUN_00408060(pcVar1);
    return DAT_0043eab4;
  }
  pcVar1 = (char *)FUN_0041eb10((LPCSTR)in_EAX,param_2);
  if (pcVar1 == (char *)0x0) {
    FUN_00408060((char *)0x0);
    return (char *)0x0;
  }
  FUN_00408060(pcVar1);
  return pcVar1;
}


