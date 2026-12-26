
/* ==== raise_ @ 0041f623 ==== 
 * signature: undefined8 __watcall raise_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0041f623-0041f65b;0041f72a-0041f787
 */

undefined8 * __watcall
raise_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 *extraout_EDX;
  undefined8 *puVar2;
  undefined4 extraout_EDX_00;
  ulonglong uVar3;
  code *pcVar4;
  
  uVar3 = (*(code *)PTR___SingleThread__00435f98)();
  puVar2 = (undefined8 *)(uVar3 >> 0x20);
  pcVar4 = *(code **)((int)uVar3 + 0x58 + (int)__return_storage_ptr__ * 8);
  if (uVar3 < 0x200000000) {
    if (puVar2 != (undefined8 *)0x1) {
      return (undefined8 *)0xffffffff;
    }
    if (pcVar4 == (code *)0x2) {
      __terminate_(2);
      puVar2 = extraout_EDX;
    }
  }
  else {
    if (uVar3 < 0x300000000) {
      __sigfpe_handler_((longlong *)0x8c,puVar2,(uint)__return_storage_ptr__);
      return (undefined8 *)0x0;
    }
    if (0xcffffffff < uVar3) {
      return (undefined8 *)0xffffffff;
    }
  }
  if (((pcVar4 != (code *)0x1) && (pcVar4 != (code *)0x2)) && (pcVar4 != (code *)0x3)) {
    iVar1 = (*(code *)PTR___SingleThread__00435f98)(pcVar4,param_1);
    *(undefined4 *)(iVar1 + 0x58 + (int)puVar2 * 8) = 2;
    (*pcVar4)();
    __return_storage_ptr__ = puVar2;
  }
  iVar1 = CtrlHandlerIsNeeded_();
  if (iVar1 == 0) {
    KillCtrlHandler_((undefined8 *)0x0,extraout_EDX_00,__return_storage_ptr__);
  }
  return (undefined8 *)0x0;
}


