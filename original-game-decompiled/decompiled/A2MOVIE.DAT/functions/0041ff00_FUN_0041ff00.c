
/* ==== FUN_0041ff00 @ 0041ff00 ==== 
 * signature: undefined __watcall FUN_0041ff00(void)
 * body: 0041ff00-0041ff9d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_0041ff00(void)

{
  int iVar1;
  undefined4 *extraout_EDX;
  byte *in_EBX;
  int *piVar2;
  int *local_8;
  byte local_4 [4];
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_0043f598,0x104);
  _DAT_0043f54c = &DAT_0043f598;
  piVar2 = DAT_00440b90;
  if ((char)*DAT_00440b90 == '\0') {
    piVar2 = (int *)&DAT_0043f598;
  }
  FUN_0041ffa0(local_4,extraout_EDX,in_EBX,(int *)&local_8,piVar2);
  iVar1 = FUN_00420d40((uint)local_8);
  if (iVar1 == 0) {
    __amsg_exit(0);
  }
  FUN_0041ffa0((byte *)&local_8,(undefined4 *)(iVar1 + (int)local_8 * 4),in_EBX,local_8,piVar2);
  _DAT_0043f534 = iVar1;
  _DAT_0043f530 = (int)local_8 + -1;
  return;
}


