
/* ==== FUN_00410800 @ 00410800 ==== 
 * signature: undefined __thiscall FUN_00410800(void * this, LPCSTR param_1)
 * body: 00410800-00410831
 */

void __thiscall FUN_00410800(void *this,LPCSTR param_1)

{
  int iVar1;
  
  FUN_0041a9c0();
  FUN_0041a960((LONG *)((int)this + 0x34),param_1);
  iVar1 = FUN_00410360(this,0x13,*(LONG *)((int)this + 0x34));
  gmtime_(iVar1);
  return;
}


