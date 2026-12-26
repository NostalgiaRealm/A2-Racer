
/* ==== FUN_00410360 @ 00410360 ==== 
 * signature: undefined __thiscall FUN_00410360(void * this, int param_1, LONG param_2)
 * body: 00410360-0041042a
 */

void __thiscall FUN_00410360(void *this,int param_1,LONG param_2)

{
  bool bVar1;
  
  bVar1 = false;
  switch((char *)(param_1 + -10)) {
  case (char *)0x0:
    param_1 = -0x10;
    bVar1 = true;
    break;
  case (char *)0x1:
    param_1 = -0x14;
    bVar1 = true;
    break;
  case (char *)0x2:
    param_1 = -0x1a;
    bVar1 = false;
    break;
  case (char *)0x3:
    param_1 = -0x18;
    bVar1 = false;
    break;
  case (char *)0x4:
    param_1 = -4;
    bVar1 = true;
    break;
  case (char *)0x5:
    param_1 = -6;
    bVar1 = true;
    break;
  case (char *)0x6:
    param_1 = -0xc;
    bVar1 = true;
    break;
  case (char *)0x7:
    param_1 = -10;
    bVar1 = false;
    break;
  case (char *)0x8:
    param_1 = -0xc;
    bVar1 = false;
    break;
  case (char *)0x9:
    param_1 = -0xe;
    bVar1 = false;
    break;
  default:
    FUN_00408230((char *)(param_1 + -10));
  }
  if (!bVar1) {
    SetClassLongA(*(HWND *)((int)this + 8),param_1,param_2);
    return;
  }
  SetWindowLongA(*(HWND *)((int)this + 8),param_1,param_2);
  return;
}


