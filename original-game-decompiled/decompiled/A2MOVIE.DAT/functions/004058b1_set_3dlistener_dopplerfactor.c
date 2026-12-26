
/* ==== set_3dlistener_dopplerfactor @ 004058b1 ==== 
 * signature: undefined set_3dlistener_dopplerfactor(void)
 * body: 004058b1-004058f1
 */

int __fastcall set_3dlistener_dopplerfactor(int *param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x14))(param_1);
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408060(pcVar2);
  }
  return iVar1;
}


