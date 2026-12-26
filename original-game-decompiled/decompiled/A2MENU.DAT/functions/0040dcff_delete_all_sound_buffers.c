
/* ==== delete_all_sound_buffers @ 0040dcff ==== 
 * signature: longlong __watcall delete_all_sound_buffers(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0040dcff-0040dd70
 */

longlong * __watcall
delete_all_sound_buffers(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_004381b0 != 0) {
    stop_all_sound_buffers(__return_storage_ptr__,param_1,param_2);
    iVar3 = 0;
    for (iVar4 = 0; iVar4 < DAT_00438198; iVar4 = iVar4 + 1) {
      iVar2 = DAT_00438194 + iVar3;
      if (*(int *)(iVar2 + 0x30) != 0) {
        if (*(int *)(iVar2 + 0x34) == 1) {
          (**(code **)(**(int **)(iVar2 + 0x2c) + 8))(*(int **)(iVar2 + 0x2c));
        }
        piVar1 = *(int **)(iVar3 + 0x28 + DAT_00438194);
        (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined4 *)(iVar3 + 0x30 + DAT_00438194) = 0;
        *(undefined4 *)(iVar3 + 0x38 + DAT_00438194) = 0;
      }
      iVar3 = iVar3 + 0x40;
    }
  }
  return (longlong *)0x0;
}


