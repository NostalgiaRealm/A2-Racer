
/* ==== FUN_00419ce0 @ 00419ce0 ==== 
 * signature: undefined4 __thiscall FUN_00419ce0(void * this, undefined4 param_1)
 * body: 00419ce0-00419d48
 */

undefined4 __thiscall FUN_00419ce0(void *this,undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0040fc00(&DAT_0043e284,param_1);
  *(int *)((int)this + 0xc) = iVar1;
  if (iVar1 == 0) {
    pcVar2 = *(char **)((int)this + 0x14);
    if (pcVar2 == (char *)0x0) {
      pcVar2 = (char *)FUN_00408230((char *)0x0);
    }
    FUN_00408060(pcVar2);
    return 10000;
  }
  uVar3 = FUN_0040ffe0(&DAT_0043e284,this);
  *(undefined4 *)((int)this + 0x20) = uVar3;
  return 0;
}


