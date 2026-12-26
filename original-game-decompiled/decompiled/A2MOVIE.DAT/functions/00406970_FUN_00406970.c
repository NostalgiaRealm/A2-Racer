
/* ==== FUN_00406970 @ 00406970 ==== 
 * signature: int __thiscall FUN_00406970(void * this, int param_1, char * param_2)
 * body: 00406970-004069a5
 */

int __thiscall FUN_00406970(void *this,int param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  
  *(int *)((int)this + 4) = param_1;
  FUN_00410a80((void *)((int)this + 0xc),param_2);
  *(undefined4 *)this = 1;
  iVar2 = FUN_00410560((void *)((int)this + 0x1c),param_2,0xcf0000);
  FUN_004108c0(iVar2);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0x24);
  puVar3 = (undefined4 *)FUN_00401a40();
  *(undefined4 *)((int)this + 0x94) = 0xffffffff;
  piVar4 = (int *)FUN_0040dae0(puVar3);
  if (piVar4 != (int *)0x0) {
    FUN_00406ac0(piVar4);
    return (int)piVar4;
  }
  piVar4 = (int *)((int)this + 0x4cc);
  piVar5 = (int *)FUN_00406320(piVar4);
  if (piVar5 != (int *)0x0) {
    FUN_00406ac0(piVar5);
    return (int)piVar5;
  }
  FUN_00405b90(piVar4,*(undefined4 *)((int)this + 0x3ce));
  uVar1 = *(uint *)((int)this + 0x4f0);
  if ((uVar1 & 0x1000) + (uVar1 & 0x800) + (uVar1 & 0x20) + (uVar1 & 8) + (int)(uVar1 & 0x10) == 0)
  {
    FUN_0040acd0((int)this + 0x6dc);
  }
  else {
    FUN_0040ac30((int *)(uVar1 & 0x10));
    FUN_0040ad00((void *)((int)this + 0x6dc),piVar4);
  }
  FUN_00401a40();
  FUN_00405b10(piVar4,0);
  return 0;
}


