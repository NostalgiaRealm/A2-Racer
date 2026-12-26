
/* ==== _mbsinc_ @ 0040dd54 ==== 
 * signature: undefined _mbsinc_(void)
 * body: 0040dd54-0040dd84
 */

undefined4 __fastcall _mbsinc_(undefined4 *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 unaff_retaddr;
  
  iVar1 = (*(code *)*param_1)();
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408060(pcVar2);
    return 0;
  }
  return unaff_retaddr;
}


