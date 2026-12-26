
/* ==== FUN_0040d310 @ 0040d310 ==== 
 * signature: uint __thiscall FUN_0040d310(void * this, uint param_1)
 * body: 0040d310-0040d382
 */

uint __thiscall FUN_0040d310(void *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  switch(*(undefined4 *)((int)this + 0x24)) {
  case 8:
  case 0x20:
    uVar1 = param_1;
    break;
  case 0xf:
  case 0x10:
    return (((int)(param_1 & 0xff) >> ((byte)*(undefined4 *)((int)this + 0x54) & 0x1f)) <<
           ((byte)*(undefined4 *)((int)this + 0x44) & 0x1f)) +
           (((int)(param_1 >> 8 & 0xff) >> ((byte)*(undefined4 *)((int)this + 0x50) & 0x1f)) <<
           ((byte)*(undefined4 *)((int)this + 0x40) & 0x1f)) +
           (((int)(param_1 >> 0x10 & 0xff) >> ((byte)*(undefined4 *)((int)this + 0x4c) & 0x1f)) <<
           ((byte)*(undefined4 *)((int)this + 0x3c) & 0x1f));
  case 0x18:
    return param_1 & 0xffffff;
  }
  return uVar1;
}


