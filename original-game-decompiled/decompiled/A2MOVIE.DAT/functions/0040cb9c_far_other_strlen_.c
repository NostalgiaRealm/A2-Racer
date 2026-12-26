
/* ==== far_other_strlen_ @ 0040cb9c ==== 
 * signature: undefined far_other_strlen_(void)
 * body: 0040cb9c-0040cbbe
 */

char * __fastcall far_other_strlen_(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  DWORD unaff_EBX;
  int unaff_ESI;
  
  iVar2 = param_1 * 8 - unaff_ESI;
  DAT_0043eac0 = *(int *)(param_2 + iVar2 * 4 + 0x14);
  DAT_0043eaac = (int *)(*(int *)(param_2 + iVar2 * 4 + 0x18) + DAT_0043eac0);
  if (unaff_ESI != DAT_0043eab8) {
    FUN_0041eca0(DAT_0043eaac,(int)DAT_0043eab4,unaff_EBX);
    pcVar1 = (char *)FUN_00427f60((int)DAT_0043eab4);
    FUN_00408060(pcVar1);
    return DAT_0043eab4;
  }
  pcVar1 = (char *)FUN_0041eb10((LPCSTR)DAT_0043eaac,param_2);
  if (pcVar1 == (char *)0x0) {
    FUN_00408060((char *)0x0);
    return (char *)0x0;
  }
  FUN_00408060(pcVar1);
  return pcVar1;
}


