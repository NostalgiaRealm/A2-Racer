
/* ==== parse_rule_ @ 0041f351 ==== 
 * signature: char * __watcall parse_rule_(undefined4 param_1, int param_2)
 * body: 0041f351-0041f454
 */

char * __watcall parse_rule_(char *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  iVar2 = -1;
  if (*param_1 == 'J') {
    iVar2 = 1;
    param_1 = param_1 + 1;
  }
  if (*param_1 == 'M') {
    param_1 = param_1 + 1;
    iVar2 = 0;
  }
  *(int *)(param_2 + 0x20) = iVar2;
  pcVar1 = (char *)parse_time_(param_1,&local_10);
  if (iVar2 == 0) {
    *(int *)(param_2 + 0x10) = local_10 + -1;
    if (*pcVar1 == '.') {
      pcVar1 = (char *)parse_time_(pcVar1 + 1,&local_10);
      *(int *)(param_2 + 0xc) = local_10;
      if (*pcVar1 == '.') {
        pcVar1 = (char *)parse_time_(pcVar1 + 1,&local_10);
        *(int *)(param_2 + 0x18) = local_10;
      }
    }
    *(int *)(param_2 + 0x1c) = 0;
  }
  else {
    *(int *)(param_2 + 0x1c) = local_10;
  }
  local_14 = 2;
  local_1c = 0;
  local_18 = 0;
  if (*pcVar1 == '/') {
    pcVar1 = (char *)parse_time_(pcVar1 + 1,&local_14);
    if (*pcVar1 == ':') {
      pcVar1 = (char *)parse_time_(pcVar1 + 1,&local_18);
      if (*pcVar1 == ':') {
        pcVar1 = (char *)parse_time_(pcVar1 + 1,&local_1c);
      }
    }
  }
  *(int *)param_2 = local_1c;
  *(int *)(param_2 + 4) = local_18;
  *(int *)(param_2 + 8) = local_14;
  return pcVar1;
}


