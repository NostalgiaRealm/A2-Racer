
/* ==== set_ini_filename @ 00401284 ==== 
 * signature: undefined set_ini_filename(void)
 * body: 00401284-00401284
 */

void __fastcall set_ini_filename(int param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  void **ppvVar3;
  void *pvStack_c;
  code *pcStack_8;
  uint uStack_4;
  
  pvVar1 = ExceptionList;
  ppvVar3 = &ExceptionList;
  pcStack_8 = FUN_00427fbe;
  pvStack_c = ExceptionList;
  uStack_4 = 1;
  ExceptionList = &pvStack_c;
  puVar2 = (undefined4 *)FUN_00401520(pvVar1);
  uStack_4 = uStack_4 & 0xffffff00;
  FUN_00404e10(puVar2);
  uStack_4 = 0xffffffff;
  if (*(int *)(param_1 + 0x10) == 1) {
    FUN_00408060(*(char **)(param_1 + 8));
    FUN_0041e420(*(undefined **)(param_1 + 4));
  }
  if (*(undefined **)(param_1 + 0x10) != (undefined *)0x0) {
    FUN_0041e420(*(undefined **)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  *ppvVar3 = pvStack_c;
  return;
}


