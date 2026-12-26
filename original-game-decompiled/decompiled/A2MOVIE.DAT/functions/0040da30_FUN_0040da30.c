
/* ==== FUN_0040da30 @ 0040da30 ==== 
 * signature: int __fastcall FUN_0040da30(undefined4 * param_1)
 * body: 0040da30-0040dadc
 */

int __fastcall FUN_0040da30(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  char *pcVar4;
  int unaff_retaddr;
  
  iVar3 = FUN_00407190(in_EAX);
  iVar3 = (**(code **)*param_1)(iVar3);
  if (iVar3 == 0) {
    iVar3 = FUN_0040ded0(param_1,0x13);
    if (iVar3 == 0) {
      iVar3 = FUN_00418d20((int *)((int)param_1 + 0x33a),unaff_retaddr);
      if (iVar3 != -1) {
        iVar2 = *(int *)((int)param_1 + 0x33a);
        puVar1 = (undefined4 *)(iVar2 + iVar3 * 0xf4);
        iVar3 = FUN_0040db10(param_1,*puVar1,puVar1[1],*(int *)(iVar2 + 8 + iVar3 * 0xf4));
        iVar3 = FUN_0040dfa0(iVar3);
        return iVar3;
      }
      iVar3 = FUN_00418770(-1);
      iVar3 = FUN_00418760(iVar3);
      pcVar4 = (char *)FUN_00418750(iVar3);
      FUN_00408060(pcVar4);
      iVar3 = 10000;
    }
  }
  return iVar3;
}


