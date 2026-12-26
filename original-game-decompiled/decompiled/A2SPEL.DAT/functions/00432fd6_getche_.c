
/* ==== getche_ @ 00432fd6 ==== 
 * signature: undefined8 __watcall getche_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00432fd6-00432ff7
 */

undefined8 * __watcall
getche_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined8 *extraout_EDX;
  int iVar2;
  
  iVar2 = DAT_004598ac;
  puVar1 = getch_(__return_storage_ptr__,param_1,DAT_004598ac);
  if ((puVar1 != (undefined8 *)0xffffffff) && (iVar2 == 0)) {
    putch_(puVar1,puVar1);
    puVar1 = extraout_EDX;
  }
  return puVar1;
}


