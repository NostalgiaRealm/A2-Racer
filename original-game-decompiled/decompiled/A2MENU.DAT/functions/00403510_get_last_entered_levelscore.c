
/* ==== get_last_entered_levelscore @ 00403510 ==== 
 * signature: undefined8 __watcall get_last_entered_levelscore(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00403465-0040346a;00403510-00403567
 */

undefined8 * __watcall
get_last_entered_levelscore
          (undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)0x0;
  while( true ) {
    if (9 < (int)puVar3) {
      return (undefined8 *)0xffffffff;
    }
    iVar1 = check_score_level();
    iVar2 = check_score_index();
    if (*(short *)(&DAT_00432372 + iVar2 * 0x2c + iVar1 * 0x1b8) != 0) break;
    puVar3 = (undefined8 *)((int)puVar3 + 1);
  }
  return puVar3;
}


