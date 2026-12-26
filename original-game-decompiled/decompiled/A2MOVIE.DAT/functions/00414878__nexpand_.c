
/* ==== _nexpand_ @ 00414878 ==== 
 * signature: undefined _nexpand_(void)
 * body: 00414878-004148b1;004148b3-00414a37
 */

void _nexpand_(void)

{
  int iVar1;
  char *pcVar2;
  int *unaff_EBX;
  int *piStack00000004;
  int *piStack00000008;
  undefined4 *puStack0000000c;
  int in_stack_0000001c;
  int *in_stack_00000020;
  int *piStack00000024;
  int *in_stack_00000028;
  int *in_stack_0000002c;
  uint in_stack_00000030;
  uint in_stack_00000034;
  uint in_stack_00000038;
  uint in_stack_0000003c;
  int *in_stack_00000048;
  int *in_stack_0000004c;
  uint in_stack_000000b4;
  uint in_stack_000000b8;
  undefined4 in_stack_0000011c;
  undefined4 in_stack_00000120;
  int *in_stack_00000124;
  int *in_stack_00000128;
  int *in_stack_0000012c;
  int *in_stack_00000130;
  uint in_stack_00000134;
  uint in_stack_00000138;
  uint in_stack_0000013c;
  uint in_stack_00000140;
  undefined1 in_stack_00000144;
  
  puStack0000000c = &stack0x000000b4;
  piStack00000008 = in_stack_00000128;
  piStack00000024 = (int *)*in_stack_00000128;
  piStack00000004 = (int *)0x414894;
  piStack00000004 = (int *)(**(code **)((int)piStack00000024 + 0x58))();
  if (piStack00000004 != unaff_EBX) {
    piStack00000004 = (int *)FUN_00408490((int)piStack00000004);
    FUN_00408230((char *)piStack00000004);
  }
  if ((int)in_stack_00000124 < (int)unaff_EBX) {
    in_stack_00000124 = unaff_EBX;
  }
  if ((int)in_stack_00000128 < (int)unaff_EBX) {
    in_stack_00000128 = unaff_EBX;
  }
  if (in_stack_0000004c < in_stack_0000012c) {
    in_stack_0000012c = in_stack_0000004c;
  }
  in_stack_0000002c = in_stack_00000130;
  if (in_stack_00000048 < in_stack_00000130) {
    in_stack_0000002c = in_stack_00000048;
  }
  in_stack_00000030 = in_stack_00000134;
  if ((int)in_stack_00000134 < (int)unaff_EBX) {
    in_stack_00000030 = 0;
  }
  in_stack_00000034 = in_stack_00000138;
  if ((int)in_stack_00000138 < (int)unaff_EBX) {
    in_stack_00000034 = 0;
  }
  in_stack_00000038 = in_stack_0000013c;
  if (in_stack_000000b8 < in_stack_0000013c) {
    in_stack_00000038 = in_stack_000000b8;
  }
  in_stack_0000003c = in_stack_00000140;
  if (in_stack_000000b4 < in_stack_00000140) {
    in_stack_0000003c = in_stack_000000b4;
  }
  if (((((-1 < (int)in_stack_0000012c) && (-1 < (int)in_stack_0000002c)) &&
       (in_stack_00000124 <= in_stack_0000004c)) &&
      ((in_stack_00000128 <= in_stack_00000048 && (-1 < (int)in_stack_00000038)))) &&
     ((-1 < (int)in_stack_0000003c &&
      ((in_stack_00000030 <= in_stack_000000b8 && (in_stack_00000034 <= in_stack_000000b4)))))) {
    piStack00000004 = (int *)0x0;
    in_stack_00000020 = in_stack_00000124;
    in_stack_00000028 = in_stack_0000012c;
    piStack00000024 = in_stack_00000128;
    iVar1 = (**(code **)(in_stack_0000001c + 0x14))
                      (in_stack_00000120,&stack0x00000030,in_stack_0000011c,&stack0x00000020);
    if (iVar1 != 0) {
      pcVar2 = FUN_00408490(iVar1);
      FUN_00408230(pcVar2);
    }
  }
  return;
}


