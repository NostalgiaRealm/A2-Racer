
/* ==== FUN_0043c1ea @ 0043c1ea ==== 
 * signature: undefined1[10] __watcall FUN_0043c1ea(void)
 * body: 0043c1ea-0043c20e
 */

undefined1  [10] __watcall FUN_0043c1ea(void)

{
  code *pcVar1;
  undefined4 extraout_ECX;
  ushort in_BX;
  undefined1 extraout_ST0 [10];
  undefined8 uVar2;
  undefined4 uStack0000002c;
  undefined1 auStack00000050 [10];
  
  pcVar1 = (code *)swi(6);
  uVar2 = (*pcVar1)();
  uStack0000002c = 0x43c205;
  auStack00000050 = extraout_ST0;
  fdiv_main_routine((int)uVar2,(uint)((ulonglong)uVar2 >> 0x20),in_BX,extraout_ECX,
                    extraout_ST0._0_4_,extraout_ST0._4_4_);
  return auStack00000050;
}


