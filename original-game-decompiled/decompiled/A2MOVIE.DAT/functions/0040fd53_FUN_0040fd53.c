
/* ==== FUN_0040fd53 @ 0040fd53 ==== 
 * signature: int __fastcall FUN_0040fd53(undefined4 * param_1)
 * body: 0040fd53-0040fd65
 */

int __fastcall FUN_0040fd53(undefined4 *param_1)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  void **ppvVar4;
  int unaff_retaddr;
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pvVar1 = ExceptionList;
  ppvVar4 = &ExceptionList;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0042820d;
  pvStack_c = ExceptionList;
  piVar3 = ExceptionList;
  ExceptionList = &pvStack_c;
  if (param_1[2] == 1) {
    ExceptionList = &pvStack_c;
    iVar2 = FUN_00408060(pvVar1);
    piVar3 = (int *)FUN_0040fef0(iVar2);
  }
  piVar3 = FUN_004194a0(piVar3);
  local_4 = 0;
  piVar3 = (int *)FUN_00419880((int)piVar3);
  iVar2 = FUN_00419a60(piVar3);
  piVar3 = (int *)(**(code **)*param_1)(iVar2);
  if (piVar3 != (int *)0x0) {
    pcStack_8 = (code *)0xffffffff;
    FUN_004197d0(piVar3);
    *ppvVar4 = pvStack_10;
    return (int)piVar3;
  }
  FUN_00408060((char *)0x0);
  piVar3 = (int *)FUN_004100a0(param_1,3);
  if (piVar3 != (int *)0x0) {
    pcStack_8 = (code *)0xffffffff;
    FUN_004197d0(piVar3);
    *ppvVar4 = pvStack_10;
    return (int)piVar3;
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
    return (int)piVar3;
  }
  piVar3 = (int *)FUN_00408060((char *)0x0);
  param_1[2] = 1;
  pcStack_8 = (code *)0xffffffff;
  FUN_004197d0(piVar3);
  *ppvVar4 = pvStack_10;
  return 0;
}


