
/* ==== _strncpy @ 0041e430 ==== 
 * signature: char * __watcall _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 0041e430-0041e52d
 * note: Library Function - Single Match  _strncpy  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncpy
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __watcall _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  uint *in_stack_00000004;
  uint *in_stack_00000008;
  uint in_stack_0000000c;
  
  if (in_stack_0000000c == 0) {
    return (char *)in_stack_00000004;
  }
  puVar5 = in_stack_00000004;
  if (((uint)in_stack_00000008 & 3) != 0) {
    while( true ) {
      uVar4 = *in_stack_00000008;
      in_stack_00000008 = (uint *)((int)in_stack_00000008 + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      in_stack_0000000c = in_stack_0000000c - 1;
      if (in_stack_0000000c == 0) {
        return (char *)in_stack_00000004;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)in_stack_00000008 & 3) == 0) {
        uVar4 = in_stack_0000000c >> 2;
        goto joined_r0x0041e46e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = in_stack_0000000c >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_0041e4ab;
        goto LAB_0041e519;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      in_stack_0000000c = in_stack_0000000c - 1;
    } while (in_stack_0000000c != 0);
    return (char *)in_stack_00000004;
  }
  uVar4 = in_stack_0000000c >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *in_stack_00000008;
      uVar2 = *in_stack_00000008;
      in_stack_00000008 = in_stack_00000008 + 1;
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x0041e515:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_0041e519:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          in_stack_0000000c = in_stack_0000000c & 3;
          if (in_stack_0000000c != 0) goto LAB_0041e4ab;
          return (char *)in_stack_00000004;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x0041e515;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x0041e515;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x0041e515;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x0041e46e:
    } while (uVar4 != 0);
    in_stack_0000000c = in_stack_0000000c & 3;
    if (in_stack_0000000c == 0) {
      return (char *)in_stack_00000004;
    }
  }
  do {
    cVar3 = (char)*in_stack_00000008;
    in_stack_00000008 = (uint *)((int)in_stack_00000008 + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (in_stack_0000000c = in_stack_0000000c - 1, in_stack_0000000c != 0) {
LAB_0041e4ab:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return (char *)in_stack_00000004;
    }
    in_stack_0000000c = in_stack_0000000c - 1;
  } while (in_stack_0000000c != 0);
  return (char *)in_stack_00000004;
}


