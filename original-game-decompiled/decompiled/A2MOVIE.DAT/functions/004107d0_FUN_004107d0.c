
/* ==== FUN_004107d0 @ 004107d0 ==== 
 * signature: undefined __thiscall FUN_004107d0(void * this, int param_1)
 * body: 004107d0-004107fa
 */

void __thiscall FUN_004107d0(void *this,int param_1)

{
  int iVar1;
  
  FUN_0041a6a0((LONG *)((int)this + 0x40),param_1);
  iVar1 = FUN_00410360(this,0x11,*(LONG *)((int)this + 0x40));
  gmtime_(iVar1);
  return;
}


