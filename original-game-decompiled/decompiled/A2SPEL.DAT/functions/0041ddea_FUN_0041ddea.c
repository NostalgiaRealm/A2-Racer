
/* ==== FUN_0041ddea @ 0041ddea ==== 
 * signature: undefined8 __fastcall FUN_0041ddea(undefined4 param_1, undefined4 param_2)
 * body: 0041ddea-0041de3f
 */

undefined8 __fastcall FUN_0041ddea(undefined4 param_1,undefined4 param_2)

{
  undefined4 extraout_ECX;
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar1 = DAT_00476594 << 2;
  iVar2 = DAT_00476594;
  do {
    if (DAT_00476598 <= iVar2) {
      return CONCAT44(param_2,0xffffffff);
    }
    if (*(int *)(iVar1 + DAT_0047658c) != 0) {
      uVar3 = FUN_0041ddb8(param_1,iVar1);
      iVar1 = (int)((ulonglong)uVar3 >> 0x20);
      param_1 = extraout_ECX;
      if ((int)uVar3 != 0) {
        return CONCAT44(param_2,*(undefined4 *)(iVar1 + DAT_00476584));
      }
    }
    iVar1 = iVar1 + 4;
    iVar2 = iVar2 + 1;
  } while( true );
}


