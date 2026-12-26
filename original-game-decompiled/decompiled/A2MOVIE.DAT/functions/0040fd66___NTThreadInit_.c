
/* ==== __NTThreadInit_ @ 0040fd66 ==== 
 * signature: undefined __NTThreadInit_(void)
 * body: 0040fd66-0040fdb1;0040fdb3-0040fdfe;0040fe00-0040fe55
 */

int * __fastcall __NTThreadInit_(undefined4 *param_1)

{
  undefined1 *puVar1;
  int *in_EAX;
  int iVar2;
  int *piVar3;
  void **ppvVar4;
  int unaff_retaddr;
  void *pvStack_10;
  undefined1 auStack_c [4];
  code *pcStack_8;
  undefined4 uStack_4;
  
  ppvVar4 = &ExceptionList;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_0042820d;
  ExceptionList = auStack_c;
  puVar1 = auStack_c;
  if (param_1[2] == 1) {
    iVar2 = FUN_00408060((char *)in_EAX);
    in_EAX = (int *)FUN_0040fef0(iVar2);
    puVar1 = ExceptionList;
  }
  ExceptionList = puVar1;
  piVar3 = FUN_004194a0(in_EAX);
  uStack_4 = 0;
  piVar3 = (int *)FUN_00419880((int)piVar3);
  iVar2 = FUN_00419a60(piVar3);
  piVar3 = (int *)(**(code **)*param_1)(iVar2);
  if (piVar3 != (int *)0x0) {
    pcStack_8 = (code *)0xffffffff;
    FUN_004197d0(piVar3);
    *ppvVar4 = pvStack_10;
    return piVar3;
  }
  FUN_00408060((char *)0x0);
  piVar3 = (int *)FUN_004100a0(param_1,3);
  if (piVar3 != (int *)0x0) {
    pcStack_8 = (code *)0xffffffff;
    FUN_004197d0(piVar3);
    *ppvVar4 = pvStack_10;
    return piVar3;
  }
  iVar2 = unaff_retaddr * 0x10;
  FUN_00408060(*(char **)(&DAT_0043992c + iVar2));
  piVar3 = (int *)FUN_0040fc50(*(int *)(&DAT_00439928 + iVar2),
                               (short)*(undefined4 *)(&DAT_0043992c + iVar2),
                               *(int *)(&DAT_00439934 + iVar2),*(int *)(&DAT_00439930 + iVar2));
  if (piVar3 != (int *)0x0) {
    pcStack_8 = (code *)0xffffffff;
    FUN_004197d0(piVar3);
    *ppvVar4 = pvStack_10;
    return piVar3;
  }
  piVar3 = (int *)FUN_00408060((char *)0x0);
  param_1[2] = 1;
  pcStack_8 = (code *)0xffffffff;
  FUN_004197d0(piVar3);
  *ppvVar4 = pvStack_10;
  return (int *)0x0;
}


