
/* ==== FUN_00410560 @ 00410560 ==== 
 * signature: undefined __thiscall FUN_00410560(void * this, char * param_1, undefined4 param_2)
 * body: 00410560-00410687
 */

void __thiscall FUN_00410560(void *this,char *param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 *this_00;
  
  FUN_00410a80((void *)((int)this + 0x4c),param_1);
  pcVar1 = *(char **)((int)this + 0x50);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = (char *)FUN_00408230((char *)0x0);
  }
  FUN_00408060(pcVar1);
  this_00 = (undefined4 *)((int)this + 0x34);
  *(undefined4 *)((int)this + 4) = param_2;
  FUN_0041a8b0(this_00,2);
  FUN_0041a790((undefined4 *)((int)this + 0x40),4);
  if (DAT_0043de70 == 0) {
    FUN_00408230((char *)0x0);
  }
  iVar2 = FUN_00410270(3,DAT_0043de64,(HICON)*this_00,(HCURSOR)0x0,*(HBRUSH *)((int)this + 0x40),
                       (LPCSTR)0x0,DAT_0043de6c);
  iVar2 = FUN_00410460(iVar2);
  iVar2 = FUN_00410710(iVar2);
  FUN_00410750(iVar2);
  pcVar1 = (char *)FUN_0041aa80((void *)((int)this + 0x5c),*(int *)((int)this + 0x10),
                                s_arial_00433dac);
  if (pcVar1 != (char *)0x0) {
    FUN_00408060(pcVar1);
  }
  GetClientRect(*(HWND *)((int)this + 8),(LPRECT)((int)this + 0x24));
  GetWindowRect(*(HWND *)((int)this + 8),(LPRECT)((int)this + 0x14));
  pcVar1 = *(char **)((int)this + 0x50);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = (char *)FUN_00408230((char *)0x0);
  }
  FUN_00408060(pcVar1);
  *(undefined4 *)this = 1;
  return;
}


