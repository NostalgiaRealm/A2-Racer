
/* ==== get_surface_ptr_2 @ 0040c4d9 ==== 
 * signature: undefined4 __watcall get_surface_ptr_2(void)
 * body: 0040c4d9-0040c52f;0040c59d-0040c5a6
 */

/* WARNING: Removing unreachable block (ram,0x0040c5a5) */

undefined4 __watcall get_surface_ptr_2(void)

{
  undefined8 *in_EAX;
  undefined4 uVar1;
  undefined8 *puVar2;
  
  if (in_EAX == (undefined8 *)0x0) {
    if (DAT_00438148 == 0) {
      return 0;
    }
    puVar2 = FUN_0040c548((undefined8 *)0x0);
    return puVar2;
  }
  if (in_EAX < (undefined8 *)0x2) {
    if (DAT_0043814c != 0) {
      puVar2 = FUN_0040c548(in_EAX);
      return puVar2;
    }
  }
  else {
    if (in_EAX != (undefined8 *)0x2) {
      uVar1 = FUN_0040c530();
      return uVar1;
    }
    if (DAT_00438150 != 0) {
      puVar2 = FUN_0040c548((undefined8 *)0x2);
      return puVar2;
    }
  }
  uVar1 = FUN_0040c595();
  return uVar1;
}


