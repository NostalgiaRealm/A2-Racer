
/* ==== _mbsdec_ @ 0040dd9a ==== 
 * signature: undefined _mbsdec_(void)
 * body: 0040dd9a-0040dddd
 */

undefined4 _mbsdec_(undefined4 param_1,undefined4 param_2)

{
  int *in_EAX;
  int iVar1;
  char *pcVar2;
  
  iVar1 = (**(code **)(*in_EAX + 0x14))();
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408060(pcVar2);
    return 0;
  }
  return param_2;
}


