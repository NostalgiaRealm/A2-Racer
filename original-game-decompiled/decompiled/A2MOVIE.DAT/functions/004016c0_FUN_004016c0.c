
/* ==== FUN_004016c0 @ 004016c0 ==== 
 * signature: undefined __watcall FUN_004016c0(int * param_1)
 * body: 004016c0-00401707
 */

void __watcall FUN_004016c0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  uVar2 = FUN_004052f0((int)in_ECX + 0x46a);
  iVar1 = *in_ECX;
  Ordinal_23(iVar1,0,0,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),uVar2,0);
  Ordinal_19(*in_ECX);
  FUN_00405360((void *)((int)in_ECX + 0x46a),uVar2);
  return;
}


