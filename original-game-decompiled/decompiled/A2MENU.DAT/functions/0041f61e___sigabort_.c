
/* ==== __sigabort_ @ 0041f61e ==== 
 * signature: undefined __sigabort_(void)
 * body: 0041f61e-0041f61e
 */

undefined8 __fastcall __sigabort_(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar3;
  ulonglong uVar4;
  code *pcVar5;
  undefined4 extraout_var;
  
  iVar3 = 1;
  uVar4 = (*(code *)PTR___SingleThread__00435f98)();
  iVar2 = (int)(uVar4 >> 0x20);
  pcVar5 = *(code **)((int)uVar4 + 0x60);
  uVar1 = extraout_var;
  if (uVar4 < 0x200000000) {
    if (iVar2 == 1) {
      if (pcVar5 == (code *)0x2) {
        __terminate_(2);
        iVar2 = extraout_EDX;
      }
LAB_0041f74a:
      if (((pcVar5 != (code *)0x1) && (pcVar5 != (code *)0x2)) && (pcVar5 != (code *)0x3)) {
        iVar3 = (*(code *)PTR___SingleThread__00435f98)(pcVar5,param_2,uVar1);
        *(undefined4 *)(iVar3 + 0x58 + iVar2 * 8) = 2;
        (*pcVar5)();
        iVar3 = iVar2;
      }
      iVar2 = CtrlHandlerIsNeeded_();
      if (iVar2 == 0) {
        KillCtrlHandler_((undefined8 *)0x0,extraout_EDX_00,iVar3);
      }
      goto LAB_0041f77f;
    }
  }
  else {
    if (uVar4 < 0x300000000) {
      __sigfpe_handler_((longlong *)0x8c,iVar2,1);
LAB_0041f77f:
      uVar1 = 0;
      goto LAB_0041f781;
    }
    if (uVar4 < 0xd00000000) goto LAB_0041f74a;
  }
  uVar1 = 0xffffffff;
LAB_0041f781:
  return CONCAT44(param_2,uVar1);
}


