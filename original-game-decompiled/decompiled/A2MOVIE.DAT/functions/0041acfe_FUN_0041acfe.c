
/* ==== FUN_0041acfe @ 0041acfe ==== 
 * signature: undefined4 __watcall FUN_0041acfe(int param_1, int * param_2)
 * body: 0041acfe-0041acff
 */

undefined4 __watcall FUN_0041acfe(int param_1,int *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_stack_00000004;
  int in_stack_00000008;
  
  if (*(int *)(*(char **)(in_stack_00000004 + 0xc) + 0x90) == 0) {
    FUN_00408230(*(char **)(in_stack_00000004 + 0xc));
  }
  if (*(uint *)(in_stack_00000004 + 0x4c) == 0) {
    return 0;
  }
  uVar2 = FUN_00417ad0(*(uint *)(in_stack_00000004 + 0x4c));
  FUN_00417b00(uVar2);
  if (((*(int *)(in_stack_00000004 + 0x3c) != -1) && (*(int *)(in_stack_00000004 + 0x40) != -1)) &&
     ((iVar3 = *(int *)(in_stack_00000004 + 0x30), *(int *)(in_stack_00000004 + 0x40) != iVar3 ||
      (*(int *)(in_stack_00000004 + 0x3c) != *(int *)(in_stack_00000004 + 0x2c))))) {
    FUN_004186a0((char *)(in_stack_00000004 + iVar3 + 0x50 + iVar3 * 100),in_stack_00000004 + iVar3)
    ;
    iVar3 = *(int *)(in_stack_00000004 + 0x40);
    if (*(char *)(in_stack_00000004 + iVar3 * 0x65 + 0x50 + *(int *)(in_stack_00000004 + 0x3c)) ==
        '\0') {
      FUN_00417ea0(iVar3,*(int *)(in_stack_00000008 + 4),in_stack_00000008,
                   (char *)(*(int *)(in_stack_00000004 + 0x44) * iVar3 +
                           *(int *)(in_stack_00000008 + 4)));
    }
    else {
      FUN_00417ea0(iVar3,*(int *)(in_stack_00000008 + 4),in_stack_00000008,
                   (char *)(*(int *)(in_stack_00000004 + 0x44) * iVar3 +
                           *(int *)(in_stack_00000008 + 4)));
    }
  }
  *(undefined4 *)(in_stack_00000004 + 0x40) = *(undefined4 *)(in_stack_00000004 + 0x30);
  *(uint *)(in_stack_00000004 + 0x3c) = *(uint *)(in_stack_00000004 + 0x2c);
  uVar2 = FUN_00417ad0(*(uint *)(in_stack_00000004 + 0x2c));
  FUN_00417b00(uVar2);
  iVar3 = in_stack_00000004 + *(int *)(in_stack_00000004 + 0x30);
  FUN_004186a0((char *)(iVar3 + 0x50 + *(int *)(in_stack_00000004 + 0x30) * 100),iVar3);
  iVar3 = *(int *)(in_stack_00000004 + 0x30);
  cVar1 = *(char *)(in_stack_00000004 + iVar3 * 0x65 + 0x50 + *(int *)(in_stack_00000004 + 0x2c));
  if (cVar1 == '\0') {
    FUN_00417ea0(iVar3,*(int *)(in_stack_00000004 + 0x2c),in_stack_00000008,
                 (char *)(*(int *)(in_stack_00000004 + 0x44) * iVar3 +
                         *(int *)(in_stack_00000008 + 4)));
    return 1;
  }
  FUN_00417ea0(*(int *)(in_stack_00000008 + 4),(int)cVar1,in_stack_00000008,
               (char *)(*(int *)(in_stack_00000004 + 0x44) * iVar3 + *(int *)(in_stack_00000008 + 4)
                       ));
  return 1;
}


