
/* ==== FUN_0041fb90 @ 0041fb90 ==== 
 * signature: undefined __watcall FUN_0041fb90(void)
 * body: 0041fb90-0041fbd0
 */

void __watcall FUN_0041fb90(void)

{
  void **ppvVar1;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  ppvVar1 = &ExceptionList;
  puStack_c = &DAT_004293b0;
  pcStack_10 = FUN_00420a48;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if (PTR_FUN_0043b144 != (undefined *)0x0) {
    local_8 = 1;
    ExceptionList = &local_14;
    (*(code *)PTR_FUN_0043b144)();
  }
  local_8 = 0xffffffff;
  FUN_0041fbfe();
  *ppvVar1 = local_14;
  return;
}


