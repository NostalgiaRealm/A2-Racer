
/* ==== exit_lib_surfaces @ 004026c1 ==== 
 * signature: undefined exit_lib_surfaces(void)
 * body: 004026c1-004026ee
 */

undefined4 __fastcall exit_lib_surfaces(undefined4 *param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = (*(code *)*param_1)();
  if (iVar1 != 0) {
    pcVar2 = FUN_00401f90(iVar1);
    FUN_00408230(pcVar2);
  }
  return 0;
}


