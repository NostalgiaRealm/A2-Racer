
/* ==== FUN_0040d060 @ 0040d060 ==== 
 * signature: undefined __thiscall FUN_0040d060(void * this, undefined4 param_1)
 * body: 0040d060-0040d165
 */

void __thiscall FUN_0040d060(void *this,undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = this;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)this = 0x20;
  switch(param_1) {
  case 1:
    *(undefined4 *)((int)this + 4) = 0x60;
    *(undefined4 *)((int)this + 0xc) = 8;
    FUN_0040ce70(this,this);
    return;
  case 2:
    *(undefined4 *)((int)this + 4) = 0x40;
    *(undefined4 *)((int)this + 0x10) = 0xf800;
    *(undefined4 *)((int)this + 0x14) = 0x7e0;
    *(undefined4 *)((int)this + 0x18) = 0x1f;
    *(undefined4 *)((int)this + 0xc) = 0x10;
    FUN_0040ce70(this,this);
    return;
  case 3:
    *(undefined4 *)((int)this + 4) = 0x40;
    *(undefined4 *)((int)this + 0x10) = 0x7c00;
    *(undefined4 *)((int)this + 0x14) = 0x3e0;
    *(undefined4 *)((int)this + 0x18) = 0x1f;
    *(undefined4 *)((int)this + 0xc) = 0x10;
    FUN_0040ce70(this,this);
    return;
  case 4:
    *(undefined4 *)((int)this + 4) = 0x40;
    *(undefined4 *)((int)this + 0x10) = 0xff0000;
    *(undefined4 *)((int)this + 0x14) = 0xff00;
    *(undefined4 *)((int)this + 0x18) = 0xff;
    *(undefined4 *)((int)this + 0xc) = 0x18;
    FUN_0040ce70(this,this);
    return;
  case 5:
    *(undefined4 *)((int)this + 4) = 0x41;
    *(undefined4 *)((int)this + 0x1c) = 0xff000000;
    *(undefined4 *)((int)this + 0x10) = 0xff0000;
    *(undefined4 *)((int)this + 0x14) = 0xff00;
    *(undefined4 *)((int)this + 0x18) = 0xff;
    *(undefined4 *)((int)this + 0xc) = 0x20;
  }
  FUN_0040ce70(this,this);
  return;
}


