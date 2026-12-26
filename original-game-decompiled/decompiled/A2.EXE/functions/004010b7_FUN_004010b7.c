
/* ==== FUN_004010b7 @ 004010b7 ==== 
 * signature: int __watcall FUN_004010b7(undefined4 param_1, undefined4 param_2)
 * body: 004010b7-00401166
 */

int __watcall FUN_004010b7(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  char *lpText;
  char *lpCaption;
  undefined4 local_58 [22];
  
  iVar3 = 0;
  do {
    iVar2 = iVar3 + 4;
    *(undefined4 *)((int)local_58 + iVar3) = 0;
    iVar3 = iVar2;
  } while (iVar2 != 0x50);
  local_58[0] = param_1;
  local_58[1] = param_2;
  iVar3 = FUN_004014ff();
  if (iVar3 == -1) {
    puVar4 = (uint *)FUN_0040150d();
    uVar1 = *puVar4;
    if (uVar1 < 3) {
      if (uVar1 == 0) {
        return iVar3;
      }
      if (uVar1 < 2) {
        lpCaption = s_A2_MOTOR_00405052;
        lpText = s_File_or_path_is_not_found_0040505b;
      }
      else {
        lpCaption = s_A2_MOTOR_00405006;
        lpText = s_Argument_list_exceeds_1024_bytes_0040500f;
      }
    }
    else if (uVar1 < 4) {
      lpCaption = s_A2_MOTOR_00405075;
      lpText = s_Specified_file_is_not_executable_0040507e;
    }
    else {
      if (uVar1 < 5) {
        return iVar3;
      }
      if (uVar1 < 6) {
        lpCaption = s_A2_MOTOR_004050c5;
        lpText = s_Not_enough_memory_is_available_t_004050ce;
      }
      else {
        if (uVar1 != 9) {
          return iVar3;
        }
        lpCaption = s_A2_MOTOR_00405030;
        lpText = s_mode_argument_is_invalid_00405039;
      }
    }
    MessageBoxA((HWND)0x0,lpText,lpCaption,0);
  }
  return iVar3;
}


