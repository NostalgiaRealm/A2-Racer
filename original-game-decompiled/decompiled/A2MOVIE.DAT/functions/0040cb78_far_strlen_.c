
/* ==== far_strlen_ @ 0040cb78 ==== 
 * signature: undefined far_strlen_(void)
 * body: 0040cb78-0040cb9b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * __fastcall far_strlen_(undefined4 param_1,char *param_2)

{
  char *in_EAX;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *extraout_EDX;
  DWORD unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  
  while (iVar1 = __strcmpi(in_EAX,param_2), iVar1 != 0) {
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 0x1c;
    piVar2 = _DAT_0043eab8;
    pcVar3 = extraout_EDX;
    if ((int)_DAT_0043eab8 <= unaff_ESI) goto LAB_0040cbb8;
    in_EAX = DAT_0043eabc + unaff_EDI;
    param_2 = extraout_EDX;
  }
  DAT_0043eac0 = *(int *)(DAT_0043eabc + unaff_ESI * 0x1c + 0x14);
  DAT_0043eaac = (int *)(*(int *)(DAT_0043eabc + unaff_ESI * 0x1c + 0x18) + DAT_0043eac0);
  piVar2 = DAT_0043eaac;
  pcVar3 = DAT_0043eabc;
LAB_0040cbb8:
  if (unaff_ESI != DAT_0043eab8) {
    FUN_0041eca0(piVar2,(int)DAT_0043eab4,unaff_EBX);
    pcVar3 = (char *)FUN_00427f60((int)DAT_0043eab4);
    FUN_00408060(pcVar3);
    return DAT_0043eab4;
  }
  pcVar3 = (char *)FUN_0041eb10((LPCSTR)piVar2,pcVar3);
  if (pcVar3 != (char *)0x0) {
    FUN_00408060(pcVar3);
    return pcVar3;
  }
  FUN_00408060((char *)0x0);
  return (char *)0x0;
}


