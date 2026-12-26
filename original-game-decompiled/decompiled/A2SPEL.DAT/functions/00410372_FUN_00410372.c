
/* ==== FUN_00410372 @ 00410372 ==== 
 * signature: undefined8 __watcall FUN_00410372(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00410372-004103a4
 */

undefined8 * __watcall
FUN_00410372(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  int extraout_EDX;
  undefined4 uVar2;
  
  puVar1 = FUN_004101cc(__return_storage_ptr__,param_1,param_2);
  if ((DAT_00458c40 != 0) && (puVar1 != (undefined8 *)0xffffffff)) {
    uVar2 = 0xffffffff;
    puVar1 = stop_sound_buffer((undefined8 *)(&DAT_004751c4)[(int)puVar1 * 2],(int)puVar1 * 8,
                               0xffffffff);
    *(undefined4 *)((int)&DAT_004751c8 + extraout_EDX) = uVar2;
  }
  return puVar1;
}


