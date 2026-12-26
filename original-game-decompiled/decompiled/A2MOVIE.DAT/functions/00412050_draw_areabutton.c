
/* ==== draw_areabutton @ 00412050 ==== 
 * signature: undefined draw_areabutton(void)
 * body: 00412050-00412090;00412092-004120d4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall draw_areabutton(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int unaff_ESI;
  bool in_ZF;
  
  if (in_ZF) {
    return 2000;
  }
  if (DAT_0043ee30 == 0) {
    _DAT_004343f8 = 0xff;
  }
  else {
    _DAT_004343f8 = FUN_00411460(DAT_0043ee30,param_2);
  }
  piVar1 = *(int **)(DAT_0043ee40 + 4 + unaff_ESI);
  _DAT_004343fc = _DAT_004343f8;
  iVar2 = (**(code **)(*piVar1 + 0x74))(piVar1,8,&DAT_004343f8);
  if (iVar2 != 0) {
    pcVar3 = FUN_00408490(iVar2);
    FUN_00408230(pcVar3);
  }
  *(undefined4 *)(DAT_0043ee40 + 0x1c + unaff_ESI) = 1;
  return 0;
}


