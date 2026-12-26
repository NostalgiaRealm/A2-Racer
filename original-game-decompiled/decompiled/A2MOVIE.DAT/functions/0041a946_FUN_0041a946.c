
/* ==== FUN_0041a946 @ 0041a946 ==== 
 * signature: undefined __watcall FUN_0041a946(int param_1, undefined4 param_2, undefined4 param_3, LPCSTR param_4)
 * body: 0041a946-0041a947
 */

void __watcall FUN_0041a946(int param_1,undefined4 param_2,undefined4 param_3,LPCSTR param_4)

{
  int iVar1;
  void *pvVar2;
  char *pcVar3;
  LPCSTR pCVar4;
  void *this;
  int unaff_ESI;
  LPCSTR in_stack_00000008;
  
  pCVar4 = param_4 + 1;
  this = (void *)CONCAT22((short)((uint)pCVar4 >> 0x10),
                          CONCAT11((char)((uint)pCVar4 >> 8) + (char)param_3,(char)pCVar4));
  *(char *)(unaff_ESI + 0x57) =
       *(char *)(unaff_ESI + 0x57) + (char)param_2 + (char)((uint)param_2 >> 8);
  FUN_00408060((char *)CONCAT22((short)((uint)param_1 >> 0x10),
                                CONCAT11((char)((uint)param_1 >> 8) * '\x02',(char)param_1)));
  iVar1 = FUN_0041a810(this,DAT_0043de64,in_stack_00000008);
  if (iVar1 != 0) {
    pvVar2 = (void *)FUN_0041a850(this,in_stack_00000008);
    if (pvVar2 != (void *)0x0) {
      pcVar3 = (char *)FUN_0041a860(pvVar2);
      if (pcVar3 != (char *)0x0) {
        FUN_00408230(pcVar3);
      }
    }
  }
  *(undefined4 *)((int)this + 8) = 1;
  return;
}


