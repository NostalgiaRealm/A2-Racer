
/* ==== FUN_0043bf4f @ 0043bf4f ==== 
 * signature: undefined __watcall FUN_0043bf4f(void)
 * body: 0043bf4f-0043bf69
 */

void __watcall FUN_0043bf4f(void)

{
  code *pcVar1;
  undefined4 extraout_ECX;
  ushort in_BX;
  unkbyte10 extraout_ST0;
  undefined8 uVar2;
  undefined4 uStack0000002c;
  
  pcVar1 = (code *)swi(6);
  uVar2 = (*pcVar1)();
  uStack0000002c = 0x43bf60;
  fdiv_main_routine((int)uVar2,(uint)((ulonglong)uVar2 >> 0x20),in_BX,extraout_ECX,
                    (uint)extraout_ST0,(uint)((unkuint10)extraout_ST0 >> 0x20));
  return;
}


