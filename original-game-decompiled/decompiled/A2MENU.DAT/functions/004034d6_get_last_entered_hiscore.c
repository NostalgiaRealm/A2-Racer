
/* ==== get_last_entered_hiscore @ 004034d6 ==== 
 * signature: undefined8 __watcall get_last_entered_hiscore(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004034d6-0040350f
 */

undefined8 * __watcall
get_last_entered_hiscore(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)0x0;
  while( true ) {
    if (9 < (int)puVar2) {
      return (undefined8 *)0xffffffff;
    }
    iVar1 = check_score_index();
    if (*(short *)(&DAT_004321ba + iVar1 * 0x2c) != 0) break;
    puVar2 = (undefined8 *)((int)puVar2 + 1);
  }
  return puVar2;
}


