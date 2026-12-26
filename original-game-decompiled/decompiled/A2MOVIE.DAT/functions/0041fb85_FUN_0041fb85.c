
/* ==== FUN_0041fb85 @ 0041fb85 ==== 
 * signature: undefined __watcall FUN_0041fb85(void)
 * body: 0041fb85-0041fb8f
 */

void __watcall FUN_0041fb85(void)

{
  void **ppvVar1;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  ppvVar1 = &ExceptionList;
  puStack_c = &DAT_004293b0;
  pcStack_10 = FUN_00420a48;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (PTR_FUN_0043b144 != (undefined *)0x0) {
    uStack_8 = 1;
    ExceptionList = &pvStack_14;
    (*(code *)PTR_FUN_0043b144)();
  }
  uStack_8 = 0xffffffff;
  FUN_0041fbfe();
  *ppvVar1 = pvStack_14;
  return;
}


