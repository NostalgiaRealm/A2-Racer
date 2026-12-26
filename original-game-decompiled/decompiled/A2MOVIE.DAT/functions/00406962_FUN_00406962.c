
/* ==== FUN_00406962 @ 00406962 ==== 
 * signature: int __watcall FUN_00406962(int param_1, char * param_2)
 * body: 00406962-0040696f
 */

int __watcall FUN_00406962(int param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *in_ECX;
  undefined4 in_stack_00000004;
  char *in_stack_00000008;
  
  in_ECX[1] = in_stack_00000004;
  FUN_00410a80(in_ECX + 3,in_stack_00000008);
  *in_ECX = 1;
  iVar2 = FUN_00410560(in_ECX + 7,in_stack_00000008,0xcf0000);
  FUN_004108c0(iVar2);
  in_ECX[2] = in_ECX[9];
  puVar3 = (undefined4 *)FUN_00401a40();
  in_ECX[0x25] = 0xffffffff;
  piVar4 = (int *)FUN_0040dae0(puVar3);
  if (piVar4 != (int *)0x0) {
    FUN_00406ac0(piVar4);
    return (int)piVar4;
  }
  piVar4 = in_ECX + 0x133;
  piVar5 = (int *)FUN_00406320(piVar4);
  if (piVar5 != (int *)0x0) {
    FUN_00406ac0(piVar5);
    return (int)piVar5;
  }
  FUN_00405b90(piVar4,*(undefined4 *)((int)in_ECX + 0x3ce));
  uVar1 = in_ECX[0x13c];
  if ((uVar1 & 0x1000) + (uVar1 & 0x800) + (uVar1 & 0x20) + (uVar1 & 8) + (int)(uVar1 & 0x10) == 0)
  {
    FUN_0040acd0((int)(in_ECX + 0x1b7));
  }
  else {
    FUN_0040ac30((int *)(uVar1 & 0x10));
    FUN_0040ad00(in_ECX + 0x1b7,piVar4);
  }
  FUN_00401a40();
  FUN_00405b10(piVar4,0);
  return 0;
}


