
/* ==== FUN_00406850 @ 00406850 ==== 
 * signature: int __thiscall FUN_00406850(void * this, int param_1, char * param_2, int param_3, int param_4)
 * body: 00406850-004068aa
 */

int __thiscall FUN_00406850(void *this,int param_1,char *param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  *(int *)((int)this + 4) = param_1;
  FUN_00410a80((void *)((int)this + 0xc),param_2);
  *(undefined4 *)this = 1;
  iVar2 = FUN_00410560((void *)((int)this + 0x1c),param_2,0x80000000);
  FUN_004108c0(iVar2);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0x24);
  FUN_00401a40();
  *(int *)((int)this + 0x94) = param_3;
  piVar3 = (int *)FUN_0040da30((undefined4 *)((int)this + 0x98));
  if (piVar3 != (int *)0x0) {
    FUN_00406ac0(piVar3);
    return (int)piVar3;
  }
  piVar3 = (int *)((int)this + 0x4cc);
  piVar4 = (int *)FUN_00406080(piVar3,param_3,param_4);
  if (piVar4 != (int *)0x0) {
    FUN_00406ac0(piVar4);
    return (int)piVar4;
  }
  FUN_00405b90(piVar3,*(undefined4 *)((int)this + 0x3ce));
  uVar1 = *(uint *)((int)this + 0x4f0);
  if ((uVar1 & 0x1000) + (uVar1 & 0x800) + (uVar1 & 0x20) + (uVar1 & 8) + (int)(uVar1 & 0x10) == 0)
  {
    FUN_0040acd0((int)this + 0x6dc);
  }
  else {
    FUN_0040ac30((int *)(uVar1 & 0x10));
    FUN_0040ad00((void *)((int)this + 0x6dc),piVar3);
  }
  FUN_00401a40();
  FUN_00405b10(piVar3,0);
  return 0;
}


