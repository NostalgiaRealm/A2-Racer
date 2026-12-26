; Ghidra listing for A2.EXE (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
00400000  IMAGE_DOS_HEADER 
00400080  IMAGE_NT_HEADERS32 
00400178  IMAGE_SECTION_HEADER 
004001a0  IMAGE_SECTION_HEADER 
004001c8  IMAGE_SECTION_HEADER 
004001f0  IMAGE_SECTION_HEADER 
00400218  IMAGE_SECTION_HEADER 
00400240  IMAGE_SECTION_HEADER 
; undefined 408 bytes at 00400268

; ==== FUNCTION __break entry=00401000 sig=noreturn undefined __watcall __break(void)
00401000  cc                   INT3
; undefined 15 bytes at 00401001

; ==== FUNCTION FUN_00401010 entry=00401010 sig=undefined __watcall FUN_00401010(undefined4 param_1, LPCSTR param_2)
00401010  51                   PUSH ECX
00401011  6898584000           PUSH 0x405898
00401016  6a00                 PUSH 0x0
00401018  52                   PUSH EDX
00401019  50                   PUSH EAX
0040101a  2eff1528714000       CALL dword ptr CS:[0x407128]
00401021  59                   POP ECX
00401022  c3                   RET

; ==== FUNCTION FUN_00401023 entry=00401023 sig=undefined __watcall FUN_00401023(undefined4 param_1)
00401023  53                   PUSH EBX
00401024  51                   PUSH ECX
00401025  52                   PUSH EDX
00401026  56                   PUSH ESI
00401027  57                   PUSH EDI
00401028  89c3                 MOV EBX,EAX
0040102a  ba18010000           MOV EDX,0x118
0040102f  b898584000           MOV EAX,0x405898
00401034  bf98584000           MOV EDI,0x405898
00401039  e848040000           CALL 0x00401486
0040103e  29c9                 SUB ECX,ECX
00401040  49                   DEC ECX
00401041  31c0                 XOR EAX,EAX
00401043  f2ae                 SCASB.REPNE ES:EDI
00401045  f7d1                 NOT ECX
00401047  49                   DEC ECX
00401048  80b9975840005c       CMP byte ptr [ECX + 0x405897],0x5c
0040104f  742c                 JZ 0x0040107d
00401051  be04504000           MOV ESI,0x405004
00401056  bf98584000           MOV EDI,0x405898
0040105b  57                   PUSH EDI
0040105c  2bc9                 SUB ECX,ECX
0040105e  49                   DEC ECX
0040105f  b000                 MOV AL,0x0
00401061  f2ae                 SCASB.REPNE ES:EDI
00401063  4f                   DEC EDI
00401064  8a06                 MOV AL,byte ptr [ESI]
00401066  8807                 MOV byte ptr [EDI],AL
00401068  3c00                 CMP AL,0x0
0040106a  7410                 JZ 0x0040107c
0040106c  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040106f  83c602               ADD ESI,0x2
00401072  884701               MOV byte ptr [EDI + 0x1],AL
00401075  83c702               ADD EDI,0x2
00401078  3c00                 CMP AL,0x0
0040107a  75e8                 JNZ 0x00401064
0040107c  5f                   POP EDI
0040107d  bf98584000           MOV EDI,0x405898
00401082  89de                 MOV ESI,EBX
00401084  ba01000000           MOV EDX,0x1
00401089  57                   PUSH EDI
0040108a  2bc9                 SUB ECX,ECX
0040108c  49                   DEC ECX
0040108d  b000                 MOV AL,0x0
0040108f  f2ae                 SCASB.REPNE ES:EDI
00401091  4f                   DEC EDI
00401092  8a06                 MOV AL,byte ptr [ESI]
00401094  8807                 MOV byte ptr [EDI],AL
00401096  3c00                 CMP AL,0x0
00401098  7410                 JZ 0x004010aa
0040109a  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040109d  83c602               ADD ESI,0x2
004010a0  884701               MOV byte ptr [EDI + 0x1],AL
004010a3  83c702               ADD EDI,0x2
004010a6  3c00                 CMP AL,0x0
004010a8  75e8                 JNZ 0x00401092
004010aa  5f                   POP EDI
004010ab  891518604000         MOV dword ptr [0x00406018],EDX
004010b1  5f                   POP EDI
004010b2  5e                   POP ESI
004010b3  5a                   POP EDX
004010b4  59                   POP ECX
004010b5  5b                   POP EBX
004010b6  c3                   RET

; ==== FUNCTION FUN_004010b7 entry=004010b7 sig=int __watcall FUN_004010b7(undefined4 param_1, undefined4 param_2)
004010b7  53                   PUSH EBX
004010b8  51                   PUSH ECX
004010b9  83ec50               SUB ESP,0x50
004010bc  89c1                 MOV ECX,EAX
004010be  31c0                 XOR EAX,EAX
004010c0  83c004               ADD EAX,0x4
004010c3  31db                 XOR EBX,EBX
004010c5  895c04fc             MOV dword ptr [ESP + EAX*0x1 + -0x4],EBX
004010c9  83f850               CMP EAX,0x50
004010cc  75f2                 JNZ 0x004010c0
004010ce  89e3                 MOV EBX,ESP
004010d0  89542404             MOV dword ptr [ESP + 0x4],EDX
004010d4  31c0                 XOR EAX,EAX
004010d6  89ca                 MOV EDX,ECX
004010d8  890c24               MOV dword ptr [ESP],ECX
004010db  e81f040000           CALL 0x004014ff
004010e0  89c3                 MOV EBX,EAX
004010e2  83f8ff               CMP EAX,-0x1
004010e5  7440                 JZ 0x00401127
004010e7  e973000000           JMP 0x0040115f
004010ec  6a00                 PUSH 0x0
004010ee  6830504000           PUSH 0x405030
004010f3  6839504000           PUSH 0x405039
004010f8  e959000000           JMP 0x00401156
004010fd  6a00                 PUSH 0x0
004010ff  6852504000           PUSH 0x405052
00401104  685b504000           PUSH 0x40505b
00401109  eb4b                 JMP 0x00401156
0040110b  6a00                 PUSH 0x0
0040110d  6875504000           PUSH 0x405075
00401112  687e504000           PUSH 0x40507e
00401117  eb3d                 JMP 0x00401156
00401119  6a00                 PUSH 0x0
0040111b  68c5504000           PUSH 0x4050c5
00401120  68ce504000           PUSH 0x4050ce
00401125  eb2f                 JMP 0x00401156
00401127  e8e1030000           CALL 0x0040150d
0040112c  8b00                 MOV EAX,dword ptr [EAX]
0040112e  83f803               CMP EAX,0x3
00401131  7210                 JC 0x00401143
00401133  76d6                 JBE 0x0040110b
00401135  83f805               CMP EAX,0x5
00401138  7225                 JC 0x0040115f
0040113a  76dd                 JBE 0x00401119
0040113c  83f809               CMP EAX,0x9
0040113f  74ab                 JZ 0x004010ec
00401141  eb1c                 JMP 0x0040115f
00401143  83f801               CMP EAX,0x1
00401146  7217                 JC 0x0040115f
00401148  76b3                 JBE 0x004010fd
0040114a  6a00                 PUSH 0x0
0040114c  6806504000           PUSH 0x405006
00401151  680f504000           PUSH 0x40500f
00401156  6a00                 PUSH 0x0
00401158  2eff15f8704000       CALL dword ptr CS:[0x4070f8]
0040115f  89d8                 MOV EAX,EBX
00401161  83c450               ADD ESP,0x50
00401164  59                   POP ECX
00401165  5b                   POP EBX
00401166  c3                   RET

; ==== FUNCTION FUN_00401167 entry=00401167 sig=undefined4 __stdcall FUN_00401167(HINSTANCE param_1, int param_2, undefined4 param_3, int param_4)
00401167  53                   PUSH EBX
00401168  56                   PUSH ESI
00401169  57                   PUSH EDI
0040116a  55                   PUSH EBP
0040116b  81ecb0000000         SUB ESP,0xb0
00401171  8b9c24c4000000       MOV EBX,dword ptr [ESP + 0xc4]
00401178  8b9424c8000000       MOV EDX,dword ptr [ESP + 0xc8]
0040117f  891d10604000         MOV dword ptr [0x00406010],EBX
00401185  31ed                 XOR EBP,EBP
00401187  85d2                 TEST EDX,EDX
00401189  0f8565020000         JNZ 0x004013f4
0040118f  b930000000           MOV ECX,0x30
00401194  be04514000           MOV ESI,0x405104
00401199  bf03144000           MOV EDI,0x401403
0040119e  68007f0000           PUSH 0x7f00
004011a3  895c247c             MOV dword ptr [ESP + 0x7c],EBX
004011a7  894c2468             MOV dword ptr [ESP + 0x68],ECX
004011ab  55                   PUSH EBP
004011ac  89b42494000000       MOV dword ptr [ESP + 0x94],ESI
004011b3  897c2474             MOV dword ptr [ESP + 0x74],EDI
004011b7  2eff15f0704000       CALL dword ptr CS:[0x4070f0]
004011be  68007f0000           PUSH 0x7f00
004011c3  53                   PUSH EBX
004011c4  89842488000000       MOV dword ptr [ESP + 0x88],EAX
004011cb  2eff15f4704000       CALL dword ptr CS:[0x4070f4]
004011d2  6a04                 PUSH 0x4
004011d4  89842480000000       MOV dword ptr [ESP + 0x80],EAX
004011db  89ac248c000000       MOV dword ptr [ESP + 0x8c],EBP
004011e2  2eff1580704000       CALL dword ptr CS:[0x407080]
004011e9  68007f0000           PUSH 0x7f00
004011ee  89842488000000       MOV dword ptr [ESP + 0x88],EAX
004011f5  896c246c             MOV dword ptr [ESP + 0x6c],EBP
004011f9  53                   PUSH EBX
004011fa  896c2478             MOV dword ptr [ESP + 0x78],EBP
004011fe  896c247c             MOV dword ptr [ESP + 0x7c],EBP
00401202  2eff15f4704000       CALL dword ptr CS:[0x4070f4]
00401209  89842490000000       MOV dword ptr [ESP + 0x90],EAX
00401210  8d442464             LEA EAX,[ESP + 0x64]
00401214  50                   PUSH EAX
00401215  2eff1504714000       CALL dword ptr CS:[0x407104]
0040121c  6685c0               TEST AX,AX
0040121f  7519                 JNZ 0x0040123a
00401221  6a30                 PUSH 0x30
00401223  680c514000           PUSH 0x40510c
00401228  681d514000           PUSH 0x40511d
0040122d  55                   PUSH EBP
0040122e  2eff15f8704000       CALL dword ptr CS:[0x4070f8]
00401235  e9ba010000           JMP 0x004013f4
0040123a  55                   PUSH EBP
0040123b  53                   PUSH EBX
0040123c  55                   PUSH EBP
0040123d  55                   PUSH EBP
0040123e  6a01                 PUSH 0x1
00401240  2eff15ec704000       CALL dword ptr CS:[0x4070ec]
00401247  50                   PUSH EAX
00401248  55                   PUSH EBP
00401249  2eff15ec704000       CALL dword ptr CS:[0x4070ec]
00401250  50                   PUSH EAX
00401251  55                   PUSH EBP
00401252  55                   PUSH EBP
00401253  6800000080           PUSH 0x80000000
00401258  683f514000           PUSH 0x40513f
0040125d  6840514000           PUSH 0x405140
00401262  6800000400           PUSH 0x40000
00401267  2eff15d8704000       CALL dword ptr CS:[0x4070d8]
0040126e  a314604000           MOV [0x00406014],EAX
00401273  85c0                 TEST EAX,EAX
00401275  0f847b010000         JZ 0x004013f6
0040127b  8bbc24d0000000       MOV EDI,dword ptr [ESP + 0xd0]
00401282  57                   PUSH EDI
00401283  50                   PUSH EAX
00401284  be48514000           MOV ESI,0x405148
00401289  8d7c2408             LEA EDI,[ESP + 0x8]
0040128d  2eff1510714000       CALL dword ptr CS:[0x407110]
00401294  57                   PUSH EDI
00401295  8a06                 MOV AL,byte ptr [ESI]
00401297  8807                 MOV byte ptr [EDI],AL
00401299  3c00                 CMP AL,0x0
0040129b  7410                 JZ 0x004012ad
0040129d  8a4601               MOV AL,byte ptr [ESI + 0x1]
004012a0  83c602               ADD ESI,0x2
004012a3  884701               MOV byte ptr [EDI + 0x1],AL
004012a6  83c702               ADD EDI,0x2
004012a9  3c00                 CMP AL,0x0
004012ab  75e8                 JNZ 0x00401295
004012ad  5f                   POP EDI
004012ae  ba4f514000           MOV EDX,0x40514f
004012b3  b85b514000           MOV EAX,0x40515b
004012b8  e8fafdffff           CALL 0x004010b7
004012bd  6a01                 PUSH 0x1
004012bf  6a00                 PUSH 0x0
004012c1  6a00                 PUSH 0x0
004012c3  6a00                 PUSH 0x0
004012c5  8d8424a4000000       LEA EAX,[ESP + 0xa4]
004012cc  50                   PUSH EAX
004012cd  2eff15fc704000       CALL dword ptr CS:[0x4070fc]
004012d4  85c0                 TEST EAX,EAX
004012d6  7449                 JZ 0x00401321
004012d8  8d842494000000       LEA EAX,[ESP + 0x94]
004012df  50                   PUSH EAX
004012e0  50                   PUSH EAX
004012e1  8b1514604000         MOV EDX,dword ptr [0x00406014]
004012e7  52                   PUSH EDX
004012e8  2eff1514714000       CALL dword ptr CS:[0x407114]
004012ef  85c0                 TEST EAX,EAX
004012f1  75ca                 JNZ 0x004012bd
004012f3  83bc249800000012     CMP dword ptr [ESP + 0x98],0x12
004012fb  0f84db000000         JZ 0x004013dc
00401301  8d842494000000       LEA EAX,[ESP + 0x94]
00401308  50                   PUSH EAX
00401309  2eff1518714000       CALL dword ptr CS:[0x407118]
00401310  8d842494000000       LEA EAX,[ESP + 0x94]
00401317  50                   PUSH EAX
00401318  2eff15e4704000       CALL dword ptr CS:[0x4070e4]
0040131f  eb9c                 JMP 0x004012bd
00401321  85ed                 TEST EBP,EBP
00401323  0f858d000000         JNZ 0x004013b6
00401329  89e2                 MOV EDX,ESP
0040132b  b867514000           MOV EAX,0x405167
00401330  e882fdffff           CALL 0x004010b7
00401335  83f828               CMP EAX,0x28
00401338  7565                 JNZ 0x0040139f
0040133a  89e2                 MOV EDX,ESP
0040133c  b872514000           MOV EAX,0x405172
00401341  e871fdffff           CALL 0x004010b7
00401346  b87d514000           MOV EAX,0x40517d
0040134b  ba87514000           MOV EDX,0x405187
00401350  e8cefcffff           CALL 0x00401023
00401355  b88e514000           MOV EAX,0x40518e
0040135a  e8b1fcffff           CALL 0x00401010
0040135f  ba93514000           MOV EDX,0x405193
00401364  89c3                 MOV EBX,EAX
00401366  b89e514000           MOV EAX,0x40519e
0040136b  e8a0fcffff           CALL 0x00401010
00401370  baa3514000           MOV EDX,0x4051a3
00401375  89c7                 MOV EDI,EAX
00401377  b8ab514000           MOV EAX,0x4051ab
0040137c  e88ffcffff           CALL 0x00401010
00401381  83fb05               CMP EBX,0x5
00401384  7530                 JNZ 0x004013b6
00401386  85ff                 TEST EDI,EDI
00401388  742c                 JZ 0x004013b6
0040138a  85c0                 TEST EAX,EAX
0040138c  7428                 JZ 0x004013b6
0040138e  bab0514000           MOV EDX,0x4051b0
00401393  b8ba514000           MOV EAX,0x4051ba
00401398  e81afdffff           CALL 0x004010b7
0040139d  eb17                 JMP 0x004013b6
0040139f  55                   PUSH EBP
004013a0  55                   PUSH EBP
004013a1  6a10                 PUSH 0x10
004013a3  8b2d14604000         MOV EBP,dword ptr [0x00406014]
004013a9  55                   PUSH EBP
004013aa  2eff1508714000       CALL dword ptr CS:[0x407108]
004013b1  bd01000000           MOV EBP,0x1
004013b6  bec6514000           MOV ESI,0x4051c6
004013bb  89e7                 MOV EDI,ESP
004013bd  57                   PUSH EDI
004013be  8a06                 MOV AL,byte ptr [ESI]
004013c0  8807                 MOV byte ptr [EDI],AL
004013c2  3c00                 CMP AL,0x0
004013c4  7410                 JZ 0x004013d6
004013c6  8a4601               MOV AL,byte ptr [ESI + 0x1]
004013c9  83c602               ADD ESI,0x2
004013cc  884701               MOV byte ptr [EDI + 0x1],AL
004013cf  83c702               ADD EDI,0x2
004013d2  3c00                 CMP AL,0x0
004013d4  75e8                 JNZ 0x004013be
004013d6  5f                   POP EDI
004013d7  e9e1feffff           JMP 0x004012bd
004013dc  bac7514000           MOV EDX,0x4051c7
004013e1  b8d2514000           MOV EAX,0x4051d2
004013e6  e8ccfcffff           CALL 0x004010b7
004013eb  8b84249c000000       MOV EAX,dword ptr [ESP + 0x9c]
004013f2  eb02                 JMP 0x004013f6
004013f4  31c0                 XOR EAX,EAX
004013f6  81c4b0000000         ADD ESP,0xb0
004013fc  5d                   POP EBP
004013fd  5f                   POP EDI
004013fe  5e                   POP ESI
004013ff  5b                   POP EBX
00401400  c21000               RET 0x10

; ==== FUNCTION FUN_00401403 entry=00401403 sig=LRESULT __stdcall FUN_00401403(HWND param_1, uint param_2, WPARAM param_3, LPARAM param_4)
00401403  53                   PUSH EBX
00401404  83ec40               SUB ESP,0x40
00401407  8b5c2448             MOV EBX,dword ptr [ESP + 0x48]
0040140b  8b44244c             MOV EAX,dword ptr [ESP + 0x4c]
0040140f  83f80f               CMP EAX,0xf
00401412  725b                 JC 0x0040146f
00401414  7617                 JBE 0x0040142d
00401416  83f810               CMP EAX,0x10
00401419  762a                 JBE 0x00401445
0040141b  3d00020000           CMP EAX,0x200
00401420  7538                 JNZ 0x0040145a
00401422  6a00                 PUSH 0x0
00401424  2eff150c714000       CALL dword ptr CS:[0x40710c]
0040142b  eb50                 JMP 0x0040147d
0040142d  89e0                 MOV EAX,ESP
0040142f  50                   PUSH EAX
00401430  53                   PUSH EBX
00401431  2eff15d4704000       CALL dword ptr CS:[0x4070d4]
00401438  89e0                 MOV EAX,ESP
0040143a  50                   PUSH EAX
0040143b  53                   PUSH EBX
0040143c  2eff15e8704000       CALL dword ptr CS:[0x4070e8]
00401443  eb38                 JMP 0x0040147d
00401445  53                   PUSH EBX
00401446  2eff15e0704000       CALL dword ptr CS:[0x4070e0]
0040144d  eb2e                 JMP 0x0040147d
0040144f  6a00                 PUSH 0x0
00401451  2eff1500714000       CALL dword ptr CS:[0x407100]
00401458  eb23                 JMP 0x0040147d
0040145a  8b542454             MOV EDX,dword ptr [ESP + 0x54]
0040145e  52                   PUSH EDX
0040145f  8b4c2454             MOV ECX,dword ptr [ESP + 0x54]
00401463  51                   PUSH ECX
00401464  50                   PUSH EAX
00401465  53                   PUSH EBX
00401466  2eff15dc704000       CALL dword ptr CS:[0x4070dc]
0040146d  eb10                 JMP 0x0040147f
0040146f  83f801               CMP EAX,0x1
00401472  72e6                 JC 0x0040145a
00401474  7607                 JBE 0x0040147d
00401476  83f802               CMP EAX,0x2
00401479  74d4                 JZ 0x0040144f
0040147b  ebdd                 JMP 0x0040145a
0040147d  31c0                 XOR EAX,EAX
0040147f  83c440               ADD ESP,0x40
00401482  5b                   POP EBX
00401483  c21000               RET 0x10

; ==== FUNCTION getcwd_ entry=00401486 sig=undefined4 * __watcall getcwd_(undefined4 param_1, uint param_2)
00401486  53                   PUSH EBX
00401487  51                   PUSH ECX
00401488  56                   PUSH ESI
00401489  57                   PUSH EDI
0040148a  81ec04010000         SUB ESP,0x104
00401490  89c3                 MOV EBX,EAX
00401492  89d6                 MOV ESI,EDX
00401494  89e0                 MOV EAX,ESP
00401496  50                   PUSH EAX
00401497  6804010000           PUSH 0x104
0040149c  e81f350000           CALL 0x004049c0
004014a1  89c1                 MOV ECX,EAX
004014a3  85c0                 TEST EAX,EAX
004014a5  7507                 JNZ 0x004014ae
004014a7  e850010000           CALL 0x004015fc
004014ac  eb1a                 JMP 0x004014c8
004014ae  85db                 TEST EBX,EBX
004014b0  751a                 JNZ 0x004014cc
004014b2  40                   INC EAX
004014b3  e853010000           CALL 0x0040160b
004014b8  89c3                 MOV EBX,EAX
004014ba  85c0                 TEST EAX,EAX
004014bc  7519                 JNZ 0x004014d7
004014be  b805000000           MOV EAX,0x5
004014c3  e837020000           CALL 0x004016ff
004014c8  31c0                 XOR EAX,EAX
004014ca  eb28                 JMP 0x004014f4
004014cc  39f0                 CMP EAX,ESI
004014ce  7607                 JBE 0x004014d7
004014d0  b80e000000           MOV EAX,0xe
004014d5  ebec                 JMP 0x004014c3
004014d7  89e6                 MOV ESI,ESP
004014d9  41                   INC ECX
004014da  89df                 MOV EDI,EBX
004014dc  06                   PUSH ES
004014dd  8cd8                 MOV EAX,DS
004014df  8ec0                 MOV EAX,ES
004014e1  57                   PUSH EDI
004014e2  89c8                 MOV EAX,ECX
004014e4  c1e902               SHR ECX,0x2
004014e7  f2a5                 MOVSD.REP ES:EDI,ESI
004014e9  8ac8                 MOV CL,AL
004014eb  80e103               AND CL,0x3
004014ee  f2a4                 MOVSB.REP ES:EDI,ESI
004014f0  5f                   POP EDI
004014f1  07                   POP ES
004014f2  89d8                 MOV EAX,EBX
004014f4  81c404010000         ADD ESP,0x104
004014fa  5f                   POP EDI
004014fb  5e                   POP ESI
004014fc  59                   POP ECX
004014fd  5b                   POP EBX
004014fe  c3                   RET

; ==== FUNCTION FUN_004014ff entry=004014ff sig=undefined __watcall FUN_004014ff(void)
004014ff  51                   PUSH ECX
00401500  8b0de4594000         MOV ECX,dword ptr [0x004059e4]
00401506  e845020000           CALL 0x00401750
0040150b  59                   POP ECX
0040150c  c3                   RET

; ==== FUNCTION FUN_0040150d entry=0040150d sig=int __watcall FUN_0040150d(void)
0040150d  ff15f0594000         CALL dword ptr [0x004059f0]
00401513  83c004               ADD EAX,0x4
00401516  c3                   RET
; undefined 11 bytes at 00401517

; ==== FUNCTION entry entry=00401522 sig=undefined __watcall entry(void)
00401522  c7052460400067114000 MOV dword ptr [0x00406024],0x401167
0040152c  e9da060000           JMP 0x00401c0b
; undefined 122 bytes at 00401531

; ==== FUNCTION __set_errno_dos_ entry=004015ab sig=undefined8 __watcall __set_errno_dos_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
004015ab  52                   PUSH EDX
004015ac  89c2                 MOV EDX,EAX
004015ae  e871010000           CALL 0x00401724
004015b3  83fa7b               CMP EDX,0x7b
004015b6  7507                 JNZ 0x004015bf
004015b8  b801000000           MOV EAX,0x1
004015bd  eb31                 JMP 0x004015f0
004015bf  81face000000         CMP EDX,0xce
004015c5  7507                 JNZ 0x004015ce
004015c7  b809000000           MOV EAX,0x9
004015cc  eb22                 JMP 0x004015f0
004015ce  81fab7000000         CMP EDX,0xb7
004015d4  7507                 JNZ 0x004015dd
004015d6  b807000000           MOV EAX,0x7
004015db  eb13                 JMP 0x004015f0
004015dd  83fa13               CMP EDX,0x13
004015e0  7605                 JBE 0x004015e7
004015e2  ba13000000           MOV EDX,0x13
004015e7  8b82c1594000         MOV EAX,dword ptr [EDX + 0x4059c1]
004015ed  c1f818               SAR EAX,0x18
004015f0  e80a010000           CALL 0x004016ff
004015f5  b8ffffffff           MOV EAX,0xffffffff
004015fa  5a                   POP EDX
004015fb  c3                   RET

; ==== FUNCTION __set_errno_nt_ entry=004015fc sig=undefined8 __watcall __set_errno_nt_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
004015fc  51                   PUSH ECX
004015fd  52                   PUSH EDX
004015fe  e8b7330000           CALL 0x004049ba
00401603  e8a3ffffff           CALL 0x004015ab
00401608  5a                   POP EDX
00401609  59                   POP ECX
0040160a  c3                   RET

; ==== FUNCTION malloc_ entry=0040160b sig=undefined8 __watcall malloc_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
0040160b  53                   PUSH EBX
0040160c  51                   PUSH ECX
0040160d  52                   PUSH EDX
0040160e  56                   PUSH ESI
0040160f  57                   PUSH EDI
00401610  06                   PUSH ES
00401611  0fa0                 PUSH FS
00401613  0fa8                 PUSH GS
00401615  55                   PUSH EBP
00401616  83ec04               SUB ESP,0x4
00401619  89c6                 MOV ESI,EAX
0040161b  85c0                 TEST EAX,EAX
0040161d  7405                 JZ 0x00401624
0040161f  83f8d4               CMP EAX,-0x2c
00401622  7607                 JBE 0x0040162b
00401624  31c0                 XOR EAX,EAX
00401626  e9c0000000           JMP 0x004016eb
0040162b  bdd8594000           MOV EBP,0x4059d8
00401630  8d7e03               LEA EDI,[ESI + 0x3]
00401633  30e4                 XOR AH,AH
00401635  31d2                 XOR EDX,EDX
00401637  882424               MOV byte ptr [ESP],AH
0040163a  6683e7fc             AND DI,0xfffc
0040163e  ff150c5a4000         CALL dword ptr [0x00405a0c]
00401644  89f8                 MOV EAX,EDI
00401646  83ff0c               CMP EDI,0xc
00401649  7305                 JNC 0x00401650
0040164b  b80c000000           MOV EAX,0xc
00401650  3b05e0594000         CMP EAX,dword ptr [0x004059e0]
00401656  7618                 JBE 0x00401670
00401658  8b0ddc594000         MOV ECX,dword ptr [0x004059dc]
0040165e  85c9                 TEST ECX,ECX
00401660  7546                 JNZ 0x004016a8
00401662  890de0594000         MOV dword ptr [0x004059e0],ECX
00401668  8b0dd8594000         MOV ECX,dword ptr [0x004059d8]
0040166e  eb38                 JMP 0x004016a8
00401670  31c9                 XOR ECX,ECX
00401672  ebee                 JMP 0x00401662
00401674  8cda                 MOV EDX,DS
00401676  89e8                 MOV EAX,EBP
00401678  890ddc594000         MOV dword ptr [0x004059dc],ECX
0040167e  81e2ffff0000         AND EDX,0xffff
00401684  89cb                 MOV EBX,ECX
00401686  89f0                 MOV EAX,ESI
00401688  e86f060000           CALL 0x00401cfc
0040168d  89c2                 MOV EDX,EAX
0040168f  85c0                 TEST EAX,EAX
00401691  7548                 JNZ 0x004016db
00401693  8b1de0594000         MOV EBX,dword ptr [0x004059e0]
00401699  8b4114               MOV EAX,dword ptr [ECX + 0x14]
0040169c  39d8                 CMP EAX,EBX
0040169e  7605                 JBE 0x004016a5
004016a0  a3e0594000           MOV [0x004059e0],EAX
004016a5  8b4908               MOV ECX,dword ptr [ECX + 0x8]
004016a8  85c9                 TEST ECX,ECX
004016aa  75c8                 JNZ 0x00401674
004016ac  803c2400             CMP byte ptr [ESP],0x0
004016b0  750b                 JNZ 0x004016bd
004016b2  89f0                 MOV EAX,ESI
004016b4  e8fa080000           CALL 0x00401fb3
004016b9  85c0                 TEST EAX,EAX
004016bb  7515                 JNZ 0x004016d2
004016bd  89f0                 MOV EAX,ESI
004016bf  e84a090000           CALL 0x0040200e
004016c4  85c0                 TEST EAX,EAX
004016c6  7413                 JZ 0x004016db
004016c8  30c9                 XOR CL,CL
004016ca  880c24               MOV byte ptr [ESP],CL
004016cd  e972ffffff           JMP 0x00401644
004016d2  c6042401             MOV byte ptr [ESP],0x1
004016d6  e969ffffff           JMP 0x00401644
004016db  30ed                 XOR CH,CH
004016dd  882d28604000         MOV byte ptr [0x00406028],CH
004016e3  ff15145a4000         CALL dword ptr [0x00405a14]
004016e9  89d0                 MOV EAX,EDX
004016eb  83c404               ADD ESP,0x4
004016ee  5d                   POP EBP
004016ef  0fa9                 POP GS
004016f1  0fa1                 POP FS
004016f3  07                   POP ES
004016f4  5f                   POP EDI
004016f5  5e                   POP ESI
004016f6  5a                   POP EDX
004016f7  59                   POP ECX
004016f8  5b                   POP EBX
004016f9  c3                   RET
; undefined 5 bytes at 004016fa

; ==== FUNCTION __set_errno_ entry=004016ff sig=undefined __watcall __set_errno_(undefined4 param_1, undefined4 param_2)
004016ff  52                   PUSH EDX
00401700  89c2                 MOV EDX,EAX
00401702  ff15f0594000         CALL dword ptr [0x004059f0]
00401708  895004               MOV dword ptr [EAX + 0x4],EDX
0040170b  5a                   POP EDX
0040170c  c3                   RET

; ==== FUNCTION FUN_0040170d entry=0040170d sig=undefined __watcall FUN_0040170d(undefined4 param_1, undefined4 param_2)
0040170d  b80e000000           MOV EAX,0xe
00401712  ebeb                 JMP 0x004016ff

; ==== FUNCTION __set_EINVAL_ entry=00401714 sig=undefined4 __watcall __set_EINVAL_(undefined4 param_1, undefined4 param_2)
00401714  b809000000           MOV EAX,0x9
00401719  e8e1ffffff           CALL 0x004016ff
0040171e  b8ffffffff           MOV EAX,0xffffffff
00401723  c3                   RET

; ==== FUNCTION __set_doserrno_ entry=00401724 sig=undefined __watcall __set_doserrno_(undefined4 param_1, undefined4 param_2)
00401724  52                   PUSH EDX
00401725  89c2                 MOV EDX,EAX
00401727  ff15f0594000         CALL dword ptr [0x004059f0]
0040172d  895008               MOV dword ptr [EAX + 0x8],EDX
00401730  5a                   POP EDX
00401731  c3                   RET

; ==== FUNCTION FUN_00401732 entry=00401732 sig=undefined __watcall FUN_00401732(void)
00401732  c6002f               MOV byte ptr [EAX],0x2f
00401735  c6400163             MOV byte ptr [EAX + 0x1],0x63
00401739  c6400200             MOV byte ptr [EAX + 0x2],0x0
0040173d  c3                   RET

; ==== FUNCTION FUN_0040173e entry=0040173e sig=undefined8 __watcall FUN_0040173e(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
0040173e  52                   PUSH EDX
0040173f  31d2                 XOR EDX,EDX
00401741  e883090000           CALL 0x004020c9
00401746  85c0                 TEST EAX,EAX
00401748  0f94c0               SETZ AL
0040174b  0fb6c0               MOVZX EAX,AL
0040174e  5a                   POP EDX
0040174f  c3                   RET

; ==== FUNCTION FUN_00401750 entry=00401750 sig=uint __watcall FUN_00401750(void * param_1)
00401750  68e0000000           PUSH 0xe0
00401755  e8a3090000           CALL 0x004020fd
0040175a  56                   PUSH ESI
0040175b  57                   PUSH EDI
0040175c  06                   PUSH ES
0040175d  c8ac0000             ENTER 0xac,0x0
00401761  50                   PUSH EAX
00401762  81ed82000000         SUB EBP,0x82
00401768  89d6                 MOV ESI,EDX
0040176a  895d6e               MOV dword ptr [EBP + 0x6e],EBX
0040176d  89ca                 MOV EDX,ECX
0040176f  c6457e00             MOV byte ptr [EBP + 0x7e],0x0
00401773  83f802               CMP EAX,0x2
00401776  7214                 JC 0x0040178c
00401778  b809000000           MOV EAX,0x9
0040177d  e87dffffff           CALL 0x004016ff
00401782  b8ffffffff           MOV EAX,0xffffffff
00401787  e9cc020000           JMP 0x00401a58
0040178c  6a00                 PUSH 0x0
0040178e  8d4556               LEA EAX,[EBP + 0x56]
00401791  50                   PUSH EAX
00401792  8d455a               LEA EAX,[EBP + 0x5a]
00401795  8d4d5e               LEA ECX,[EBP + 0x5e]
00401798  50                   PUSH EAX
00401799  8d5d62               LEA EBX,[EBP + 0x62]
0040179c  8b456e               MOV EAX,dword ptr [EBP + 0x6e]
0040179f  e8c7090000           CALL 0x0040216b
004017a4  894576               MOV dword ptr [EBP + 0x76],EAX
004017a7  83f8ff               CMP EAX,-0x1
004017aa  0f84a8020000         JZ 0x00401a58
004017b0  89f0                 MOV EAX,ESI
004017b2  e8070b0000           CALL 0x004022be
004017b7  8d900e010000         LEA EDX,[EAX + 0x10e]
004017bd  89d0                 MOV EAX,EDX
004017bf  e847feffff           CALL 0x0040160b
004017c4  894566               MOV dword ptr [EBP + 0x66],EAX
004017c7  85c0                 TEST EAX,EAX
004017c9  752a                 JNZ 0x004017f5
004017cb  8d5a03               LEA EBX,[EDX + 0x3]
004017ce  80e3fc               AND BL,0xfc
004017d1  e8010b0000           CALL 0x004022d7
004017d6  39c3                 CMP EBX,EAX
004017d8  7308                 JNC 0x004017e2
004017da  89d8                 MOV EAX,EBX
004017dc  29c4                 SUB ESP,EAX
004017de  89e0                 MOV EAX,ESP
004017e0  eb02                 JMP 0x004017e4
004017e2  31c0                 XOR EAX,EAX
004017e4  89457a               MOV dword ptr [EBP + 0x7a],EAX
004017e7  85c0                 TEST EAX,EAX
004017e9  750d                 JNZ 0x004017f8
004017eb  8b4562               MOV EAX,dword ptr [EBP + 0x62]
004017ee  e8130b0000           CALL 0x00402306
004017f3  eb8d                 JMP 0x00401782
004017f5  89457a               MOV dword ptr [EBP + 0x7a],EAX
004017f8  8d4546               LEA EAX,[EBP + 0x46]
004017fb  8d4d4e               LEA ECX,[EBP + 0x4e]
004017fe  8d5d4a               LEA EBX,[EBP + 0x4a]
00401801  50                   PUSH EAX
00401802  8d4542               LEA EAX,[EBP + 0x42]
00401805  81ea07010000         SUB EDX,0x107
0040180b  50                   PUSH EAX
0040180c  03557a               ADD EDX,dword ptr [EBP + 0x7a]
0040180f  89f0                 MOV EAX,ESI
00401811  e8d00b0000           CALL 0x004023e6
00401816  8d45d6               LEA EAX,[EBP + -0x2a]
00401819  ff154c5a4000         CALL dword ptr [0x00405a4c]
0040181f  8b4556               MOV EAX,dword ptr [EBP + 0x56]
00401822  e8e4fdffff           CALL 0x0040160b
00401827  89456a               MOV dword ptr [EBP + 0x6a],EAX
0040182a  85c0                 TEST EAX,EAX
0040182c  7549                 JNZ 0x00401877
0040182e  8b5556               MOV EDX,dword ptr [EBP + 0x56]
00401831  83c203               ADD EDX,0x3
00401834  80e2fc               AND DL,0xfc
00401837  e89b0a0000           CALL 0x004022d7
0040183c  39c2                 CMP EDX,EAX
0040183e  730e                 JNC 0x0040184e
00401840  8b4556               MOV EAX,dword ptr [EBP + 0x56]
00401843  83c003               ADD EAX,0x3
00401846  24fc                 AND AL,0xfc
00401848  29c4                 SUB ESP,EAX
0040184a  89e0                 MOV EAX,ESP
0040184c  eb02                 JMP 0x00401850
0040184e  31c0                 XOR EAX,EAX
00401850  894572               MOV dword ptr [EBP + 0x72],EAX
00401853  85c0                 TEST EAX,EAX
00401855  7523                 JNZ 0x0040187a
00401857  b802000000           MOV EAX,0x2
0040185c  e89efeffff           CALL 0x004016ff
00401861  b80a000000           MOV EAX,0xa
00401866  c74576ffffffff       MOV dword ptr [EBP + 0x76],0xffffffff
0040186d  e8b2feffff           CALL 0x00401724
00401872  e9bd010000           JMP 0x00401a34
00401877  894572               MOV dword ptr [EBP + 0x72],EAX
0040187a  ff7546               PUSH dword ptr [EBP + 0x46]
0040187d  8b4d42               MOV ECX,dword ptr [EBP + 0x42]
00401880  8b5d4e               MOV EBX,dword ptr [EBP + 0x4e]
00401883  8b554a               MOV EDX,dword ptr [EBP + 0x4a]
00401886  8b457a               MOV EAX,dword ptr [EBP + 0x7a]
00401889  e8480c0000           CALL 0x004024d6
0040188e  b801000000           MOV EAX,0x1
00401893  e867feffff           CALL 0x004016ff
00401898  8b4546               MOV EAX,dword ptr [EBP + 0x46]
0040189b  803800               CMP byte ptr [EAX],0x0
0040189e  7448                 JZ 0x004018e8
004018a0  bae0514000           MOV EDX,0x4051e0
004018a5  e8170e0000           CALL 0x004026c1
004018aa  85c0                 TEST EAX,EAX
004018ac  7519                 JNZ 0x004018c7
004018ae  8b457a               MOV EAX,dword ptr [EBP + 0x7a]
004018b1  c74576ffffffff       MOV dword ptr [EBP + 0x76],0xffffffff
004018b8  e881feffff           CALL 0x0040173e
004018bd  85c0                 TEST EAX,EAX
004018bf  0f850c010000         JNZ 0x004019d1
004018c5  eb21                 JMP 0x004018e8
004018c7  31c0                 XOR EAX,EAX
004018c9  e831feffff           CALL 0x004016ff
004018ce  ff756e               PUSH dword ptr [EBP + 0x6e]
004018d1  ff7562               PUSH dword ptr [EBP + 0x62]
004018d4  ff7572               PUSH dword ptr [EBP + 0x72]
004018d7  ff757a               PUSH dword ptr [EBP + 0x7a]
004018da  ff75d2               PUSH dword ptr [EBP + -0x2e]
004018dd  e8260e0000           CALL 0x00402708
004018e2  83c414               ADD ESP,0x14
004018e5  894576               MOV dword ptr [EBP + 0x76],EAX
004018e8  ff15f0594000         CALL dword ptr [0x004059f0]
004018ee  83780401             CMP dword ptr [EAX + 0x4],0x1
004018f2  7410                 JZ 0x00401904
004018f4  ff15f0594000         CALL dword ptr [0x004059f0]
004018fa  83780409             CMP dword ptr [EAX + 0x4],0x9
004018fe  0f8530010000         JNZ 0x00401a34
00401904  8b457a               MOV EAX,dword ptr [EBP + 0x7a]
00401907  8b557a               MOV EDX,dword ptr [EBP + 0x7a]
0040190a  e8af090000           CALL 0x004022be
0040190f  01c2                 ADD EDX,EAX
00401911  807d7e00             CMP byte ptr [EBP + 0x7e],0x0
00401915  740c                 JZ 0x00401923
00401917  b801000000           MOV EAX,0x1
0040191c  e8defdffff           CALL 0x004016ff
00401921  eb2c                 JMP 0x0040194f
00401923  1e                   PUSH DS
00401924  07                   POP ES
00401925  89d7                 MOV EDI,EDX
00401927  bee5514000           MOV ESI,0x4051e5
0040192c  31c0                 XOR EAX,EAX
0040192e  a5                   MOVSD ES:EDI,ESI
0040192f  a4                   MOVSB ES:EDI,ESI
00401930  e8cafdffff           CALL 0x004016ff
00401935  ff756e               PUSH dword ptr [EBP + 0x6e]
00401938  ff7562               PUSH dword ptr [EBP + 0x62]
0040193b  ff7572               PUSH dword ptr [EBP + 0x72]
0040193e  ff757a               PUSH dword ptr [EBP + 0x7a]
00401941  ff75d2               PUSH dword ptr [EBP + -0x2e]
00401944  e8bf0d0000           CALL 0x00402708
00401949  83c414               ADD ESP,0x14
0040194c  894576               MOV dword ptr [EBP + 0x76],EAX
0040194f  ff15f0594000         CALL dword ptr [0x004059f0]
00401955  83780401             CMP dword ptr [EAX + 0x4],0x1
00401959  7410                 JZ 0x0040196b
0040195b  ff15f0594000         CALL dword ptr [0x004059f0]
00401961  83780409             CMP dword ptr [EAX + 0x4],0x9
00401965  0f85c9000000         JNZ 0x00401a34
0040196b  31c0                 XOR EAX,EAX
0040196d  e88dfdffff           CALL 0x004016ff
00401972  89d7                 MOV EDI,EDX
00401974  1e                   PUSH DS
00401975  07                   POP ES
00401976  beea514000           MOV ESI,0x4051ea
0040197b  ff756e               PUSH dword ptr [EBP + 0x6e]
0040197e  a5                   MOVSD ES:EDI,ESI
0040197f  a4                   MOVSB ES:EDI,ESI
00401980  ff7562               PUSH dword ptr [EBP + 0x62]
00401983  ff7572               PUSH dword ptr [EBP + 0x72]
00401986  ff757a               PUSH dword ptr [EBP + 0x7a]
00401989  ff75d2               PUSH dword ptr [EBP + -0x2e]
0040198c  e8770d0000           CALL 0x00402708
00401991  83c414               ADD ESP,0x14
00401994  894576               MOV dword ptr [EBP + 0x76],EAX
00401997  ff15f0594000         CALL dword ptr [0x004059f0]
0040199d  83780401             CMP dword ptr [EAX + 0x4],0x1
004019a1  7410                 JZ 0x004019b3
004019a3  ff15f0594000         CALL dword ptr [0x004059f0]
004019a9  83780409             CMP dword ptr [EAX + 0x4],0x9
004019ad  0f8581000000         JNZ 0x00401a34
004019b3  31c0                 XOR EAX,EAX
004019b5  e845fdffff           CALL 0x004016ff
004019ba  89d7                 MOV EDI,EDX
004019bc  1e                   PUSH DS
004019bd  07                   POP ES
004019be  bee0514000           MOV ESI,0x4051e0
004019c3  8b457a               MOV EAX,dword ptr [EBP + 0x7a]
004019c6  a5                   MOVSD ES:EDI,ESI
004019c7  a4                   MOVSB ES:EDI,ESI
004019c8  e871fdffff           CALL 0x0040173e
004019cd  85c0                 TEST EAX,EAX
004019cf  7463                 JZ 0x00401a34
004019d1  8b4562               MOV EAX,dword ptr [EBP + 0x62]
004019d4  b901000000           MOV ECX,0x1
004019d9  8b5d72               MOV EBX,dword ptr [EBP + 0x72]
004019dc  8b556e               MOV EDX,dword ptr [EBP + 0x6e]
004019df  e822090000           CALL 0x00402306
004019e4  8b457a               MOV EAX,dword ptr [EBP + 0x7a]
004019e7  c7456200000000       MOV dword ptr [EBP + 0x62],0x0
004019ee  e88a080000           CALL 0x0040227d
004019f3  6a00                 PUSH 0x0
004019f5  ff7572               PUSH dword ptr [EBP + 0x72]
004019f8  0fb6557e             MOVZX EDX,byte ptr [EBP + 0x7e]
004019fc  ff757a               PUSH dword ptr [EBP + 0x7a]
004019ff  8d4552               LEA EAX,[EBP + 0x52]
00401a02  e82bfdffff           CALL 0x00401732
00401a07  50                   PUSH EAX
00401a08  807d7e00             CMP byte ptr [EBP + 0x7e],0x0
00401a0c  7407                 JZ 0x00401a15
00401a0e  b8f7514000           MOV EAX,0x4051f7
00401a13  eb05                 JMP 0x00401a1a
00401a15  b8fb514000           MOV EAX,0x4051fb
00401a1a  50                   PUSH EAX
00401a1b  b8ef514000           MOV EAX,0x4051ef
00401a20  e8210e0000           CALL 0x00402846
00401a25  50                   PUSH EAX
00401a26  ff75d2               PUSH dword ptr [EBP + -0x2e]
00401a29  e8790e0000           CALL 0x004028a7
00401a2e  83c41c               ADD ESP,0x1c
00401a31  894576               MOV dword ptr [EBP + 0x76],EAX
00401a34  8b456a               MOV EAX,dword ptr [EBP + 0x6a]
00401a37  e8ca080000           CALL 0x00402306
00401a3c  8b4566               MOV EAX,dword ptr [EBP + 0x66]
00401a3f  e8c2080000           CALL 0x00402306
00401a44  8b4562               MOV EAX,dword ptr [EBP + 0x62]
00401a47  e8ba080000           CALL 0x00402306
00401a4c  8d45d6               LEA EAX,[EBP + -0x2a]
00401a4f  ff15505a4000         CALL dword ptr [0x00405a50]
00401a55  8b4576               MOV EAX,dword ptr [EBP + 0x76]
00401a58  8da582000000         LEA ESP,[EBP + 0x82]
00401a5e  5d                   POP EBP
00401a5f  07                   POP ES
00401a60  5f                   POP EDI
00401a61  5e                   POP ESI
00401a62  c3                   RET

; ==== FUNCTION FUN_00401a63 entry=00401a63 sig=int __watcall FUN_00401a63(void)
00401a63  ff15f0594000         CALL dword ptr [0x004059f0]
00401a69  05da000000           ADD EAX,0xda
00401a6e  c3                   RET

; ==== FUNCTION FUN_00401a6f entry=00401a6f sig=undefined4 __watcall FUN_00401a6f(void)
00401a6f  a120604000           MOV EAX,[0x00406020]

; ==== FUNCTION FUN_00401a74 entry=00401a74 sig=undefined __watcall FUN_00401a74(void)
00401a74  c3                   RET

; ==== FUNCTION __NTAddFileHandle_ entry=00401a75 sig=undefined8 __watcall __NTAddFileHandle_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
00401a75  e980150000           JMP 0x00402ffa

; ==== FUNCTION __NTRemoveFileHandle_ entry=00401a7a sig=undefined __watcall __NTRemoveFileHandle_(undefined4 param_1, undefined4 param_2)
00401a7a  e990160000           JMP 0x0040310f

; ==== FUNCTION __NTInit_ entry=00401a7f sig=undefined4 __watcall __NTInit_(undefined4 param_1, undefined4 param_2)
00401a7f  51                   PUSH ECX
00401a80  56                   PUSH ESI
00401a81  81ec04010000         SUB ESP,0x104
00401a87  89c6                 MOV ESI,EAX
00401a89  89d0                 MOV EAX,EDX
00401a8b  89351c604000         MOV dword ptr [0x0040601c],ESI
00401a91  e849180000           CALL 0x004032df
00401a96  a320604000           MOV [0x00406020],EAX
00401a9b  85c0                 TEST EAX,EAX
00401a9d  7512                 JNZ 0x00401ab1
00401a9f  85f6                 TEST ESI,ESI
00401aa1  7407                 JZ 0x00401aaa
00401aa3  31d2                 XOR EDX,EDX
00401aa5  e9f1000000           JMP 0x00401b9b
00401aaa  6a01                 PUSH 0x1
00401aac  e8032f0000           CALL 0x004049b4
00401ab1  e885160000           CALL 0x0040313b
00401ab6  e8f32e0000           CALL 0x004049ae
00401abb  6804010000           PUSH 0x104
00401ac0  a3095b4000           MOV [0x00405b09],EAX
00401ac5  8d442404             LEA EAX,[ESP + 0x4]
00401ac9  50                   PUSH EAX
00401aca  6a00                 PUSH 0x0
00401acc  e8d72e0000           CALL 0x004049a8
00401ad1  89e0                 MOV EAX,ESP
00401ad3  e8db1a0000           CALL 0x004035b3
00401ad8  a3dc5a4000           MOV [0x00405adc],EAX
00401add  e8c02e0000           CALL 0x004049a2
00401ae2  31c9                 XOR ECX,ECX
00401ae4  e8ca1a0000           CALL 0x004035b3
00401ae9  8a08                 MOV CL,byte ptr [EAX]
00401aeb  89c2                 MOV EDX,EAX
00401aed  83f922               CMP ECX,0x22
00401af0  7516                 JNZ 0x00401b08
00401af2  40                   INC EAX
00401af3  31d2                 XOR EDX,EDX
00401af5  8a10                 MOV DL,byte ptr [EAX]
00401af7  83fa22               CMP EDX,0x22
00401afa  7404                 JZ 0x00401b00
00401afc  84d2                 TEST DL,DL
00401afe  75f2                 JNZ 0x00401af2
00401b00  803800               CMP byte ptr [EAX],0x0
00401b03  7426                 JZ 0x00401b2b
00401b05  40                   INC EAX
00401b06  eb23                 JMP 0x00401b2b
00401b08  8a10                 MOV DL,byte ptr [EAX]
00401b0a  fec2                 INC DL
00401b0c  81e2ff000000         AND EDX,0xff
00401b12  8a923c544000         MOV DL,byte ptr [EDX + 0x40543c]
00401b18  80e202               AND DL,0x2
00401b1b  81e2ff000000         AND EDX,0xff
00401b21  7508                 JNZ 0x00401b2b
00401b23  803800               CMP byte ptr [EAX],0x0
00401b26  7403                 JZ 0x00401b2b
00401b28  40                   INC EAX
00401b29  ebdd                 JMP 0x00401b08
00401b2b  8a10                 MOV DL,byte ptr [EAX]
00401b2d  fec2                 INC DL
00401b2f  81e2ff000000         AND EDX,0xff
00401b35  8a923c544000         MOV DL,byte ptr [EDX + 0x40543c]
00401b3b  80e202               AND DL,0x2
00401b3e  81e2ff000000         AND EDX,0xff
00401b44  75bf                 JNZ 0x00401b05
00401b46  a3d85a4000           MOV [0x00405ad8],EAX
00401b4b  85f6                 TEST ESI,ESI
00401b4d  741c                 JZ 0x00401b6b
00401b4f  6804010000           PUSH 0x104
00401b54  8d442404             LEA EAX,[ESP + 0x4]
00401b58  50                   PUSH EAX
00401b59  53                   PUSH EBX
00401b5a  e8492e0000           CALL 0x004049a8
00401b5f  89e0                 MOV EAX,ESP
00401b61  e84d1a0000           CALL 0x004035b3
00401b66  a3e05a4000           MOV [0x00405ae0],EAX
00401b6b  e82c2e0000           CALL 0x0040499c
00401b70  89c3                 MOV EBX,EAX
00401b72  c1e810               SHR EAX,0x10
00401b75  31d2                 XOR EDX,EDX
00401b77  25ffff0000           AND EAX,0xffff
00401b7c  6689c2               MOV DX,AX
00401b7f  66891d115b4000       MOV word ptr [0x00405b11],BX
00401b86  c1fa08               SAR EDX,0x8
00401b89  240f                 AND AL,0xf
00401b8b  88150f5b4000         MOV byte ptr [0x00405b0f],DL
00401b91  a2105b4000           MOV [0x00405b10],AL
00401b96  ba01000000           MOV EDX,0x1
00401b9b  89d0                 MOV EAX,EDX
00401b9d  81c404010000         ADD ESP,0x104
00401ba3  5e                   POP ESI
00401ba4  59                   POP ECX
00401ba5  c3                   RET

; ==== FUNCTION __NTMainInit_ entry=00401ba6 sig=undefined __watcall __NTMainInit_(undefined4 param_1, undefined4 param_2)
00401ba6  53                   PUSH EBX
00401ba7  51                   PUSH ECX
00401ba8  56                   PUSH ESI
00401ba9  57                   PUSH EDI
00401baa  89c6                 MOV ESI,EAX
00401bac  89d7                 MOV EDI,EDX
00401bae  6a00                 PUSH 0x0
00401bb0  e8e12d0000           CALL 0x00404996
00401bb5  89c3                 MOV EBX,EAX
00401bb7  89fa                 MOV EDX,EDI
00401bb9  31c0                 XOR EAX,EAX
00401bbb  e8bffeffff           CALL 0x00401a7f
00401bc0  89f0                 MOV EAX,ESI
00401bc2  e861130000           CALL 0x00402f28
00401bc7  ff15305a4000         CALL dword ptr [0x00405a30]
00401bcd  64a108000000         MOV EAX,FS:[0x8]
00401bd3  89c6                 MOV ESI,EAX
00401bd5  ff15f0594000         CALL dword ptr [0x004059f0]
00401bdb  8930                 MOV dword ptr [EAX],ESI
00401bdd  b8ff000000           MOV EAX,0xff
00401be2  e8111a0000           CALL 0x004035f8
00401be7  5f                   POP EDI
00401be8  5e                   POP ESI
00401be9  59                   POP ECX
00401bea  5b                   POP EBX
00401beb  c3                   RET

; ==== FUNCTION __exit_ entry=00401bec sig=undefined __watcall __exit_(undefined4 param_1, undefined4 param_2)
00401bec  89c3                 MOV EBX,EAX
00401bee  e873130000           CALL 0x00402f66
00401bf3  baff000000           MOV EDX,0xff
00401bf8  31c0                 XOR EAX,EAX
00401bfa  e8441a0000           CALL 0x00403643
00401bff  ff152c5a4000         CALL dword ptr [0x00405a2c]
00401c05  53                   PUSH EBX
00401c06  e8a92d0000           CALL 0x004049b4

; ==== FUNCTION FUN_00401c0b entry=00401c0b sig=undefined __watcall FUN_00401c0b(void)
00401c0b  53                   PUSH EBX
00401c0c  51                   PUSH ECX
00401c0d  52                   PUSH EDX
00401c0e  55                   PUSH EBP
00401c0f  89e5                 MOV EBP,ESP
00401c11  83ec08               SUB ESP,0x8
00401c14  b801000000           MOV EAX,0x1
00401c19  e8da190000           CALL 0x004035f8
00401c1e  a1185b4000           MOV EAX,[0x00405b18]
00401c23  83c003               ADD EAX,0x3
00401c26  24fc                 AND AL,0xfc
00401c28  31d2                 XOR EDX,EDX
00401c2a  29c4                 SUB ESP,EAX
00401c2c  89e1                 MOV ECX,ESP
00401c2e  8b1d185b4000         MOV EBX,dword ptr [0x00405b18]
00401c34  89c8                 MOV EAX,ECX
00401c36  e8751a0000           CALL 0x004036b0
00401c3b  8d45f8               LEA EAX,[EBP + -0x8]
00401c3e  89ca                 MOV EDX,ECX
00401c40  e861ffffff           CALL 0x00401ba6
00401c45  8b15f05a4000         MOV EDX,dword ptr [0x00405af0]
00401c4b  83c203               ADD EDX,0x3
00401c4e  80e2fc               AND DL,0xfc
00401c51  e881060000           CALL 0x004022d7
00401c56  39c2                 CMP EDX,EAX
00401c58  7308                 JNC 0x00401c62
00401c5a  89d0                 MOV EAX,EDX
00401c5c  29c4                 SUB ESP,EAX
00401c5e  89e0                 MOV EAX,ESP
00401c60  eb02                 JMP 0x00401c64
00401c62  31c0                 XOR EAX,EAX
00401c64  8b15f05a4000         MOV EDX,dword ptr [0x00405af0]
00401c6a  01d0                 ADD EAX,EDX
00401c6c  31db                 XOR EBX,EBX
00401c6e  a3f45a4000           MOV [0x00405af4],EAX
00401c73  e8501a0000           CALL 0x004036c8
00401c78  e8252d0000           CALL 0x004049a2
00401c7d  e831190000           CALL 0x004035b3
00401c82  8a18                 MOV BL,byte ptr [EAX]
00401c84  89c2                 MOV EDX,EAX
00401c86  83fb22               CMP EBX,0x22
00401c89  7516                 JNZ 0x00401ca1
00401c8b  40                   INC EAX
00401c8c  31d2                 XOR EDX,EDX
00401c8e  8a10                 MOV DL,byte ptr [EAX]
00401c90  83fa22               CMP EDX,0x22
00401c93  7404                 JZ 0x00401c99
00401c95  84d2                 TEST DL,DL
00401c97  75f2                 JNZ 0x00401c8b
00401c99  803800               CMP byte ptr [EAX],0x0
00401c9c  7426                 JZ 0x00401cc4
00401c9e  40                   INC EAX
00401c9f  eb23                 JMP 0x00401cc4
00401ca1  8a10                 MOV DL,byte ptr [EAX]
00401ca3  fec2                 INC DL
00401ca5  81e2ff000000         AND EDX,0xff
00401cab  8a923c544000         MOV DL,byte ptr [EDX + 0x40543c]
00401cb1  80e202               AND DL,0x2
00401cb4  81e2ff000000         AND EDX,0xff
00401cba  7508                 JNZ 0x00401cc4
00401cbc  803800               CMP byte ptr [EAX],0x0
00401cbf  7403                 JZ 0x00401cc4
00401cc1  40                   INC EAX
00401cc2  ebdd                 JMP 0x00401ca1
00401cc4  8a10                 MOV DL,byte ptr [EAX]
00401cc6  fec2                 INC DL
00401cc8  81e2ff000000         AND EDX,0xff
00401cce  8a923c544000         MOV DL,byte ptr [EDX + 0x40543c]
00401cd4  80e202               AND DL,0x2
00401cd7  81e2ff000000         AND EDX,0xff
00401cdd  75bf                 JNZ 0x00401c9e
00401cdf  6a0a                 PUSH 0xa
00401ce1  50                   PUSH EAX
00401ce2  52                   PUSH EDX
00401ce3  52                   PUSH EDX
00401ce4  e8ad2c0000           CALL 0x00404996
00401ce9  50                   PUSH EAX
00401cea  ff1524604000         CALL dword ptr [0x00406024]
00401cf0  e8df190000           CALL 0x004036d4
00401cf5  89ec                 MOV ESP,EBP
00401cf7  5d                   POP EBP
00401cf8  5a                   POP EDX
00401cf9  59                   POP ECX
00401cfa  5b                   POP EBX
00401cfb  c3                   RET

; ==== FUNCTION __MemAllocator entry=00401cfc sig=uint * __watcall __MemAllocator(void)
00401cfc  56                   PUSH ESI
00401cfd  57                   PUSH EDI
00401cfe  51                   PUSH ECX
00401cff  1e                   PUSH DS
00401d00  8eda                 MOV EDX,DS
00401d02  09c0                 OR EAX,EAX
00401d04  7445                 JZ 0x00401d4b
00401d06  83c00b               ADD EAX,0xb
00401d09  7240                 JC 0x00401d4b
00401d0b  24f8                 AND AL,0xf8
00401d0d  ba10000000           MOV EDX,0x10
00401d12  29d0                 SUB EAX,EDX
00401d14  f5                   CMC
00401d15  19c9                 SBB ECX,ECX
00401d17  21c8                 AND EAX,ECX
00401d19  01d0                 ADD EAX,EDX
00401d1b  3b4314               CMP EAX,dword ptr [EBX + 0x14]
00401d1e  772b                 JA 0x00401d4b
00401d20  8b730c               MOV ESI,dword ptr [EBX + 0xc]
00401d23  8b7b10               MOV EDI,dword ptr [EBX + 0x10]
00401d26  39f8                 CMP EAX,EDI
00401d28  7705                 JA 0x00401d2f
00401d2a  8b7328               MOV ESI,dword ptr [EBX + 0x28]
00401d2d  29ff                 SUB EDI,EDI
00401d2f  8b16                 MOV EDX,dword ptr [ESI]
00401d31  39d0                 CMP EAX,EDX
00401d33  761a                 JBE 0x00401d4f
00401d35  29d7                 SUB EDI,EDX
00401d37  f5                   CMC
00401d38  19c9                 SBB ECX,ECX
00401d3a  21cf                 AND EDI,ECX
00401d3c  01d7                 ADD EDI,EDX
00401d3e  8d5320               LEA EDX,[EBX + 0x20]
00401d41  8b7608               MOV ESI,dword ptr [ESI + 0x8]
00401d44  39d6                 CMP ESI,EDX
00401d46  75e7                 JNZ 0x00401d2f
00401d48  897b14               MOV dword ptr [EBX + 0x14],EDI
00401d4b  29c0                 SUB EAX,EAX
00401d4d  eb4b                 JMP 0x00401d9a
00401d4f  29c2                 SUB EDX,EAX
00401d51  897b10               MOV dword ptr [EBX + 0x10],EDI
00401d54  ff4318               INC dword ptr [EBX + 0x18]
00401d57  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
00401d5a  83fa10               CMP EDX,0x10
00401d5d  721e                 JC 0x00401d7d
00401d5f  89f7                 MOV EDI,ESI
00401d61  01c7                 ADD EDI,EAX
00401d63  897b0c               MOV dword ptr [EBX + 0xc],EDI
00401d66  8917                 MOV dword ptr [EDI],EDX
00401d68  8906                 MOV dword ptr [ESI],EAX
00401d6a  8b5e04               MOV EBX,dword ptr [ESI + 0x4]
00401d6d  895f04               MOV dword ptr [EDI + 0x4],EBX
00401d70  894f08               MOV dword ptr [EDI + 0x8],ECX
00401d73  897b08               MOV dword ptr [EBX + 0x8],EDI
00401d76  89cb                 MOV EBX,ECX
00401d78  897b04               MOV dword ptr [EBX + 0x4],EDI
00401d7b  eb15                 JMP 0x00401d92
00401d7d  ff4b1c               DEC dword ptr [EBX + 0x1c]
00401d80  89f0                 MOV EAX,ESI
00401d82  89cf                 MOV EDI,ECX
00401d84  8b7604               MOV ESI,dword ptr [ESI + 0x4]
00401d87  897e08               MOV dword ptr [ESI + 0x8],EDI
00401d8a  897704               MOV dword ptr [EDI + 0x4],ESI
00401d8d  89730c               MOV dword ptr [EBX + 0xc],ESI
00401d90  89c6                 MOV ESI,EAX
00401d92  830e01               OR dword ptr [ESI],0x1
00401d95  89f0                 MOV EAX,ESI
00401d97  83c004               ADD EAX,0x4
00401d9a  1f                   POP DS
00401d9b  59                   POP ECX
00401d9c  5f                   POP EDI
00401d9d  5e                   POP ESI
00401d9e  c3                   RET
00401d9f  e906010000           JMP 0x00401eaa

; ==== FUNCTION __MemFree entry=00401da4 sig=undefined __watcall __MemFree(void)
00401da4  56                   PUSH ESI
00401da5  57                   PUSH EDI
00401da6  51                   PUSH ECX
00401da7  1e                   PUSH DS
00401da8  8eda                 MOV EDX,DS
00401daa  09c0                 OR EAX,EAX
00401dac  74f1                 JZ 0x00401d9f
00401dae  89c6                 MOV ESI,EAX
00401db0  83ee04               SUB ESI,0x4
00401db3  8b06                 MOV EAX,dword ptr [ESI]
00401db5  a801                 TEST AL,0x1
00401db7  74e6                 JZ 0x00401d9f
00401db9  24fe                 AND AL,0xfe
00401dbb  89f7                 MOV EDI,ESI
00401dbd  01c7                 ADD EDI,EAX
00401dbf  f70701000000         TEST dword ptr [EDI],0x1
00401dc5  751f                 JNZ 0x00401de6
00401dc7  3b7b0c               CMP EDI,dword ptr [EBX + 0xc]
00401dca  7503                 JNZ 0x00401dcf
00401dcc  89730c               MOV dword ptr [EBX + 0xc],ESI
00401dcf  0307                 ADD EAX,dword ptr [EDI]
00401dd1  8906                 MOV dword ptr [ESI],EAX
00401dd3  53                   PUSH EBX
00401dd4  8b5f04               MOV EBX,dword ptr [EDI + 0x4]
00401dd7  8b7f08               MOV EDI,dword ptr [EDI + 0x8]
00401dda  897b08               MOV dword ptr [EBX + 0x8],EDI
00401ddd  895f04               MOV dword ptr [EDI + 0x4],EBX
00401de0  5b                   POP EBX
00401de1  ff4b1c               DEC dword ptr [EBX + 0x1c]
00401de4  eb7c                 JMP 0x00401e62
00401de6  8906                 MOV dword ptr [ESI],EAX
00401de8  8b7b0c               MOV EDI,dword ptr [EBX + 0xc]
00401deb  39fe                 CMP ESI,EDI
00401ded  730e                 JNC 0x00401dfd
00401def  3b7704               CMP ESI,dword ptr [EDI + 0x4]
00401df2  776e                 JA 0x00401e62
00401df4  8b7b28               MOV EDI,dword ptr [EBX + 0x28]
00401df7  39fe                 CMP ESI,EDI
00401df9  7267                 JC 0x00401e62
00401dfb  eb0f                 JMP 0x00401e0c
00401dfd  8b7f08               MOV EDI,dword ptr [EDI + 0x8]
00401e00  39fe                 CMP ESI,EDI
00401e02  725e                 JC 0x00401e62
00401e04  8d7b20               LEA EDI,[EBX + 0x20]
00401e07  3b7324               CMP ESI,dword ptr [EBX + 0x24]
00401e0a  7756                 JA 0x00401e62
00401e0c  29d2                 SUB EDX,EDX
00401e0e  8b4318               MOV EAX,dword ptr [EBX + 0x18]
00401e11  8b4b1c               MOV ECX,dword ptr [EBX + 0x1c]
00401e14  41                   INC ECX
00401e15  f7f1                 DIV ECX
00401e17  49                   DEC ECX
00401e18  39c8                 CMP EAX,ECX
00401e1a  7325                 JNC 0x00401e41
00401e1c  8b5318               MOV EDX,dword ptr [EBX + 0x18]
00401e1f  29ca                 SUB EDX,ECX
00401e21  01c0                 ADD EAX,EAX
00401e23  39ca                 CMP EDX,ECX
00401e25  7702                 JA 0x00401e29
00401e27  29c0                 SUB EAX,EAX
00401e29  89f7                 MOV EDI,ESI
00401e2b  033e                 ADD EDI,dword ptr [ESI]
00401e2d  8b17                 MOV EDX,dword ptr [EDI]
00401e2f  f6c201               TEST DL,0x1
00401e32  742e                 JZ 0x00401e62
00401e34  83faff               CMP EDX,-0x1
00401e37  7408                 JZ 0x00401e41
00401e39  80e2fe               AND DL,0xfe
00401e3c  01d7                 ADD EDI,EDX
00401e3e  48                   DEC EAX
00401e3f  75ec                 JNZ 0x00401e2d
00401e41  8b7b0c               MOV EDI,dword ptr [EBX + 0xc]
00401e44  39fe                 CMP ESI,EDI
00401e46  7303                 JNC 0x00401e4b
00401e48  8b7b28               MOV EDI,dword ptr [EBX + 0x28]
00401e4b  39fe                 CMP ESI,EDI
00401e4d  7213                 JC 0x00401e62
00401e4f  8b7f08               MOV EDI,dword ptr [EDI + 0x8]
00401e52  39fe                 CMP ESI,EDI
00401e54  720c                 JC 0x00401e62
00401e56  8b7f08               MOV EDI,dword ptr [EDI + 0x8]
00401e59  39fe                 CMP ESI,EDI
00401e5b  7205                 JC 0x00401e62
00401e5d  8b7f08               MOV EDI,dword ptr [EDI + 0x8]
00401e60  ebe9                 JMP 0x00401e4b
00401e62  8b5704               MOV EDX,dword ptr [EDI + 0x4]
00401e65  8b0e                 MOV ECX,dword ptr [ESI]
00401e67  87fa                 XCHG EDX,EDI
00401e69  89f8                 MOV EAX,EDI
00401e6b  0307                 ADD EAX,dword ptr [EDI]
00401e6d  39f0                 CMP EAX,ESI
00401e6f  7510                 JNZ 0x00401e81
00401e71  030f                 ADD ECX,dword ptr [EDI]
00401e73  890f                 MOV dword ptr [EDI],ECX
00401e75  3b730c               CMP ESI,dword ptr [EBX + 0xc]
00401e78  7503                 JNZ 0x00401e7d
00401e7a  897b0c               MOV dword ptr [EBX + 0xc],EDI
00401e7d  89fe                 MOV ESI,EDI
00401e7f  eb11                 JMP 0x00401e92
00401e81  ff431c               INC dword ptr [EBX + 0x1c]
00401e84  895608               MOV dword ptr [ESI + 0x8],EDX
00401e87  897e04               MOV dword ptr [ESI + 0x4],EDI
00401e8a  897708               MOV dword ptr [EDI + 0x8],ESI
00401e8d  89d7                 MOV EDI,EDX
00401e8f  897704               MOV dword ptr [EDI + 0x4],ESI
00401e92  ff4b18               DEC dword ptr [EBX + 0x18]
00401e95  3b730c               CMP ESI,dword ptr [EBX + 0xc]
00401e98  7308                 JNC 0x00401ea2
00401e9a  3b4b10               CMP ECX,dword ptr [EBX + 0x10]
00401e9d  7603                 JBE 0x00401ea2
00401e9f  894b10               MOV dword ptr [EBX + 0x10],ECX
00401ea2  3b4b14               CMP ECX,dword ptr [EBX + 0x14]
00401ea5  7603                 JBE 0x00401eaa
00401ea7  894b14               MOV dword ptr [EBX + 0x14],ECX
00401eaa  1f                   POP DS
00401eab  59                   POP ECX
00401eac  5f                   POP EDI
00401ead  5e                   POP ESI
00401eae  c3                   RET

; ==== FUNCTION __LinkUpNewMHeap_ entry=00401eaf sig=undefined8 __watcall __LinkUpNewMHeap_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
00401eaf  53                   PUSH EBX
00401eb0  52                   PUSH EDX
00401eb1  89c2                 MOV EDX,EAX
00401eb3  a1d8594000           MOV EAX,[0x004059d8]
00401eb8  31db                 XOR EBX,EBX
00401eba  eb09                 JMP 0x00401ec5
00401ebc  39c2                 CMP EDX,EAX
00401ebe  7209                 JC 0x00401ec9
00401ec0  89c3                 MOV EBX,EAX
00401ec2  8b4008               MOV EAX,dword ptr [EAX + 0x8]
00401ec5  85c0                 TEST EAX,EAX
00401ec7  75f3                 JNZ 0x00401ebc
00401ec9  895a04               MOV dword ptr [EDX + 0x4],EBX
00401ecc  894208               MOV dword ptr [EDX + 0x8],EAX
00401ecf  85db                 TEST EBX,EBX
00401ed1  7405                 JZ 0x00401ed8
00401ed3  895308               MOV dword ptr [EBX + 0x8],EDX
00401ed6  eb06                 JMP 0x00401ede
00401ed8  8915d8594000         MOV dword ptr [0x004059d8],EDX
00401ede  85c0                 TEST EAX,EAX
00401ee0  7403                 JZ 0x00401ee5
00401ee2  895004               MOV dword ptr [EAX + 0x4],EDX
00401ee5  8d5a20               LEA EBX,[EDX + 0x20]
00401ee8  8b02                 MOV EAX,dword ptr [EDX]
00401eea  83c22c               ADD EDX,0x2c
00401eed  c742f400000000       MOV dword ptr [EDX + -0xc],0x0
00401ef4  c742e400000000       MOV dword ptr [EDX + -0x1c],0x0
00401efb  c742ec00000000       MOV dword ptr [EDX + -0x14],0x0
00401f02  c742f000000000       MOV dword ptr [EDX + -0x10],0x0
00401f09  895af8               MOV dword ptr [EDX + -0x8],EBX
00401f0c  895afc               MOV dword ptr [EDX + -0x4],EBX
00401f0f  83e82c               SUB EAX,0x2c
00401f12  895ae0               MOV dword ptr [EDX + -0x20],EBX
00401f15  8902                 MOV dword ptr [EDX],EAX
00401f17  c70402ffffffff       MOV dword ptr [EDX + EAX*0x1],0xffffffff
00401f1e  89d0                 MOV EAX,EDX
00401f20  5a                   POP EDX
00401f21  5b                   POP EBX
00401f22  c3                   RET

; ==== FUNCTION __CreateNewNHeap_ entry=00401f23 sig=undefined8 __watcall __CreateNewNHeap_(undefined8 * __return_storage_ptr__, undefined4 param_1, uint param_2)
00401f23  53                   PUSH EBX
00401f24  51                   PUSH ECX
00401f25  52                   PUSH EDX
00401f26  56                   PUSH ESI
00401f27  57                   PUSH EDI
00401f28  50                   PUSH EAX
00401f29  833d285b400000       CMP dword ptr [0x00405b28],0x0
00401f30  7507                 JNZ 0x00401f39
00401f32  31c0                 XOR EAX,EAX
00401f34  e971000000           JMP 0x00401faa
00401f39  833dd45a4000fe       CMP dword ptr [0x00405ad4],-0x2
00401f40  74f0                 JZ 0x00401f32
00401f42  89e0                 MOV EAX,ESP
00401f44  e87b000000           CALL 0x00401fc4
00401f49  85c0                 TEST EAX,EAX
00401f4b  745d                 JZ 0x00401faa
00401f4d  6a40                 PUSH 0x40
00401f4f  6800100000           PUSH 0x1000
00401f54  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00401f58  51                   PUSH ECX
00401f59  6a00                 PUSH 0x0
00401f5b  e8302a0000           CALL 0x00404990
00401f60  89c2                 MOV EDX,EAX
00401f62  85c0                 TEST EAX,EAX
00401f64  7444                 JZ 0x00401faa
00401f66  8b0424               MOV EAX,dword ptr [ESP]
00401f69  8b3424               MOV ESI,dword ptr [ESP]
00401f6c  83e804               SUB EAX,0x4
00401f6f  39f0                 CMP EAX,ESI
00401f71  77bf                 JA 0x00401f32
00401f73  890424               MOV dword ptr [ESP],EAX
00401f76  83f838               CMP EAX,0x38
00401f79  72b7                 JC 0x00401f32
00401f7b  8902                 MOV dword ptr [EDX],EAX
00401f7d  89d0                 MOV EAX,EDX
00401f7f  e82bffffff           CALL 0x00401eaf
00401f84  89c3                 MOV EBX,EAX
00401f86  8b00                 MOV EAX,dword ptr [EAX]
00401f88  890424               MOV dword ptr [ESP],EAX
00401f8b  0c01                 OR AL,0x1
00401f8d  8903                 MOV dword ptr [EBX],EAX
00401f8f  8b7a18               MOV EDI,dword ptr [EDX + 0x18]
00401f92  c74214ffffffff       MOV dword ptr [EDX + 0x14],0xffffffff
00401f99  47                   INC EDI
00401f9a  8d4304               LEA EAX,[EBX + 0x4]
00401f9d  897a18               MOV dword ptr [EDX + 0x18],EDI
00401fa0  e861030000           CALL 0x00402306
00401fa5  b801000000           MOV EAX,0x1
00401faa  83c404               ADD ESP,0x4
00401fad  5f                   POP EDI
00401fae  5e                   POP ESI
00401faf  5a                   POP EDX
00401fb0  59                   POP ECX
00401fb1  5b                   POP EBX
00401fb2  c3                   RET

; ==== FUNCTION __ExpandDGROUP_ entry=00401fb3 sig=undefined8 __watcall __ExpandDGROUP_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
00401fb3  52                   PUSH EDX
00401fb4  89c2                 MOV EDX,EAX
00401fb6  e878170000           CALL 0x00403733
00401fbb  89d0                 MOV EAX,EDX
00401fbd  e861ffffff           CALL 0x00401f23
00401fc2  5a                   POP EDX
00401fc3  c3                   RET

; ==== FUNCTION __AdjustAmount_ entry=00401fc4 sig=longlong __watcall __AdjustAmount_(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
00401fc4  51                   PUSH ECX
00401fc5  52                   PUSH EDX
00401fc6  89c2                 MOV EDX,EAX
00401fc8  8b00                 MOV EAX,dword ptr [EAX]
00401fca  83c00b               ADD EAX,0xb
00401fcd  24f8                 AND AL,0xf8
00401fcf  85c0                 TEST EAX,EAX
00401fd1  7438                 JZ 0x0040200b
00401fd3  8902                 MOV dword ptr [EDX],EAX
00401fd5  83c03c               ADD EAX,0x3c
00401fd8  3b02                 CMP EAX,dword ptr [EDX]
00401fda  7305                 JNC 0x00401fe1
00401fdc  31c0                 XOR EAX,EAX
00401fde  5a                   POP EDX
00401fdf  59                   POP ECX
00401fe0  c3                   RET
00401fe1  8b0d2c5b4000         MOV ECX,dword ptr [0x00405b2c]
00401fe7  39c8                 CMP EAX,ECX
00401fe9  7304                 JNC 0x00401fef
00401feb  89c8                 MOV EAX,ECX
00401fed  24fe                 AND AL,0xfe
00401fef  8902                 MOV dword ptr [EDX],EAX
00401ff1  05ff0f0000           ADD EAX,0xfff
00401ff6  3b02                 CMP EAX,dword ptr [EDX]
00401ff8  72e2                 JC 0x00401fdc
00401ffa  30c0                 XOR AL,AL
00401ffc  80e4f0               AND AH,0xf0
00401fff  8902                 MOV dword ptr [EDX],EAX
00402001  85c0                 TEST EAX,EAX
00402003  0f95c0               SETNZ AL
00402006  25ff000000           AND EAX,0xff
0040200b  5a                   POP EDX
0040200c  59                   POP ECX
0040200d  c3                   RET

; ==== FUNCTION __nmemneed_ entry=0040200e sig=undefined4 __watcall __nmemneed_(void)
0040200e  31c0                 XOR EAX,EAX
00402010  c3                   RET

; ==== FUNCTION __setenvp_ entry=00402011 sig=undefined __watcall __setenvp_(undefined4 param_1, uint param_2)
00402011  53                   PUSH EBX
00402012  51                   PUSH ECX
00402013  52                   PUSH EDX
00402014  56                   PUSH ESI
00402015  57                   PUSH EDI
00402016  833de459400000       CMP dword ptr [0x004059e4],0x0
0040201d  0f85a0000000         JNZ 0x004020c3
00402023  8b3d095b4000         MOV EDI,dword ptr [0x00405b09]
00402029  31c9                 XOR ECX,ECX
0040202b  30d2                 XOR DL,DL
0040202d  89f8                 MOV EAX,EDI
0040202f  3a10                 CMP DL,byte ptr [EAX]
00402031  7412                 JZ 0x00402045
00402033  8a30                 MOV DH,byte ptr [EAX]
00402035  8d5801               LEA EBX,[EAX + 0x1]
00402038  38f2                 CMP DL,DH
0040203a  7404                 JZ 0x00402040
0040203c  89d8                 MOV EAX,EBX
0040203e  ebf3                 JMP 0x00402033
00402040  41                   INC ECX
00402041  89d8                 MOV EAX,EBX
00402043  ebea                 JMP 0x0040202f
00402045  29f8                 SUB EAX,EDI
00402047  7505                 JNZ 0x0040204e
00402049  b801000000           MOV EAX,0x1
0040204e  e8b8f5ffff           CALL 0x0040160b
00402053  89c2                 MOV EDX,EAX
00402055  89c3                 MOV EBX,EAX
00402057  85c0                 TEST EAX,EAX
00402059  7468                 JZ 0x004020c3
0040205b  89c8                 MOV EAX,ECX
0040205d  c1e002               SHL EAX,0x2
00402060  83c004               ADD EAX,0x4
00402063  01c8                 ADD EAX,ECX
00402065  e8a1f5ffff           CALL 0x0040160b
0040206a  85c0                 TEST EAX,EAX
0040206c  744e                 JZ 0x004020bc
0040206e  a3e4594000           MOV [0x004059e4],EAX
00402073  31f6                 XOR ESI,ESI
00402075  31c9                 XOR ECX,ECX
00402077  89f8                 MOV EAX,EDI
00402079  803800               CMP byte ptr [EAX],0x0
0040207c  7419                 JZ 0x00402097
0040207e  8b15e4594000         MOV EDX,dword ptr [0x004059e4]
00402084  891c11               MOV dword ptr [ECX + EDX*0x1],EBX
00402087  8a10                 MOV DL,byte ptr [EAX]
00402089  40                   INC EAX
0040208a  8813                 MOV byte ptr [EBX],DL
0040208c  43                   INC EBX
0040208d  84d2                 TEST DL,DL
0040208f  75f6                 JNZ 0x00402087
00402091  83c104               ADD ECX,0x4
00402094  46                   INC ESI
00402095  ebe2                 JMP 0x00402079
00402097  8b15e4594000         MOV EDX,dword ptr [0x004059e4]
0040209d  c7041100000000       MOV dword ptr [ECX + EDX*0x1],0x0
004020a4  83c104               ADD ECX,0x4
004020a7  01ca                 ADD EDX,ECX
004020a9  89f3                 MOV EBX,ESI
004020ab  8915e8594000         MOV dword ptr [0x004059e8],EDX
004020b1  89d0                 MOV EAX,EDX
004020b3  31d2                 XOR EDX,EDX
004020b5  e8f6150000           CALL 0x004036b0
004020ba  eb07                 JMP 0x004020c3
004020bc  89d0                 MOV EAX,EDX
004020be  e843020000           CALL 0x00402306
004020c3  5f                   POP EDI
004020c4  5e                   POP ESI
004020c5  5a                   POP EDX
004020c6  59                   POP ECX
004020c7  5b                   POP EBX
004020c8  c3                   RET

; ==== FUNCTION access_ entry=004020c9 sig=longlong __watcall access_(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
004020c9  53                   PUSH EBX
004020ca  51                   PUSH ECX
004020cb  89d3                 MOV EBX,EDX
004020cd  50                   PUSH EAX
004020ce  e8b7280000           CALL 0x0040498a
004020d3  83f8ff               CMP EAX,-0x1
004020d6  7508                 JNZ 0x004020e0
004020d8  e81ff5ffff           CALL 0x004015fc
004020dd  59                   POP ECX
004020de  5b                   POP EBX
004020df  c3                   RET
004020e0  f6c302               TEST BL,0x2
004020e3  7411                 JZ 0x004020f6
004020e5  a801                 TEST AL,0x1
004020e7  740d                 JZ 0x004020f6
004020e9  b805000000           MOV EAX,0x5
004020ee  e8b8f4ffff           CALL 0x004015ab
004020f3  59                   POP ECX
004020f4  5b                   POP EBX
004020f5  c3                   RET
004020f6  31c0                 XOR EAX,EAX
004020f8  59                   POP ECX
004020f9  5b                   POP EBX
004020fa  c3                   RET
; undefined 1 bytes at 004020fb

; ==== FUNCTION FUN_004020fc entry=004020fc sig=undefined __watcall FUN_004020fc(void)
004020fc  c3                   RET

; ==== FUNCTION FUN_004020fd entry=004020fd sig=undefined4 __fastcall FUN_004020fd(void * param_1)
004020fd  87442404             XCHG dword ptr [ESP + 0x4],EAX
00402101  e807000000           CALL 0x0040210d
00402106  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040210a  c20400               RET 0x4

; ==== FUNCTION FUN_0040210d entry=0040210d sig=undefined4 __watcall FUN_0040210d(int param_1)
0040210d  50                   PUSH EAX
0040210e  39e0                 CMP EAX,ESP
00402110  731a                 JNC 0x0040212c
00402112  29e0                 SUB EAX,ESP
00402114  f7d8                 NEG EAX
00402116  56                   PUSH ESI
00402117  50                   PUSH EAX
00402118  ff15f0594000         CALL dword ptr [0x004059f0]
0040211e  89c6                 MOV ESI,EAX
00402120  58                   POP EAX
00402121  3b06                 CMP EAX,dword ptr [ESI]
00402123  5e                   POP ESI
00402124  7606                 JBE 0x0040212c
00402126  e811000000           CALL 0x0040213c
0040212b  c3                   RET
0040212c  58                   POP EAX
0040212d  b8385a4000           MOV EAX,0x405a38
00402132  ba01000000           MOV EDX,0x1
00402137  e8f3160000           CALL 0x0040382f

; ==== FUNCTION FUN_0040213c entry=0040213c sig=undefined4 __stdcall FUN_0040213c(int param_1)
0040213c  50                   PUSH EAX
0040213d  53                   PUSH EBX
0040213e  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00402142  bbfcffffff           MOV EBX,0xfffffffc
00402147  891c1c               MOV dword ptr [ESP + EBX*0x1],EBX
0040214a  81eb00100000         SUB EBX,0x1000
00402150  2d00100000           SUB EAX,0x1000
00402155  7ff0                 JG 0x00402147
00402157  5b                   POP EBX
00402158  58                   POP EAX
00402159  c20400               RET 0x4

; ==== FUNCTION FUN_0040215c entry=0040215c sig=undefined __watcall FUN_0040215c(undefined4 param_1, char * param_2)
0040215c  53                   PUSH EBX
0040215d  8a1a                 MOV BL,byte ptr [EDX]
0040215f  8818                 MOV byte ptr [EAX],BL
00402161  84db                 TEST BL,BL
00402163  7404                 JZ 0x00402169
00402165  40                   INC EAX
00402166  42                   INC EDX
00402167  ebf4                 JMP 0x0040215d
00402169  5b                   POP EBX
0040216a  c3                   RET

; ==== FUNCTION FUN_0040216b entry=0040216b sig=uint __fastcall FUN_0040216b(undefined4 param_1, int * param_2, undefined4 * param_3, int * param_4, int param_5)
0040216b  56                   PUSH ESI
0040216c  57                   PUSH EDI
0040216d  c8080000             ENTER 0x8,0x0
00402171  89c6                 MOV ESI,EAX
00402173  89d7                 MOV EDI,EDX
00402175  895df8               MOV dword ptr [EBP + -0x8],EBX
00402178  85d2                 TEST EDX,EDX
0040217a  7506                 JNZ 0x00402182
0040217c  8b3de4594000         MOV EDI,dword ptr [0x004059e4]
00402182  31db                 XOR EBX,EBX
00402184  85ff                 TEST EDI,EDI
00402186  7416                 JZ 0x0040219e
00402188  89fa                 MOV EDX,EDI
0040218a  eb0d                 JMP 0x00402199
0040218c  8b02                 MOV EAX,dword ptr [EDX]
0040218e  e82b010000           CALL 0x004022be
00402193  40                   INC EAX
00402194  83c204               ADD EDX,0x4
00402197  01c3                 ADD EBX,EAX
00402199  833a00               CMP dword ptr [EDX],0x0
0040219c  75ee                 JNZ 0x0040218c
0040219e  43                   INC EBX
0040219f  837d1800             CMP dword ptr [EBP + 0x18],0x0
004021a3  740c                 JZ 0x004021b1
004021a5  8b06                 MOV EAX,dword ptr [ESI]
004021a7  e812010000           CALL 0x004022be
004021ac  83c003               ADD EAX,0x3
004021af  01c3                 ADD EBX,EAX
004021b1  a12c5b4000           MOV EAX,[0x00405b2c]
004021b6  83c30f               ADD EBX,0xf
004021b9  8945fc               MOV dword ptr [EBP + -0x4],EAX
004021bc  89d8                 MOV EAX,EBX
004021be  c7052c5b400010000000 MOV dword ptr [0x00405b2c],0x10
004021c8  e83ef4ffff           CALL 0x0040160b
004021cd  85c0                 TEST EAX,EAX
004021cf  7531                 JNZ 0x00402202
004021d1  89d8                 MOV EAX,EBX
004021d3  e833f4ffff           CALL 0x0040160b
004021d8  85c0                 TEST EAX,EAX
004021da  7526                 JNZ 0x00402202
004021dc  b805000000           MOV EAX,0x5
004021e1  e819f5ffff           CALL 0x004016ff
004021e6  b808000000           MOV EAX,0x8
004021eb  e834f5ffff           CALL 0x00401724
004021f0  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004021f3  a32c5b4000           MOV [0x00405b2c],EAX
004021f8  b8ffffffff           MOV EAX,0xffffffff
004021fd  e975000000           JMP 0x00402277
00402202  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
00402205  89152c5b4000         MOV dword ptr [0x00405b2c],EDX
0040220b  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
0040220e  8902                 MOV dword ptr [EDX],EAX
00402210  8b5510               MOV EDX,dword ptr [EBP + 0x10]
00402213  c70200000000         MOV dword ptr [EDX],0x0
00402219  8901                 MOV dword ptr [ECX],EAX
0040221b  85ff                 TEST EDI,EDI
0040221d  7414                 JZ 0x00402233
0040221f  89f9                 MOV ECX,EDI
00402221  eb0b                 JMP 0x0040222e
00402223  8b11                 MOV EDX,dword ptr [ECX]
00402225  e832ffffff           CALL 0x0040215c
0040222a  40                   INC EAX
0040222b  83c104               ADD ECX,0x4
0040222e  833900               CMP dword ptr [ECX],0x0
00402231  75f0                 JNZ 0x00402223
00402233  c60000               MOV byte ptr [EAX],0x0
00402236  40                   INC EAX
00402237  837d1800             CMP dword ptr [EBP + 0x18],0x0
0040223b  7409                 JZ 0x00402246
0040223d  40                   INC EAX
0040223e  40                   INC EAX
0040223f  8b16                 MOV EDX,dword ptr [ESI]
00402241  e806160000           CALL 0x0040384c
00402246  31d2                 XOR EDX,EDX
00402248  833e00               CMP dword ptr [ESI],0x0
0040224b  741a                 JZ 0x00402267
0040224d  83c604               ADD ESI,0x4
00402250  eb0f                 JMP 0x00402261
00402252  85d2                 TEST EDX,EDX
00402254  7401                 JZ 0x00402257
00402256  42                   INC EDX
00402257  e862000000           CALL 0x004022be
0040225c  83c604               ADD ESI,0x4
0040225f  01c2                 ADD EDX,EAX
00402261  8b06                 MOV EAX,dword ptr [ESI]
00402263  85c0                 TEST EAX,EAX
00402265  75eb                 JNZ 0x00402252
00402267  8b4514               MOV EAX,dword ptr [EBP + 0x14]
0040226a  81c208010000         ADD EDX,0x108
00402270  8910                 MOV dword ptr [EAX],EDX
00402272  89d8                 MOV EAX,EBX
00402274  c1e804               SHR EAX,0x4
00402277  c9                   LEAVE
00402278  5f                   POP EDI
00402279  5e                   POP ESI
0040227a  c20c00               RET 0xc

; ==== FUNCTION FUN_0040227d entry=0040227d sig=undefined __watcall FUN_0040227d(int param_1, int * param_2)
0040227d  56                   PUSH ESI
0040227e  57                   PUSH EDI
0040227f  89c7                 MOV EDI,EAX
00402281  89d6                 MOV ESI,EDX
00402283  89d8                 MOV EAX,EBX
00402285  85c9                 TEST ECX,ECX
00402287  750b                 JNZ 0x00402294
00402289  89fa                 MOV EDX,EDI
0040228b  e8ccfeffff           CALL 0x0040215c
00402290  c60020               MOV byte ptr [EAX],0x20
00402293  40                   INC EAX
00402294  833e00               CMP dword ptr [ESI],0x0
00402297  741f                 JZ 0x004022b8
00402299  83c604               ADD ESI,0x4
0040229c  833e00               CMP dword ptr [ESI],0x0
0040229f  7417                 JZ 0x004022b8
004022a1  8b16                 MOV EDX,dword ptr [ESI]
004022a3  83c604               ADD ESI,0x4
004022a6  e8b1feffff           CALL 0x0040215c
004022ab  89c2                 MOV EDX,EAX
004022ad  833e00               CMP dword ptr [ESI],0x0
004022b0  7406                 JZ 0x004022b8
004022b2  c60020               MOV byte ptr [EAX],0x20
004022b5  40                   INC EAX
004022b6  ebe9                 JMP 0x004022a1
004022b8  c60000               MOV byte ptr [EAX],0x0
004022bb  5f                   POP EDI
004022bc  5e                   POP ESI
004022bd  c3                   RET

; ==== FUNCTION FUN_004022be entry=004022be sig=int __watcall FUN_004022be(void)
004022be  51                   PUSH ECX
004022bf  57                   PUSH EDI
004022c0  89c7                 MOV EDI,EAX
004022c2  06                   PUSH ES
004022c3  8cd8                 MOV EAX,DS
004022c5  8ec0                 MOV EAX,ES
004022c7  29c9                 SUB ECX,ECX
004022c9  49                   DEC ECX
004022ca  31c0                 XOR EAX,EAX
004022cc  f2ae                 SCASB.REPNE ES:EDI
004022ce  f7d1                 NOT ECX
004022d0  49                   DEC ECX
004022d1  07                   POP ES
004022d2  89c8                 MOV EAX,ECX
004022d4  5f                   POP EDI
004022d5  59                   POP ECX
004022d6  c3                   RET

; ==== FUNCTION stackavail_ entry=004022d7 sig=undefined8 __watcall stackavail_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
004022d7  52                   PUSH EDX
004022d8  64a108000000         MOV EAX,FS:[0x8]
004022de  89c2                 MOV EDX,EAX
004022e0  ff15f0594000         CALL dword ptr [0x004059f0]
004022e6  3b10                 CMP EDX,dword ptr [EAX]
004022e8  7606                 JBE 0x004022f0
004022ea  89e0                 MOV EAX,ESP
004022ec  29d0                 SUB EAX,EDX
004022ee  5a                   POP EDX
004022ef  c3                   RET
004022f0  ff15f0594000         CALL dword ptr [0x004059f0]
004022f6  8910                 MOV dword ptr [EAX],EDX
004022f8  ff15f0594000         CALL dword ptr [0x004059f0]
004022fe  89c2                 MOV EDX,EAX
00402300  89e0                 MOV EAX,ESP
00402302  2b02                 SUB EAX,dword ptr [EDX]
00402304  5a                   POP EDX
00402305  c3                   RET

; ==== FUNCTION free_ entry=00402306 sig=undefined __watcall free_(void)
00402306  53                   PUSH EBX
00402307  51                   PUSH ECX
00402308  52                   PUSH EDX
00402309  56                   PUSH ESI
0040230a  55                   PUSH EBP
0040230b  89c6                 MOV ESI,EAX
0040230d  85c0                 TEST EAX,EAX
0040230f  0f8479000000         JZ 0x0040238e
00402315  ff150c5a4000         CALL dword ptr [0x00405a0c]
0040231b  8b0d2c604000         MOV ECX,dword ptr [0x0040602c]
00402321  85c9                 TEST ECX,ECX
00402323  7409                 JZ 0x0040232e
00402325  39f1                 CMP ECX,ESI
00402327  7705                 JA 0x0040232e
00402329  3b7108               CMP ESI,dword ptr [ECX + 0x8]
0040232c  721a                 JC 0x00402348
0040232e  8b0dd8594000         MOV ECX,dword ptr [0x004059d8]
00402334  eb0b                 JMP 0x00402341
00402336  39f1                 CMP ECX,ESI
00402338  7704                 JA 0x0040233e
0040233a  39de                 CMP ESI,EBX
0040233c  720a                 JC 0x00402348
0040233e  8b4908               MOV ECX,dword ptr [ECX + 0x8]
00402341  8b5908               MOV EBX,dword ptr [ECX + 0x8]
00402344  85db                 TEST EBX,EBX
00402346  75ee                 JNZ 0x00402336
00402348  b8d8594000           MOV EAX,0x4059d8
0040234d  8cda                 MOV EDX,DS
0040234f  81e2ffff0000         AND EDX,0xffff
00402355  89cb                 MOV EBX,ECX
00402357  89f0                 MOV EAX,ESI
00402359  e846faffff           CALL 0x00401da4
0040235e  8b2ddc594000         MOV EBP,dword ptr [0x004059dc]
00402364  890d2c604000         MOV dword ptr [0x0040602c],ECX
0040236a  39e9                 CMP ECX,EBP
0040236c  7312                 JNC 0x00402380
0040236e  a1e0594000           MOV EAX,[0x004059e0]
00402373  8b5114               MOV EDX,dword ptr [ECX + 0x14]
00402376  39c2                 CMP EDX,EAX
00402378  7606                 JBE 0x00402380
0040237a  8915e0594000         MOV dword ptr [0x004059e0],EDX
00402380  30e4                 XOR AH,AH
00402382  882528604000         MOV byte ptr [0x00406028],AH
00402388  ff15145a4000         CALL dword ptr [0x00405a14]
0040238e  5d                   POP EBP
0040238f  5e                   POP ESI
00402390  5a                   POP EDX
00402391  59                   POP ECX
00402392  5b                   POP EBX
00402393  c3                   RET

; ==== FUNCTION FUN_00402394 entry=00402394 sig=int __watcall FUN_00402394(int param_1, int param_2)
00402394  56                   PUSH ESI
00402395  57                   PUSH EDI
00402396  89d6                 MOV ESI,EDX
00402398  89df                 MOV EDI,EBX
0040239a  85c0                 TEST EAX,EAX
0040239c  7505                 JNZ 0x004023a3
0040239e  89d0                 MOV EAX,EDX
004023a0  5f                   POP EDI
004023a1  5e                   POP ESI
004023a2  c3                   RET
004023a3  8910                 MOV dword ptr [EAX],EDX
004023a5  89ca                 MOV EDX,ECX
004023a7  29da                 SUB EDX,EBX
004023a9  81fa07010000         CMP EDX,0x107
004023af  7205                 JC 0x004023b6
004023b1  ba06010000           MOV EDX,0x106
004023b6  89f8                 MOV EAX,EDI
004023b8  e8ae140000           CALL 0x0040386b
004023bd  89c1                 MOV ECX,EAX
004023bf  89c3                 MOV EBX,EAX
004023c1  89fa                 MOV EDX,EDI
004023c3  89f0                 MOV EAX,ESI
004023c5  e86e170000           CALL 0x00403b38
004023ca  89ca                 MOV EDX,ECX
004023cc  89f0                 MOV EAX,ESI
004023ce  e8d6140000           CALL 0x004038a9
004023d3  89ca                 MOV EDX,ECX
004023d5  c6040600             MOV byte ptr [ESI + EAX*0x1],0x0
004023d9  89f0                 MOV EAX,ESI
004023db  e8c9140000           CALL 0x004038a9
004023e0  01f0                 ADD EAX,ESI
004023e2  40                   INC EAX
004023e3  5f                   POP EDI
004023e4  5e                   POP ESI
004023e5  c3                   RET

; ==== FUNCTION FUN_004023e6 entry=004023e6 sig=undefined __fastcall FUN_004023e6(undefined4 param_1, byte * param_2)
004023e6  56                   PUSH ESI
004023e7  57                   PUSH EDI
004023e8  55                   PUSH EBP
004023e9  83ec08               SUB ESP,0x8
004023ec  89c6                 MOV ESI,EAX
004023ee  89d5                 MOV EBP,EDX
004023f0  890c24               MOV dword ptr [ESP],ECX
004023f3  803800               CMP byte ptr [EAX],0x0
004023f6  742f                 JZ 0x00402427
004023f8  31c0                 XOR EAX,EAX
004023fa  8a4601               MOV AL,byte ptr [ESI + 0x1]
004023fd  83f83a               CMP EAX,0x3a
00402400  7525                 JNZ 0x00402427
00402402  85db                 TEST EBX,EBX
00402404  7411                 JZ 0x00402417
00402406  8913                 MOV dword ptr [EBX],EDX
00402408  8a06                 MOV AL,byte ptr [ESI]
0040240a  c642013a             MOV byte ptr [EDX + 0x1],0x3a
0040240e  c6420200             MOV byte ptr [EDX + 0x2],0x0
00402412  8d6a03               LEA EBP,[EDX + 0x3]
00402415  8802                 MOV byte ptr [EDX],AL
00402417  ba02000000           MOV EDX,0x2
0040241c  89f0                 MOV EAX,ESI
0040241e  e8b7140000           CALL 0x004038da
00402423  89c6                 MOV ESI,EAX
00402425  eb0b                 JMP 0x00402432
00402427  85db                 TEST EBX,EBX
00402429  7407                 JZ 0x00402432
0040242b  892b                 MOV dword ptr [EBX],EBP
0040242d  c6450000             MOV byte ptr [EBP],0x0
00402431  45                   INC EBP
00402432  89742404             MOV dword ptr [ESP + 0x4],ESI
00402436  89f3                 MOV EBX,ESI
00402438  31ff                 XOR EDI,EDI
0040243a  89f0                 MOV EAX,ESI
0040243c  e8ca170000           CALL 0x00403c0b
00402441  89c2                 MOV EDX,EAX
00402443  85c0                 TEST EAX,EAX
00402445  743b                 JZ 0x00402482
00402447  83f82e               CMP EAX,0x2e
0040244a  7505                 JNZ 0x00402451
0040244c  89f7                 MOV EDI,ESI
0040244e  46                   INC ESI
0040244f  ebe9                 JMP 0x0040243a
00402451  833d305b400000       CMP dword ptr [0x00405b30],0x0
00402458  7413                 JZ 0x0040246d
0040245a  31c0                 XOR EAX,EAX
0040245c  8a06                 MOV AL,byte ptr [ESI]
0040245e  8a80355b4000         MOV AL,byte ptr [EAX + 0x405b35]
00402464  2401                 AND AL,0x1
00402466  25ff000000           AND EAX,0xff
0040246b  eb02                 JMP 0x0040246f
0040246d  31c0                 XOR EAX,EAX
0040246f  46                   INC ESI
00402470  01c6                 ADD ESI,EAX
00402472  83fa5c               CMP EDX,0x5c
00402475  7405                 JZ 0x0040247c
00402477  83fa2f               CMP EDX,0x2f
0040247a  75be                 JNZ 0x0040243a
0040247c  89742404             MOV dword ptr [ESP + 0x4],ESI
00402480  ebb6                 JMP 0x00402438
00402482  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00402486  8b0424               MOV EAX,dword ptr [ESP]
00402489  89ea                 MOV EDX,EBP
0040248b  e804ffffff           CALL 0x00402394
00402490  89c5                 MOV EBP,EAX
00402492  85ff                 TEST EDI,EDI
00402494  7502                 JNZ 0x00402498
00402496  89f7                 MOV EDI,ESI
00402498  8b5c2404             MOV EBX,dword ptr [ESP + 0x4]
0040249c  8b442418             MOV EAX,dword ptr [ESP + 0x18]
004024a0  89f9                 MOV ECX,EDI
004024a2  89ea                 MOV EDX,EBP
004024a4  e8ebfeffff           CALL 0x00402394
004024a9  89f1                 MOV ECX,ESI
004024ab  89fb                 MOV EBX,EDI
004024ad  89c2                 MOV EDX,EAX
004024af  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
004024b3  e8dcfeffff           CALL 0x00402394
004024b8  83c408               ADD ESP,0x8
004024bb  5d                   POP EBP
004024bc  5f                   POP EDI
004024bd  5e                   POP ESI
004024be  c20800               RET 0x8

; ==== FUNCTION FUN_004024c1 entry=004024c1 sig=undefined __watcall FUN_004024c1(void)
004024c1  c3                   RET

; ==== FUNCTION pickup_ entry=004024c2 sig=undefined __watcall pickup_(undefined4 param_1, int * param_2)
004024c2  83f85c               CMP EAX,0x5c
004024c5  7405                 JZ 0x004024cc
004024c7  83f82f               CMP EAX,0x2f
004024ca  7509                 JNZ 0x004024d5
004024cc  833a00               CMP dword ptr [EDX],0x0
004024cf  7502                 JNZ 0x004024d3
004024d1  8902                 MOV dword ptr [EDX],EAX
004024d3  8b02                 MOV EAX,dword ptr [EDX]
004024d5  c3                   RET

; ==== FUNCTION _makepath_ entry=004024d6 sig=undefined __fastcall _makepath_(int param_1, byte * param_2, byte * param_3)
004024d6  56                   PUSH ESI
004024d7  57                   PUSH EDI
004024d8  55                   PUSH EBP
004024d9  83ec08               SUB ESP,0x8
004024dc  89c5                 MOV EBP,EAX
004024de  31f6                 XOR ESI,ESI
004024e0  890424               MOV dword ptr [ESP],EAX
004024e3  89742404             MOV dword ptr [ESP + 0x4],ESI
004024e7  85d2                 TEST EDX,EDX
004024e9  740f                 JZ 0x004024fa
004024eb  8a22                 MOV AH,byte ptr [EDX]
004024ed  84e4                 TEST AH,AH
004024ef  7409                 JZ 0x004024fa
004024f1  886500               MOV byte ptr [EBP],AH
004024f4  45                   INC EBP
004024f5  c645003a             MOV byte ptr [EBP],0x3a
004024f9  45                   INC EBP
004024fa  c6450000             MOV byte ptr [EBP],0x0
004024fe  85db                 TEST EBX,EBX
00402500  0f84b2000000         JZ 0x004025b8
00402506  803b00               CMP byte ptr [EBX],0x0
00402509  0f84a9000000         JZ 0x004025b8
0040250f  89d8                 MOV EAX,EBX
00402511  8d542404             LEA EDX,[ESP + 0x4]
00402515  e8f1160000           CALL 0x00403c0b
0040251a  e8a3ffffff           CALL 0x004024c2
0040251f  e83f170000           CALL 0x00403c63
00402524  89ef                 MOV EDI,EBP
00402526  89c6                 MOV ESI,EAX
00402528  57                   PUSH EDI
00402529  8a06                 MOV AL,byte ptr [ESI]
0040252b  8807                 MOV byte ptr [EDI],AL
0040252d  3c00                 CMP AL,0x0
0040252f  7410                 JZ 0x00402541
00402531  8a4601               MOV AL,byte ptr [ESI + 0x1]
00402534  83c602               ADD ESI,0x2
00402537  884701               MOV byte ptr [EDI + 0x1],AL
0040253a  83c702               ADD EDI,0x2
0040253d  3c00                 CMP AL,0x0
0040253f  75e8                 JNZ 0x00402529
00402541  5f                   POP EDI
00402542  833d305b400000       CMP dword ptr [0x00405b30],0x0
00402549  7414                 JZ 0x0040255f
0040254b  31c0                 XOR EAX,EAX
0040254d  8a4500               MOV AL,byte ptr [EBP]
00402550  8a80355b4000         MOV AL,byte ptr [EAX + 0x405b35]
00402556  2401                 AND AL,0x1
00402558  25ff000000           AND EAX,0xff
0040255d  eb02                 JMP 0x00402561
0040255f  31c0                 XOR EAX,EAX
00402561  45                   INC EBP
00402562  01c5                 ADD EBP,EAX
00402564  a1305b4000           MOV EAX,[0x00405b30]
00402569  85c0                 TEST EAX,EAX
0040256b  7411                 JZ 0x0040257e
0040256d  31c0                 XOR EAX,EAX
0040256f  8a03                 MOV AL,byte ptr [EBX]
00402571  8a80355b4000         MOV AL,byte ptr [EAX + 0x405b35]
00402577  2401                 AND AL,0x1
00402579  25ff000000           AND EAX,0xff
0040257e  43                   INC EBX
0040257f  01c3                 ADD EBX,EAX
00402581  803b00               CMP byte ptr [EBX],0x0
00402584  7589                 JNZ 0x0040250f
00402586  837c240400           CMP dword ptr [ESP + 0x4],0x0
0040258b  7508                 JNZ 0x00402595
0040258d  c74424045c000000     MOV dword ptr [ESP + 0x4],0x5c
00402595  8b0424               MOV EAX,dword ptr [ESP]
00402598  89ea                 MOV EDX,EBP
0040259a  e82e180000           CALL 0x00403dcd
0040259f  8a00                 MOV AL,byte ptr [EAX]
004025a1  8b742404             MOV ESI,dword ptr [ESP + 0x4]
004025a5  25ff000000           AND EAX,0xff
004025aa  39f0                 CMP EAX,ESI
004025ac  7503                 JNZ 0x004025b1
004025ae  4d                   DEC EBP
004025af  eb07                 JMP 0x004025b8
004025b1  8a442404             MOV AL,byte ptr [ESP + 0x4]
004025b5  884500               MOV byte ptr [EBP],AL
004025b8  837c240400           CMP dword ptr [ESP + 0x4],0x0
004025bd  7508                 JNZ 0x004025c7
004025bf  c74424045c000000     MOV dword ptr [ESP + 0x4],0x5c
004025c7  8d5d01               LEA EBX,[EBP + 0x1]
004025ca  85c9                 TEST ECX,ECX
004025cc  0f849d000000         JZ 0x0040266f
004025d2  89c8                 MOV EAX,ECX
004025d4  8d542404             LEA EDX,[ESP + 0x4]
004025d8  e82e160000           CALL 0x00403c0b
004025dd  e8e0feffff           CALL 0x004024c2
004025e2  8b742404             MOV ESI,dword ptr [ESP + 0x4]
004025e6  39f0                 CMP EAX,ESI
004025e8  740b                 JZ 0x004025f5
004025ea  31c0                 XOR EAX,EAX
004025ec  8a4500               MOV AL,byte ptr [EBP]
004025ef  39f0                 CMP EAX,ESI
004025f1  7502                 JNZ 0x004025f5
004025f3  89dd                 MOV EBP,EBX
004025f5  89c8                 MOV EAX,ECX
004025f7  8d542404             LEA EDX,[ESP + 0x4]
004025fb  e80b160000           CALL 0x00403c0b
00402600  e8bdfeffff           CALL 0x004024c2
00402605  e859160000           CALL 0x00403c63
0040260a  89ef                 MOV EDI,EBP
0040260c  89c6                 MOV ESI,EAX
0040260e  57                   PUSH EDI
0040260f  8a06                 MOV AL,byte ptr [ESI]
00402611  8807                 MOV byte ptr [EDI],AL
00402613  3c00                 CMP AL,0x0
00402615  7410                 JZ 0x00402627
00402617  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040261a  83c602               ADD ESI,0x2
0040261d  884701               MOV byte ptr [EDI + 0x1],AL
00402620  83c702               ADD EDI,0x2
00402623  3c00                 CMP AL,0x0
00402625  75e8                 JNZ 0x0040260f
00402627  5f                   POP EDI
00402628  a1305b4000           MOV EAX,[0x00405b30]
0040262d  85c0                 TEST EAX,EAX
0040262f  7412                 JZ 0x00402643
00402631  31c0                 XOR EAX,EAX
00402633  8a4500               MOV AL,byte ptr [EBP]
00402636  8a80355b4000         MOV AL,byte ptr [EAX + 0x405b35]
0040263c  2401                 AND AL,0x1
0040263e  25ff000000           AND EAX,0xff
00402643  45                   INC EBP
00402644  8b15305b4000         MOV EDX,dword ptr [0x00405b30]
0040264a  01c5                 ADD EBP,EAX
0040264c  85d2                 TEST EDX,EDX
0040264e  7413                 JZ 0x00402663
00402650  31c0                 XOR EAX,EAX
00402652  8a01                 MOV AL,byte ptr [ECX]
00402654  8a80355b4000         MOV AL,byte ptr [EAX + 0x405b35]
0040265a  2401                 AND AL,0x1
0040265c  25ff000000           AND EAX,0xff
00402661  eb02                 JMP 0x00402665
00402663  31c0                 XOR EAX,EAX
00402665  41                   INC ECX
00402666  01c1                 ADD ECX,EAX
00402668  803900               CMP byte ptr [ECX],0x0
0040266b  7588                 JNZ 0x004025f5
0040266d  eb0f                 JMP 0x0040267e
0040266f  31c0                 XOR EAX,EAX
00402671  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00402675  8a4500               MOV AL,byte ptr [EBP]
00402678  39d0                 CMP EAX,EDX
0040267a  7502                 JNZ 0x0040267e
0040267c  89dd                 MOV EBP,EBX
0040267e  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
00402682  85db                 TEST EBX,EBX
00402684  742e                 JZ 0x004026b4
00402686  803b00               CMP byte ptr [EBX],0x0
00402689  7429                 JZ 0x004026b4
0040268b  8b542418             MOV EDX,dword ptr [ESP + 0x18]
0040268f  31c0                 XOR EAX,EAX
00402691  8a02                 MOV AL,byte ptr [EDX]
00402693  83f82e               CMP EAX,0x2e
00402696  7405                 JZ 0x0040269d
00402698  c645002e             MOV byte ptr [EBP],0x2e
0040269c  45                   INC EBP
0040269d  8b442418             MOV EAX,dword ptr [ESP + 0x18]
004026a1  8a08                 MOV CL,byte ptr [EAX]
004026a3  84c9                 TEST CL,CL
004026a5  740d                 JZ 0x004026b4
004026a7  884d00               MOV byte ptr [EBP],CL
004026aa  8d4801               LEA ECX,[EAX + 0x1]
004026ad  45                   INC EBP
004026ae  894c2418             MOV dword ptr [ESP + 0x18],ECX
004026b2  ebe9                 JMP 0x0040269d
004026b4  c6450000             MOV byte ptr [EBP],0x0
004026b8  83c408               ADD ESP,0x8
004026bb  5d                   POP EBP
004026bc  5f                   POP EDI
004026bd  5e                   POP ESI
004026be  c20400               RET 0x4

; ==== FUNCTION stricmp_ entry=004026c1 sig=int __watcall stricmp_(undefined4 param_1, byte * param_2)
004026c1  53                   PUSH EBX
004026c2  51                   PUSH ECX
004026c3  89c3                 MOV EBX,EAX
004026c5  8a03                 MOV AL,byte ptr [EBX]
004026c7  31c9                 XOR ECX,ECX
004026c9  8a22                 MOV AH,byte ptr [EDX]
004026cb  88c1                 MOV CL,AL
004026cd  83f941               CMP ECX,0x41
004026d0  7c07                 JL 0x004026d9
004026d2  83f95a               CMP ECX,0x5a
004026d5  7f02                 JG 0x004026d9
004026d7  0420                 ADD AL,0x20
004026d9  31c9                 XOR ECX,ECX
004026db  88e1                 MOV CL,AH
004026dd  83f941               CMP ECX,0x41
004026e0  7c08                 JL 0x004026ea
004026e2  83f95a               CMP ECX,0x5a
004026e5  7f03                 JG 0x004026ea
004026e7  80c420               ADD AH,0x20
004026ea  38e0                 CMP AL,AH
004026ec  7508                 JNZ 0x004026f6
004026ee  84e4                 TEST AH,AH
004026f0  7404                 JZ 0x004026f6
004026f2  43                   INC EBX
004026f3  42                   INC EDX
004026f4  ebcf                 JMP 0x004026c5
004026f6  31d2                 XOR EDX,EDX
004026f8  88c2                 MOV DL,AL
004026fa  88e0                 MOV AL,AH
004026fc  25ff000000           AND EAX,0xff
00402701  29c2                 SUB EDX,EAX
00402703  89d0                 MOV EAX,EDX
00402705  59                   POP ECX
00402706  5b                   POP EBX
00402707  c3                   RET

; ==== FUNCTION FUN_00402708 entry=00402708 sig=undefined8 __watcall FUN_00402708(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4, LPSTR param_5, LPVOID param_6, int * param_7)
00402708  53                   PUSH EBX
00402709  51                   PUSH ECX
0040270a  52                   PUSH EDX
0040270b  56                   PUSH ESI
0040270c  57                   PUSH EDI
0040270d  55                   PUSH EBP
0040270e  83ec58               SUB ESP,0x58
00402711  8b5c247c             MOV EBX,dword ptr [ESP + 0x7c]
00402715  8b942484000000       MOV EDX,dword ptr [ESP + 0x84]
0040271c  8b442478             MOV EAX,dword ptr [ESP + 0x78]
00402720  31c9                 XOR ECX,ECX
00402722  e856fbffff           CALL 0x0040227d
00402727  bb44000000           MOV EBX,0x44
0040272c  89e0                 MOV EAX,ESP
0040272e  31d2                 XOR EDX,EDX
00402730  e87b0f0000           CALL 0x004036b0
00402735  8d442444             LEA EAX,[ESP + 0x44]
00402739  50                   PUSH EAX
0040273a  8d442404             LEA EAX,[ESP + 0x4]
0040273e  50                   PUSH EAX
0040273f  ba01000000           MOV EDX,0x1
00402744  6a00                 PUSH 0x0
00402746  668954243c           MOV word ptr [ESP + 0x3c],DX
0040274b  8b94248c000000       MOV EDX,dword ptr [ESP + 0x8c]
00402752  52                   PUSH EDX
00402753  6a00                 PUSH 0x0
00402755  6a01                 PUSH 0x1
00402757  6a00                 PUSH 0x0
00402759  6a00                 PUSH 0x0
0040275b  8b9c249c000000       MOV EBX,dword ptr [ESP + 0x9c]
00402762  53                   PUSH EBX
00402763  6a00                 PUSH 0x0
00402765  e81a220000           CALL 0x00404984
0040276a  85c0                 TEST EAX,EAX
0040276c  752b                 JNZ 0x00402799
0040276e  e847220000           CALL 0x004049ba
00402773  89c2                 MOV EDX,EAX
00402775  83f805               CMP EAX,0x5
00402778  740e                 JZ 0x00402788
0040277a  3dc1000000           CMP EAX,0xc1
0040277f  7407                 JZ 0x00402788
00402781  3da1000000           CMP EAX,0xa1
00402786  7505                 JNZ 0x0040278d
00402788  ba02000000           MOV EDX,0x2
0040278d  89d0                 MOV EAX,EDX
0040278f  e817eeffff           CALL 0x004015ab
00402794  e9a3000000           JMP 0x0040283c
00402799  837c247400           CMP dword ptr [ESP + 0x74],0x0
0040279e  0f8578000000         JNZ 0x0040281c
004027a4  66a1115b4000         MOV AX,[0x00405b11]
004027aa  30c0                 XOR AL,AL
004027ac  80e480               AND AH,0x80
004027af  25ffff0000           AND EAX,0xffff
004027b4  743e                 JZ 0x004027f4
004027b6  68e8030000           PUSH 0x3e8
004027bb  bd03010000           MOV EBP,0x103
004027c0  e8b9210000           CALL 0x0040497e
004027c5  896c2454             MOV dword ptr [ESP + 0x54],EBP
004027c9  817c245403010000     CMP dword ptr [ESP + 0x54],0x103
004027d1  7551                 JNZ 0x00402824
004027d3  6a64                 PUSH 0x64
004027d5  e8a4210000           CALL 0x0040497e
004027da  8d442454             LEA EAX,[ESP + 0x54]
004027de  50                   PUSH EAX
004027df  8b542448             MOV EDX,dword ptr [ESP + 0x48]
004027e3  52                   PUSH EDX
004027e4  e88f210000           CALL 0x00404978
004027e9  85c0                 TEST EAX,EAX
004027eb  75dc                 JNZ 0x004027c9
004027ed  e80aeeffff           CALL 0x004015fc
004027f2  eb48                 JMP 0x0040283c
004027f4  6aff                 PUSH -0x1
004027f6  8b742448             MOV ESI,dword ptr [ESP + 0x48]
004027fa  56                   PUSH ESI
004027fb  e872210000           CALL 0x00404972
00402800  85c0                 TEST EAX,EAX
00402802  7511                 JNZ 0x00402815
00402804  8d442454             LEA EAX,[ESP + 0x54]
00402808  50                   PUSH EAX
00402809  8b7c2448             MOV EDI,dword ptr [ESP + 0x48]
0040280d  57                   PUSH EDI
0040280e  e865210000           CALL 0x00404978
00402813  eb0f                 JMP 0x00402824
00402815  e8e2edffff           CALL 0x004015fc
0040281a  eb04                 JMP 0x00402820
0040281c  8b44244c             MOV EAX,dword ptr [ESP + 0x4c]
00402820  89442454             MOV dword ptr [ESP + 0x54],EAX
00402824  8b5c2444             MOV EBX,dword ptr [ESP + 0x44]
00402828  53                   PUSH EBX
00402829  e83e210000           CALL 0x0040496c
0040282e  8b4c2448             MOV ECX,dword ptr [ESP + 0x48]
00402832  51                   PUSH ECX
00402833  e834210000           CALL 0x0040496c
00402838  8b442454             MOV EAX,dword ptr [ESP + 0x54]
0040283c  83c458               ADD ESP,0x58
0040283f  5d                   POP EBP
00402840  5f                   POP EDI
00402841  5e                   POP ESI
00402842  5a                   POP EDX
00402843  59                   POP ECX
00402844  5b                   POP EBX
00402845  c3                   RET

; ==== FUNCTION getenv_ entry=00402846 sig=undefined8 __watcall getenv_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
00402846  53                   PUSH EBX
00402847  51                   PUSH ECX
00402848  52                   PUSH EDX
00402849  56                   PUSH ESI
0040284a  57                   PUSH EDI
0040284b  55                   PUSH EBP
0040284c  89c5                 MOV EBP,EAX
0040284e  8b35e4594000         MOV ESI,dword ptr [0x004059e4]
00402854  85f6                 TEST ESI,ESI
00402856  7446                 JZ 0x0040289e
00402858  85c0                 TEST EAX,EAX
0040285a  7442                 JZ 0x0040289e
0040285c  89c7                 MOV EDI,EAX
0040285e  06                   PUSH ES
0040285f  8cd8                 MOV EAX,DS
00402861  8ec0                 MOV EAX,ES
00402863  29c9                 SUB ECX,ECX
00402865  49                   DEC ECX
00402866  31c0                 XOR EAX,EAX
00402868  f2ae                 SCASB.REPNE ES:EDI
0040286a  f7d1                 NOT ECX
0040286c  49                   DEC ECX
0040286d  07                   POP ES
0040286e  89cf                 MOV EDI,ECX
00402870  eb26                 JMP 0x00402898
00402872  89fb                 MOV EBX,EDI
00402874  89ea                 MOV EDX,EBP
00402876  89c8                 MOV EAX,ECX
00402878  e8d6150000           CALL 0x00403e53
0040287d  85c0                 TEST EAX,EAX
0040287f  7514                 JNZ 0x00402895
00402881  8a0439               MOV AL,byte ptr [ECX + EDI*0x1]
00402884  25ff000000           AND EAX,0xff
00402889  83f83d               CMP EAX,0x3d
0040288c  7507                 JNZ 0x00402895
0040288e  8d4701               LEA EAX,[EDI + 0x1]
00402891  01c8                 ADD EAX,ECX
00402893  eb0b                 JMP 0x004028a0
00402895  83c604               ADD ESI,0x4
00402898  8b0e                 MOV ECX,dword ptr [ESI]
0040289a  85c9                 TEST ECX,ECX
0040289c  75d4                 JNZ 0x00402872
0040289e  31c0                 XOR EAX,EAX
004028a0  5d                   POP EBP
004028a1  5f                   POP EDI
004028a2  5e                   POP ESI
004028a3  5a                   POP EDX
004028a4  59                   POP ECX
004028a5  5b                   POP EBX
004028a6  c3                   RET

; ==== FUNCTION FUN_004028a7 entry=004028a7 sig=undefined __watcall FUN_004028a7(undefined4 param_1, undefined4 param_2)
004028a7  53                   PUSH EBX
004028a8  51                   PUSH ECX
004028a9  52                   PUSH EDX
004028aa  8d5c2418             LEA EBX,[ESP + 0x18]
004028ae  8b542414             MOV EDX,dword ptr [ESP + 0x14]
004028b2  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004028b6  8b0de4594000         MOV ECX,dword ptr [0x004059e4]
004028bc  e88feeffff           CALL 0x00401750
004028c1  5a                   POP EDX
004028c2  59                   POP ECX
004028c3  5b                   POP EBX
004028c4  c3                   RET

; ==== FUNCTION _CtrlSignalHandler entry=004028c5 sig=undefined4 __stdcall _CtrlSignalHandler(int param_1)
004028c5  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004028c9  85c0                 TEST EAX,EAX
004028cb  760a                 JBE 0x004028d7
004028cd  83f801               CMP EAX,0x1
004028d0  7423                 JZ 0x004028f5
004028d2  31c0                 XOR EAX,EAX
004028d4  c20400               RET 0x4
004028d7  ff15f0594000         CALL dword ptr [0x004059f0]
004028dd  8b5078               MOV EDX,dword ptr [EAX + 0x78]
004028e0  85d2                 TEST EDX,EDX
004028e2  7505                 JNZ 0x004028e9
004028e4  31c0                 XOR EAX,EAX
004028e6  c20400               RET 0x4

; ==== FUNCTION FUN_004028e9 entry=004028e9 sig=undefined4 __fastcall FUN_004028e9(undefined4 param_1, undefined4 param_2)
004028e9  b804000000           MOV EAX,0x4
004028ee  e8d2000000           CALL 0x004029c5
004028f3  eb17                 JMP 0x0040290c
004028f5  ff15f0594000         CALL dword ptr [0x004059f0]
004028fb  8b9090000000         MOV EDX,dword ptr [EAX + 0x90]
00402901  85d2                 TEST EDX,EDX
00402903  74df                 JZ 0x004028e4
00402905  b807000000           MOV EAX,0x7
0040290a  ebe2                 JMP 0x004028ee
0040290c  83fa02               CMP EDX,0x2
0040290f  74d3                 JZ 0x004028e4
00402911  83fa03               CMP EDX,0x3
00402914  74ce                 JZ 0x004028e4
00402916  b801000000           MOV EAX,0x1
0040291b  c20400               RET 0x4

; ==== FUNCTION CtrlHandlerIsNeeded_ entry=0040291e sig=undefined4 __watcall CtrlHandlerIsNeeded_(void)
0040291e  ff15f0594000         CALL dword ptr [0x004059f0]
00402924  83787802             CMP dword ptr [EAX + 0x78],0x2
00402928  740c                 JZ 0x00402936
0040292a  ff15f0594000         CALL dword ptr [0x004059f0]
00402930  83787803             CMP dword ptr [EAX + 0x78],0x3
00402934  751e                 JNZ 0x00402954
00402936  ff15f0594000         CALL dword ptr [0x004059f0]
0040293c  83b89000000002       CMP dword ptr [EAX + 0x90],0x2
00402943  7415                 JZ 0x0040295a
00402945  ff15f0594000         CALL dword ptr [0x004059f0]
0040294b  83b89000000003       CMP dword ptr [EAX + 0x90],0x3
00402952  7406                 JZ 0x0040295a
00402954  b801000000           MOV EAX,0x1
00402959  c3                   RET
0040295a  31c0                 XOR EAX,EAX
0040295c  c3                   RET

; ==== FUNCTION StartCtrlHandler_ entry=0040295d sig=undefined8 __watcall StartCtrlHandler_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
0040295d  51                   PUSH ECX
0040295e  52                   PUSH EDX
0040295f  803dbc5a400000       CMP byte ptr [0x00405abc],0x0
00402966  7517                 JNZ 0x0040297f
00402968  6a01                 PUSH 0x1
0040296a  68c5284000           PUSH 0x4028c5
0040296f  e8f21f0000           CALL 0x00404966
00402974  85c0                 TEST EAX,EAX
00402976  7407                 JZ 0x0040297f
00402978  c605bc5a400001       MOV byte ptr [0x00405abc],0x1
0040297f  31c0                 XOR EAX,EAX
00402981  a0bc5a4000           MOV AL,[0x00405abc]
00402986  5a                   POP EDX
00402987  59                   POP ECX
00402988  c3                   RET

; ==== FUNCTION KillCtrlHandler_ entry=00402989 sig=undefined8 __watcall KillCtrlHandler_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
00402989  51                   PUSH ECX
0040298a  52                   PUSH EDX
0040298b  803dbc5a400000       CMP byte ptr [0x00405abc],0x0
00402992  7418                 JZ 0x004029ac
00402994  6a00                 PUSH 0x0
00402996  68c5284000           PUSH 0x4028c5
0040299b  e8c61f0000           CALL 0x00404966
004029a0  85c0                 TEST EAX,EAX
004029a2  7408                 JZ 0x004029ac
004029a4  30d2                 XOR DL,DL
004029a6  8815bc5a4000         MOV byte ptr [0x00405abc],DL
004029ac  31c0                 XOR EAX,EAX
004029ae  a0bc5a4000           MOV AL,[0x00405abc]
004029b3  85c0                 TEST EAX,EAX
004029b5  0f94c0               SETZ AL
004029b8  25ff000000           AND EAX,0xff
004029bd  5a                   POP EDX
004029be  59                   POP ECX
004029bf  c3                   RET
; undefined 5 bytes at 004029c0

; ==== FUNCTION raise_ entry=004029c5 sig=undefined8 __watcall raise_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
004029c5  53                   PUSH EBX
004029c6  51                   PUSH ECX
004029c7  52                   PUSH EDX
004029c8  83ec04               SUB ESP,0x4
004029cb  89c2                 MOV EDX,EAX
004029cd  89d3                 MOV EBX,EDX
004029cf  ff15f0594000         CALL dword ptr [0x004059f0]
004029d5  8b44d858             MOV EAX,dword ptr [EAX + EBX*0x8 + 0x58]
004029d9  890424               MOV dword ptr [ESP],EAX
004029dc  83fa02               CMP EDX,0x2
004029df  0f82e7000000         JC 0x00402acc
004029e5  0f86eb000000         JBE 0x00402ad6
004029eb  83fa0c               CMP EDX,0xc
004029ee  0f86f8000000         JBE 0x00402aec
004029f4  b8ffffffff           MOV EAX,0xffffffff
004029f9  e925010000           JMP 0x00402b23

; ==== FUNCTION __sigfpe_handler_ entry=004029fe sig=longlong __watcall __sigfpe_handler_(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
004029fe  52                   PUSH EDX
004029ff  83ec04               SUB ESP,0x4
00402a02  89c2                 MOV EDX,EAX
00402a04  ff15f0594000         CALL dword ptr [0x004059f0]
00402a0a  8b4068               MOV EAX,dword ptr [EAX + 0x68]
00402a0d  890424               MOV dword ptr [ESP],EAX
00402a10  83f801               CMP EAX,0x1
00402a13  7426                 JZ 0x00402a3b
00402a15  83f802               CMP EAX,0x2
00402a18  7421                 JZ 0x00402a3b
00402a1a  83f803               CMP EAX,0x3
00402a1d  741c                 JZ 0x00402a3b
00402a1f  ff15f0594000         CALL dword ptr [0x004059f0]
00402a25  c7406802000000       MOV dword ptr [EAX + 0x68],0x2
00402a2c  b802000000           MOV EAX,0x2
00402a31  ff1424               CALL dword ptr [ESP]
00402a34  31c0                 XOR EAX,EAX
00402a36  83c404               ADD ESP,0x4
00402a39  5a                   POP EDX
00402a3a  c3                   RET
00402a3b  b8ffffffff           MOV EAX,0xffffffff
00402a40  83c404               ADD ESP,0x4
00402a43  5a                   POP EDX
00402a44  c3                   RET

; ==== FUNCTION signal_ entry=00402a45 sig=undefined4 __watcall signal_(undefined4 param_1, int param_2)
00402a45  53                   PUSH EBX
00402a46  51                   PUSH ECX
00402a47  89c3                 MOV EBX,EAX
00402a49  89d1                 MOV ECX,EDX
00402a4b  83f801               CMP EAX,0x1
00402a4e  7c05                 JL 0x00402a55
00402a50  83f80c               CMP EAX,0xc
00402a53  7e12                 JLE 0x00402a67
00402a55  b809000000           MOV EAX,0x9
00402a5a  e8a0ecffff           CALL 0x004016ff
00402a5f  b803000000           MOV EAX,0x3
00402a64  59                   POP ECX
00402a65  5b                   POP EBX
00402a66  c3                   RET
00402a67  c705385c4000c0294000 MOV dword ptr [0x00405c38],0x4029c0
00402a71  83f902               CMP ECX,0x2
00402a74  7425                 JZ 0x00402a9b
00402a76  83f903               CMP ECX,0x3
00402a79  7420                 JZ 0x00402a9b
00402a7b  89da                 MOV EDX,EBX
00402a7d  ff15f0594000         CALL dword ptr [0x004059f0]
00402a83  837cd05c00           CMP dword ptr [EAX + EDX*0x8 + 0x5c],0x0
00402a88  7411                 JZ 0x00402a9b
00402a8a  83fb02               CMP EBX,0x2
00402a8d  750c                 JNZ 0x00402a9b
00402a8f  ba9f000000           MOV EDX,0x9f
00402a94  31c0                 XOR EAX,EAX
00402a96  e823140000           CALL 0x00403ebe
00402a9b  ff15f0594000         CALL dword ptr [0x004059f0]
00402aa1  8b54d858             MOV EDX,dword ptr [EAX + EBX*0x8 + 0x58]
00402aa5  ff15f0594000         CALL dword ptr [0x004059f0]
00402aab  894cd858             MOV dword ptr [EAX + EBX*0x8 + 0x58],ECX
00402aaf  e86afeffff           CALL 0x0040291e
00402ab4  85c0                 TEST EAX,EAX
00402ab6  740a                 JZ 0x00402ac2
00402ab8  e8a0feffff           CALL 0x0040295d
00402abd  89d0                 MOV EAX,EDX
00402abf  59                   POP ECX
00402ac0  5b                   POP EBX
00402ac1  c3                   RET
00402ac2  e8c2feffff           CALL 0x00402989
00402ac7  89d0                 MOV EAX,EDX
00402ac9  59                   POP ECX
00402aca  5b                   POP EBX
00402acb  c3                   RET
00402acc  83fa01               CMP EDX,0x1
00402acf  7411                 JZ 0x00402ae2
00402ad1  e91effffff           JMP 0x004029f4
00402ad6  b88c000000           MOV EAX,0x8c
00402adb  e81effffff           CALL 0x004029fe
00402ae0  eb3f                 JMP 0x00402b21
00402ae2  83f802               CMP EAX,0x2
00402ae5  7505                 JNZ 0x00402aec
00402ae7  e8c0130000           CALL 0x00403eac
00402aec  8b0c24               MOV ECX,dword ptr [ESP]
00402aef  83f901               CMP ECX,0x1
00402af2  741f                 JZ 0x00402b13
00402af4  83f902               CMP ECX,0x2
00402af7  741a                 JZ 0x00402b13
00402af9  83f903               CMP ECX,0x3
00402afc  7415                 JZ 0x00402b13
00402afe  89d3                 MOV EBX,EDX
00402b00  ff15f0594000         CALL dword ptr [0x004059f0]
00402b06  c744d85802000000     MOV dword ptr [EAX + EBX*0x8 + 0x58],0x2
00402b0e  89d0                 MOV EAX,EDX
00402b10  ff1424               CALL dword ptr [ESP]
00402b13  e806feffff           CALL 0x0040291e
00402b18  85c0                 TEST EAX,EAX
00402b1a  7505                 JNZ 0x00402b21
00402b1c  e868feffff           CALL 0x00402989
00402b21  31c0                 XOR EAX,EAX
00402b23  83c404               ADD ESP,0x4
00402b26  5a                   POP EDX
00402b27  59                   POP ECX
00402b28  5b                   POP EBX
00402b29  c3                   RET

; ==== FUNCTION __SigInit_ entry=00402b2a sig=undefined8 __watcall __SigInit_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
00402b2a  52                   PUSH EDX
00402b2b  56                   PUSH ESI
00402b2c  57                   PUSH EDI
00402b2d  06                   PUSH ES
00402b2e  ba08000000           MOV EDX,0x8
00402b33  ff15f0594000         CALL dword ptr [0x004059f0]
00402b39  8d3410               LEA ESI,[EAX + EDX*0x1]
00402b3c  8cd8                 MOV EAX,DS
00402b3e  8ec0                 MOV EAX,ES
00402b40  8d7e58               LEA EDI,[ESI + 0x58]
00402b43  8db2545a4000         LEA ESI,[EDX + 0x405a54]
00402b49  83c208               ADD EDX,0x8
00402b4c  a5                   MOVSD ES:EDI,ESI
00402b4d  a5                   MOVSD ES:EDI,ESI
00402b4e  83fa68               CMP EDX,0x68
00402b51  75e0                 JNZ 0x00402b33
00402b53  07                   POP ES
00402b54  5f                   POP EDI
00402b55  5e                   POP ESI
00402b56  5a                   POP EDX

; ==== FUNCTION FUN_00402b57 entry=00402b57 sig=undefined __watcall FUN_00402b57(void)
00402b57  c3                   RET
; undefined 976 bytes at 00402b58

; ==== FUNCTION __NewExceptionHandler_ entry=00402f28 sig=undefined __watcall __NewExceptionHandler_(undefined4 param_1, undefined4 param_2)
00402f28  52                   PUSH EDX
00402f29  89c2                 MOV EDX,EAX
00402f2b  ff15f0594000         CALL dword ptr [0x004059f0]
00402f31  895054               MOV dword ptr [EAX + 0x54],EDX
00402f34  31c0                 XOR EAX,EAX
00402f36  648b00               MOV EAX,dword ptr FS:[EAX]
00402f39  89c2                 MOV EDX,EAX
00402f3b  ff15f0594000         CALL dword ptr [0x004059f0]
00402f41  8b4054               MOV EAX,dword ptr [EAX + 0x54]
00402f44  8910                 MOV dword ptr [EAX],EDX
00402f46  ff15f0594000         CALL dword ptr [0x004059f0]
00402f4c  8b4054               MOV EAX,dword ptr [EAX + 0x54]
00402f4f  31d2                 XOR EDX,EDX
00402f51  c74004752b4000       MOV dword ptr [EAX + 0x4],0x402b75
00402f58  ff15f0594000         CALL dword ptr [0x004059f0]
00402f5e  8b4054               MOV EAX,dword ptr [EAX + 0x54]
00402f61  648902               MOV dword ptr FS:[EDX],EAX
00402f64  5a                   POP EDX
00402f65  c3                   RET

; ==== FUNCTION __DoneExceptionHandler_ entry=00402f66 sig=undefined __watcall __DoneExceptionHandler_(undefined4 param_1, undefined4 param_2)
00402f66  52                   PUSH EDX
00402f67  ff15f0594000         CALL dword ptr [0x004059f0]
00402f6d  8b4054               MOV EAX,dword ptr [EAX + 0x54]
00402f70  85c0                 TEST EAX,EAX
00402f72  7407                 JZ 0x00402f7b
00402f74  8b00                 MOV EAX,dword ptr [EAX]
00402f76  31d2                 XOR EDX,EDX
00402f78  648902               MOV dword ptr FS:[EDX],EAX
00402f7b  ff15f0594000         CALL dword ptr [0x004059f0]
00402f81  c7405400000000       MOV dword ptr [EAX + 0x54],0x0
00402f88  e891f9ffff           CALL 0x0040291e
00402f8d  85c0                 TEST EAX,EAX
00402f8f  7422                 JZ 0x00402fb3
00402f91  e8f3f9ffff           CALL 0x00402989
00402f96  ff15f0594000         CALL dword ptr [0x004059f0]
00402f9c  c7407802000000       MOV dword ptr [EAX + 0x78],0x2
00402fa3  ff15f0594000         CALL dword ptr [0x004059f0]
00402fa9  c7809000000002000000 MOV dword ptr [EAX + 0x90],0x2
00402fb3  5a                   POP EDX
00402fb4  c3                   RET

; ==== FUNCTION __NTAtMaxFiles_ entry=00402fb5 sig=undefined8 __watcall __NTAtMaxFiles_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
00402fb5  53                   PUSH EBX
00402fb6  51                   PUSH ECX
00402fb7  52                   PUSH EDX
00402fb8  8b0d38604000         MOV ECX,dword ptr [0x00406038]
00402fbe  a134604000           MOV EAX,[0x00406034]
00402fc3  3b05445c4000         CMP EAX,dword ptr [0x00405c44]
00402fc9  7304                 JNC 0x00402fcf
00402fcb  31c0                 XOR EAX,EAX
00402fcd  eb21                 JMP 0x00402ff0
00402fcf  8b1d34604000         MOV EBX,dword ptr [0x00406034]
00402fd5  89ca                 MOV EDX,ECX
00402fd7  31c0                 XOR EAX,EAX
00402fd9  c1e302               SHL EBX,0x2
00402fdc  eb09                 JMP 0x00402fe7
00402fde  833c0200             CMP dword ptr [EDX + EAX*0x1],0x0
00402fe2  74e7                 JZ 0x00402fcb
00402fe4  83c004               ADD EAX,0x4
00402fe7  39d8                 CMP EAX,EBX
00402fe9  7cf3                 JL 0x00402fde
00402feb  b801000000           MOV EAX,0x1
00402ff0  890d38604000         MOV dword ptr [0x00406038],ECX
00402ff6  5a                   POP EDX
00402ff7  59                   POP ECX
00402ff8  5b                   POP EBX
00402ff9  c3                   RET

; ==== FUNCTION __NTAddFileHandle_ entry=00402ffa sig=undefined8 __watcall __NTAddFileHandle_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
00402ffa  53                   PUSH EBX
00402ffb  51                   PUSH ECX
00402ffc  52                   PUSH EDX
00402ffd  56                   PUSH ESI
00402ffe  89c6                 MOV ESI,EAX
00403000  ff15245a4000         CALL dword ptr [0x00405a24]
00403006  8b0d34604000         MOV ECX,dword ptr [0x00406034]
0040300c  31db                 XOR EBX,EBX
0040300e  31c0                 XOR EAX,EAX
00403010  c1e102               SHL ECX,0x2
00403013  eb20                 JMP 0x00403035
00403015  8b1538604000         MOV EDX,dword ptr [0x00406038]
0040301b  01c2                 ADD EDX,EAX
0040301d  833a00               CMP dword ptr [EDX],0x0
00403020  750f                 JNZ 0x00403031
00403022  8932                 MOV dword ptr [EDX],ESI
00403024  ff15285a4000         CALL dword ptr [0x00405a28]
0040302a  89d8                 MOV EAX,EBX
0040302c  5e                   POP ESI
0040302d  5a                   POP EDX
0040302e  59                   POP ECX
0040302f  5b                   POP EBX
00403030  c3                   RET
00403031  83c004               ADD EAX,0x4
00403034  43                   INC EBX
00403035  39c8                 CMP EAX,ECX
00403037  7cdc                 JL 0x00403015
00403039  8b1534604000         MOV EDX,dword ptr [0x00406034]
0040303f  42                   INC EDX
00403040  a138604000           MOV EAX,[0x00406038]
00403045  c1e202               SHL EDX,0x2
00403048  e867100000           CALL 0x004040b4
0040304d  8b1534604000         MOV EDX,dword ptr [0x00406034]
00403053  a338604000           MOV [0x00406038],EAX
00403058  893490               MOV dword ptr [EAX + EDX*0x4],ESI
0040305b  42                   INC EDX
0040305c  891534604000         MOV dword ptr [0x00406034],EDX
00403062  ff15285a4000         CALL dword ptr [0x00405a28]
00403068  a134604000           MOV EAX,[0x00406034]
0040306d  48                   DEC EAX
0040306e  5e                   POP ESI
0040306f  5a                   POP EDX
00403070  59                   POP ECX
00403071  5b                   POP EBX
00403072  c3                   RET

; ==== FUNCTION __NTAddSpecificFileHandle_ entry=00403073 sig=undefined __watcall __NTAddSpecificFileHandle_(undefined4 param_1, int param_2)
00403073  53                   PUSH EBX
00403074  51                   PUSH ECX
00403075  56                   PUSH ESI
00403076  57                   PUSH EDI
00403077  89c7                 MOV EDI,EAX
00403079  89d6                 MOV ESI,EDX
0040307b  ff15245a4000         CALL dword ptr [0x00405a24]
00403081  83fa01               CMP EDX,0x1
00403084  7209                 JC 0x0040308f
00403086  7610                 JBE 0x00403098
00403088  83fa02               CMP EDX,0x2
0040308b  7410                 JZ 0x0040309d
0040308d  eb16                 JMP 0x004030a5
0040308f  85d2                 TEST EDX,EDX
00403091  7512                 JNZ 0x004030a5
00403093  57                   PUSH EDI
00403094  6af6                 PUSH -0xa
00403096  eb08                 JMP 0x004030a0
00403098  57                   PUSH EDI
00403099  6af5                 PUSH -0xb
0040309b  eb03                 JMP 0x004030a0
0040309d  57                   PUSH EDI
0040309e  6af4                 PUSH -0xc
004030a0  e89d180000           CALL 0x00404942
004030a5  89f1                 MOV ECX,ESI
004030a7  8b1534604000         MOV EDX,dword ptr [0x00406034]
004030ad  c1e102               SHL ECX,0x2
004030b0  39d6                 CMP ESI,EDX
004030b2  7d0a                 JGE 0x004030be
004030b4  a138604000           MOV EAX,[0x00406038]
004030b9  893c01               MOV dword ptr [ECX + EAX*0x1],EDI
004030bc  eb46                 JMP 0x00403104
004030be  a138604000           MOV EAX,[0x00406038]
004030c3  8d5104               LEA EDX,[ECX + 0x4]
004030c6  e8e90f0000           CALL 0x004040b4
004030cb  8b1d34604000         MOV EBX,dword ptr [0x00406034]
004030d1  a338604000           MOV [0x00406038],EAX
004030d6  89d8                 MOV EAX,EBX
004030d8  c1e002               SHL EAX,0x2
004030db  eb11                 JMP 0x004030ee
004030dd  8b1538604000         MOV EDX,dword ptr [0x00406038]
004030e3  43                   INC EBX
004030e4  c7040200000000       MOV dword ptr [EDX + EAX*0x1],0x0
004030eb  83c004               ADD EAX,0x4
004030ee  39c8                 CMP EAX,ECX
004030f0  7ceb                 JL 0x004030dd
004030f2  8b1538604000         MOV EDX,dword ptr [0x00406038]
004030f8  89f0                 MOV EAX,ESI
004030fa  46                   INC ESI
004030fb  893c82               MOV dword ptr [EDX + EAX*0x4],EDI
004030fe  893534604000         MOV dword ptr [0x00406034],ESI
00403104  ff15285a4000         CALL dword ptr [0x00405a28]
0040310a  5f                   POP EDI
0040310b  5e                   POP ESI
0040310c  59                   POP ECX
0040310d  5b                   POP EBX
0040310e  c3                   RET

; ==== FUNCTION __NTRemoveFileHandle_ entry=0040310f sig=undefined __watcall __NTRemoveFileHandle_(undefined4 param_1, undefined4 param_2)
0040310f  52                   PUSH EDX
00403110  89c2                 MOV EDX,EAX
00403112  ff15245a4000         CALL dword ptr [0x00405a24]
00403118  85d2                 TEST EDX,EDX
0040311a  7e17                 JLE 0x00403133
0040311c  3b1534604000         CMP EDX,dword ptr [0x00406034]
00403122  7d0f                 JGE 0x00403133
00403124  89d0                 MOV EAX,EDX
00403126  8b1538604000         MOV EDX,dword ptr [0x00406038]
0040312c  c7048200000000       MOV dword ptr [EDX + EAX*0x4],0x0
00403133  ff15285a4000         CALL dword ptr [0x00405a28]
00403139  5a                   POP EDX
0040313a  c3                   RET

; ==== FUNCTION __NTInitFileHandles_ entry=0040313b sig=undefined8 __watcall __NTInitFileHandles_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
0040313b  51                   PUSH ECX
0040313c  52                   PUSH EDX
0040313d  31d2                 XOR EDX,EDX
0040313f  6af6                 PUSH -0xa
00403141  891534604000         MOV dword ptr [0x00406034],EDX
00403147  891538604000         MOV dword ptr [0x00406038],EDX
0040314d  e8ea170000           CALL 0x0040493c
00403152  e8a3feffff           CALL 0x00402ffa
00403157  6af5                 PUSH -0xb
00403159  e8de170000           CALL 0x0040493c
0040315e  e897feffff           CALL 0x00402ffa
00403163  6af4                 PUSH -0xc
00403165  e8d2170000           CALL 0x0040493c
0040316a  e88bfeffff           CALL 0x00402ffa
0040316f  5a                   POP EDX
00403170  59                   POP ECX
00403171  c3                   RET

; ==== FUNCTION FUN_00403172 entry=00403172 sig=undefined8 __watcall FUN_00403172(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
00403172  52                   PUSH EDX
00403173  8b15c05a4000         MOV EDX,dword ptr [0x00405ac0]
00403179  42                   INC EDX
0040317a  8915c05a4000         MOV dword ptr [0x00405ac0],EDX
00403180  89d0                 MOV EAX,EDX
00403182  5a                   POP EDX
00403183  c3                   RET

; ==== FUNCTION FUN_00403184 entry=00403184 sig=undefined __watcall FUN_00403184(void)
00403184  c3                   RET

; ==== FUNCTION __CloseSemaphore_ entry=00403185 sig=undefined __watcall __CloseSemaphore_(void)
00403185  53                   PUSH EBX
00403186  51                   PUSH ECX
00403187  52                   PUSH EDX
00403188  89c3                 MOV EBX,EAX
0040318a  83780400             CMP dword ptr [EAX + 0x4],0x0
0040318e  7408                 JZ 0x00403198
00403190  8b08                 MOV ECX,dword ptr [EAX]
00403192  51                   PUSH ECX
00403193  e8d4170000           CALL 0x0040496c
00403198  c7430400000000       MOV dword ptr [EBX + 0x4],0x0
0040319f  c7430800000000       MOV dword ptr [EBX + 0x8],0x0
004031a6  c7430c00000000       MOV dword ptr [EBX + 0xc],0x0
004031ad  5a                   POP EDX
004031ae  59                   POP ECX
004031af  5b                   POP EBX
004031b0  c3                   RET

; ==== FUNCTION FUN_004031b1 entry=004031b1 sig=undefined __watcall FUN_004031b1(void)
004031b1  b83c604000           MOV EAX,0x40603c
004031b6  e97d000000           JMP 0x00403238

; ==== FUNCTION FUN_004031bb entry=004031bb sig=undefined __watcall FUN_004031bb(void)
004031bb  b83c604000           MOV EAX,0x40603c
004031c0  e9d5000000           JMP 0x0040329a

; ==== FUNCTION FUN_004031c5 entry=004031c5 sig=undefined __watcall FUN_004031c5(void)
004031c5  83e00f               AND EAX,0xf
004031c8  c1e004               SHL EAX,0x4
004031cb  055c604000           ADD EAX,0x40605c
004031d0  eb66                 JMP 0x00403238

; ==== FUNCTION FUN_004031d2 entry=004031d2 sig=undefined __watcall FUN_004031d2(void)
004031d2  83e00f               AND EAX,0xf
004031d5  c1e004               SHL EAX,0x4
004031d8  055c604000           ADD EAX,0x40605c
004031dd  e9b8000000           JMP 0x0040329a

; ==== FUNCTION __NTAddFileHandle_ entry=004031e2 sig=undefined8 __watcall __NTAddFileHandle_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
004031e2  e913feffff           JMP 0x00402ffa

; ==== FUNCTION __FiniAccessH_ entry=004031e7 sig=undefined __watcall __FiniAccessH_(void)
004031e7  52                   PUSH EDX
004031e8  89c2                 MOV EDX,EAX
004031ea  83e00f               AND EAX,0xf
004031ed  c1e004               SHL EAX,0x4
004031f0  055c604000           ADD EAX,0x40605c
004031f5  e88bffffff           CALL 0x00403185
004031fa  89d0                 MOV EAX,EDX
004031fc  e80effffff           CALL 0x0040310f
00403201  5a                   POP EDX
00403202  c3                   RET

; ==== FUNCTION FUN_00403203 entry=00403203 sig=undefined __watcall FUN_00403203(void)
00403203  b85c614000           MOV EAX,0x40615c
00403208  eb2e                 JMP 0x00403238

; ==== FUNCTION FUN_0040320a entry=0040320a sig=undefined __watcall FUN_0040320a(void)
0040320a  b85c614000           MOV EAX,0x40615c
0040320f  e986000000           JMP 0x0040329a

; ==== FUNCTION FUN_00403214 entry=00403214 sig=undefined __watcall FUN_00403214(void)
00403214  b84c604000           MOV EAX,0x40604c
00403219  eb1d                 JMP 0x00403238

; ==== FUNCTION FUN_0040321b entry=0040321b sig=undefined __watcall FUN_0040321b(void)
0040321b  b84c604000           MOV EAX,0x40604c
00403220  e975000000           JMP 0x0040329a

; ==== FUNCTION FUN_00403225 entry=00403225 sig=undefined __watcall FUN_00403225(void)
00403225  b87c614000           MOV EAX,0x40617c
0040322a  eb0c                 JMP 0x00403238

; ==== FUNCTION FUN_0040322c entry=0040322c sig=undefined __watcall FUN_0040322c(void)
0040322c  b87c614000           MOV EAX,0x40617c
00403231  eb67                 JMP 0x0040329a

; ==== FUNCTION FUN_00403233 entry=00403233 sig=undefined __watcall FUN_00403233(void)
00403233  b88c614000           MOV EAX,0x40618c

; ==== FUNCTION __AccessSemaphore_ entry=00403238 sig=undefined __watcall __AccessSemaphore_(void)
00403238  53                   PUSH EBX
00403239  51                   PUSH ECX
0040323a  52                   PUSH EDX
0040323b  56                   PUSH ESI
0040323c  55                   PUSH EBP
0040323d  89c3                 MOV EBX,EAX
0040323f  e8f2160000           CALL 0x00404936
00403244  8b5308               MOV EDX,dword ptr [EBX + 0x8]
00403247  89c6                 MOV ESI,EAX
00403249  39d0                 CMP EAX,EDX
0040324b  743f                 JZ 0x0040328c
0040324d  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
00403250  85c9                 TEST ECX,ECX
00403252  752b                 JNZ 0x0040327f
00403254  b86c614000           MOV EAX,0x40616c
00403259  e8daffffff           CALL 0x00403238
0040325e  837b0400             CMP dword ptr [EBX + 0x4],0x0
00403262  7511                 JNZ 0x00403275
00403264  51                   PUSH ECX
00403265  51                   PUSH ECX
00403266  51                   PUSH ECX
00403267  e8c4160000           CALL 0x00404930
0040326c  c7430401000000       MOV dword ptr [EBX + 0x4],0x1
00403273  8903                 MOV dword ptr [EBX],EAX
00403275  b86c614000           MOV EAX,0x40616c
0040327a  e81b000000           CALL 0x0040329a
0040327f  6aff                 PUSH -0x1
00403281  8b2b                 MOV EBP,dword ptr [EBX]
00403283  55                   PUSH EBP
00403284  e8e9160000           CALL 0x00404972
00403289  897308               MOV dword ptr [EBX + 0x8],ESI
0040328c  ff430c               INC dword ptr [EBX + 0xc]
0040328f  5d                   POP EBP
00403290  5e                   POP ESI
00403291  5a                   POP EDX
00403292  59                   POP ECX
00403293  5b                   POP EBX
00403294  c3                   RET

; ==== FUNCTION FUN_00403295 entry=00403295 sig=undefined __watcall FUN_00403295(void)
00403295  b88c614000           MOV EAX,0x40618c

; ==== FUNCTION __ReleaseSemaphore_ entry=0040329a sig=undefined __watcall __ReleaseSemaphore_(void)
0040329a  53                   PUSH EBX
0040329b  51                   PUSH ECX
0040329c  52                   PUSH EDX
0040329d  56                   PUSH ESI
0040329e  8b500c               MOV EDX,dword ptr [EAX + 0xc]
004032a1  85d2                 TEST EDX,EDX
004032a3  7615                 JBE 0x004032ba
004032a5  8d5aff               LEA EBX,[EDX + -0x1]
004032a8  89580c               MOV dword ptr [EAX + 0xc],EBX
004032ab  85db                 TEST EBX,EBX
004032ad  750b                 JNZ 0x004032ba
004032af  8b30                 MOV ESI,dword ptr [EAX]
004032b1  56                   PUSH ESI
004032b2  895808               MOV dword ptr [EAX + 0x8],EBX
004032b5  e870160000           CALL 0x0040492a
004032ba  5e                   POP ESI
004032bb  5a                   POP EDX
004032bc  59                   POP ECX
004032bd  5b                   POP EBX
004032be  c3                   RET

; ==== FUNCTION __MultipleThread_ entry=004032bf sig=undefined8 __watcall __MultipleThread_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
004032bf  51                   PUSH ECX
004032c0  52                   PUSH EDX
004032c1  8b15ec594000         MOV EDX,dword ptr [0x004059ec]
004032c7  52                   PUSH EDX
004032c8  e857160000           CALL 0x00404924
004032cd  89c2                 MOV EDX,EAX
004032cf  85c0                 TEST EAX,EAX
004032d1  7507                 JNZ 0x004032da
004032d3  e8560e0000           CALL 0x0040412e
004032d8  89c2                 MOV EDX,EAX
004032da  89d0                 MOV EAX,EDX
004032dc  5a                   POP EDX
004032dd  59                   POP ECX
004032de  c3                   RET

; ==== FUNCTION __InitThreadData_ entry=004032df sig=undefined8 __watcall __InitThreadData_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
004032df  53                   PUSH EBX
004032e0  51                   PUSH ECX
004032e1  52                   PUSH EDX
004032e2  89c3                 MOV EBX,EAX
004032e4  85c0                 TEST EAX,EAX
004032e6  751a                 JNZ 0x00403302
004032e8  b801000000           MOV EAX,0x1
004032ed  8b15185b4000         MOV EDX,dword ptr [0x00405b18]
004032f3  e8410f0000           CALL 0x00404239
004032f8  89c3                 MOV EBX,EAX
004032fa  85c0                 TEST EAX,EAX
004032fc  7404                 JZ 0x00403302
004032fe  c6405201             MOV byte ptr [EAX + 0x52],0x1
00403302  85db                 TEST EBX,EBX
00403304  7412                 JZ 0x00403318
00403306  c7430c01000000       MOV dword ptr [EBX + 0xc],0x1
0040330d  e824160000           CALL 0x00404936
00403312  8983da000000         MOV dword ptr [EBX + 0xda],EAX
00403318  89d8                 MOV EAX,EBX
0040331a  5a                   POP EDX
0040331b  59                   POP ECX
0040331c  5b                   POP EBX
0040331d  c3                   RET

; ==== FUNCTION __NTThreadInit_ entry=0040331e sig=undefined8 __watcall __NTThreadInit_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
0040331e  51                   PUSH ECX
0040331f  52                   PUSH EDX
00403320  e8f9150000           CALL 0x0040491e
00403325  a3ec594000           MOV [0x004059ec],EAX
0040332a  66a1115b4000         MOV AX,[0x00405b11]
00403330  30c0                 XOR AL,AL
00403332  80e480               AND AH,0x80
00403335  25ffff0000           AND EAX,0xffff
0040333a  741c                 JZ 0x00403358
0040333c  8b15ec594000         MOV EDX,dword ptr [0x004059ec]
00403342  83faff               CMP EDX,-0x1
00403345  7411                 JZ 0x00403358
00403347  83fa02               CMP EDX,0x2
0040334a  770c                 JA 0x00403358
0040334c  e8cd150000           CALL 0x0040491e
00403351  a3ec594000           MOV [0x004059ec],EAX
00403356  ebe4                 JMP 0x0040333c
00403358  833dec594000ff       CMP dword ptr [0x004059ec],-0x1
0040335f  0f95c0               SETNZ AL
00403362  25ff000000           AND EAX,0xff
00403367  5a                   POP EDX
00403368  59                   POP ECX
00403369  c3                   RET

; ==== FUNCTION __NTAddThread_ entry=0040336a sig=longlong __watcall __NTAddThread_(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
0040336a  53                   PUSH EBX
0040336b  51                   PUSH ECX
0040336c  52                   PUSH EDX
0040336d  833dec594000ff       CMP dword ptr [0x004059ec],-0x1
00403374  7506                 JNZ 0x0040337c
00403376  31c0                 XOR EAX,EAX
00403378  5a                   POP EDX
00403379  59                   POP ECX
0040337a  5b                   POP EBX
0040337b  c3                   RET
0040337c  e85effffff           CALL 0x004032df
00403381  89c3                 MOV EBX,EAX
00403383  85c0                 TEST EAX,EAX
00403385  742c                 JZ 0x004033b3
00403387  89da                 MOV EDX,EBX
00403389  8b80da000000         MOV EAX,dword ptr [EAX + 0xda]
0040338f  e8d10d0000           CALL 0x00404165
00403394  85c0                 TEST EAX,EAX
00403396  7509                 JNZ 0x004033a1
00403398  89d8                 MOV EAX,EBX
0040339a  e867efffff           CALL 0x00402306
0040339f  ebd5                 JMP 0x00403376
004033a1  53                   PUSH EBX
004033a2  8b1dec594000         MOV EBX,dword ptr [0x004059ec]
004033a8  53                   PUSH EBX
004033a9  e86a150000           CALL 0x00404918
004033ae  b801000000           MOV EAX,0x1
004033b3  5a                   POP EDX
004033b4  59                   POP ECX
004033b5  5b                   POP EBX
004033b6  c3                   RET

; ==== FUNCTION __NTRemoveThread_ entry=004033b7 sig=undefined __watcall __NTRemoveThread_(void)
004033b7  53                   PUSH EBX
004033b8  51                   PUSH ECX
004033b9  52                   PUSH EDX
004033ba  56                   PUSH ESI
004033bb  89c6                 MOV ESI,EAX
004033bd  8b15ec594000         MOV EDX,dword ptr [0x004059ec]
004033c3  83faff               CMP EDX,-0x1
004033c6  7437                 JZ 0x004033ff
004033c8  52                   PUSH EDX
004033c9  e856150000           CALL 0x00404924
004033ce  85c0                 TEST EAX,EAX
004033d0  742d                 JZ 0x004033ff
004033d2  8b98de000000         MOV EBX,dword ptr [EAX + 0xde]
004033d8  8b80da000000         MOV EAX,dword ptr [EAX + 0xda]
004033de  e8e30d0000           CALL 0x004041c6
004033e3  6a00                 PUSH 0x0
004033e5  8b0dec594000         MOV ECX,dword ptr [0x004059ec]
004033eb  51                   PUSH ECX
004033ec  e827150000           CALL 0x00404918
004033f1  85db                 TEST EBX,EBX
004033f3  740a                 JZ 0x004033ff
004033f5  85f6                 TEST ESI,ESI
004033f7  7406                 JZ 0x004033ff
004033f9  53                   PUSH EBX
004033fa  e86d150000           CALL 0x0040496c
004033ff  5e                   POP ESI
00403400  5a                   POP EDX
00403401  59                   POP ECX
00403402  5b                   POP EBX
00403403  c3                   RET

; ==== FUNCTION FUN_00403404 entry=00403404 sig=undefined __watcall FUN_00403404(void)
00403404  b801000000           MOV EAX,0x1
00403409  e8a9ffffff           CALL 0x004033b7

; ==== FUNCTION __NTThreadFini_ entry=0040340e sig=undefined __watcall __NTThreadFini_(void)
0040340e  51                   PUSH ECX
0040340f  52                   PUSH EDX
00403410  8b15ec594000         MOV EDX,dword ptr [0x004059ec]
00403416  83faff               CMP EDX,-0x1
00403419  7410                 JZ 0x0040342b
0040341b  52                   PUSH EDX
0040341c  e8f1140000           CALL 0x00404912
00403421  c705ec594000ffffffff MOV dword ptr [0x004059ec],0xffffffff
0040342b  5a                   POP EDX
0040342c  59                   POP ECX
0040342d  c3                   RET

; ==== FUNCTION __InitMultipleThread_ entry=0040342e sig=undefined __watcall __InitMultipleThread_(void)
0040342e  53                   PUSH EBX
0040342f  51                   PUSH ECX
00403430  52                   PUSH EDX
00403431  56                   PUSH ESI
00403432  57                   PUSH EDI
00403433  55                   PUSH EBP
00403434  bac5314000           MOV EDX,0x4031c5
00403439  bbd2314000           MOV EBX,0x4031d2
0040343e  b9e2314000           MOV ECX,0x4031e2
00403443  bee7314000           MOV ESI,0x4031e7
00403448  bfb1314000           MOV EDI,0x4031b1
0040344d  6a00                 PUSH 0x0
0040344f  bdbb314000           MOV EBP,0x4031bb
00403454  b838324000           MOV EAX,0x403238
00403459  6a00                 PUSH 0x0
0040345b  8915f4594000         MOV dword ptr [0x004059f4],EDX
00403461  891df8594000         MOV dword ptr [0x004059f8],EBX
00403467  890dfc594000         MOV dword ptr [0x004059fc],ECX
0040346d  8935005a4000         MOV dword ptr [0x00405a00],ESI
00403473  893d045a4000         MOV dword ptr [0x00405a04],EDI
00403479  892d085a4000         MOV dword ptr [0x00405a08],EBP
0040347f  a3c45a4000           MOV [0x00405ac4],EAX
00403484  ba9a324000           MOV EDX,0x40329a
00403489  bb85314000           MOV EBX,0x403185
0040348e  b903324000           MOV ECX,0x403203
00403493  be14324000           MOV ESI,0x403214
00403498  bf0a324000           MOV EDI,0x40320a
0040349d  bd1b324000           MOV EBP,0x40321b
004034a2  b825324000           MOV EAX,0x403225
004034a7  6a00                 PUSH 0x0
004034a9  8915c85a4000         MOV dword ptr [0x00405ac8],EDX
004034af  891dcc5a4000         MOV dword ptr [0x00405acc],EBX
004034b5  890d0c5a4000         MOV dword ptr [0x00405a0c],ECX
004034bb  8935105a4000         MOV dword ptr [0x00405a10],ESI
004034c1  893d145a4000         MOV dword ptr [0x00405a14],EDI
004034c7  892d185a4000         MOV dword ptr [0x00405a18],EBP
004034cd  a31c5a4000           MOV [0x00405a1c],EAX
004034d2  ba2c324000           MOV EDX,0x40322c
004034d7  bb01000000           MOV EBX,0x1
004034dc  be95324000           MOV ESI,0x403295
004034e1  bf04344000           MOV EDI,0x403404
004034e6  8915205a4000         MOV dword ptr [0x00405a20],EDX
004034ec  e83f140000           CALL 0x00404930
004034f1  b933324000           MOV ECX,0x403233
004034f6  8b1520604000         MOV EDX,dword ptr [0x00406020]
004034fc  a36c614000           MOV [0x0040616c],EAX
00403501  891d70614000         MOV dword ptr [0x00406170],EBX
00403507  8935285a4000         MOV dword ptr [0x00405a28],ESI
0040350d  893d2c5a4000         MOV dword ptr [0x00405a2c],EDI
00403513  8b82da000000         MOV EAX,dword ptr [EDX + 0xda]
00403519  890d245a4000         MOV dword ptr [0x00405a24],ECX
0040351f  e8410c0000           CALL 0x00404165
00403524  8b2d20604000         MOV EBP,dword ptr [0x00406020]
0040352a  55                   PUSH EBP
0040352b  a1ec594000           MOV EAX,[0x004059ec]
00403530  50                   PUSH EAX
00403531  e8e2130000           CALL 0x00404918
; undefined 2 bytes at 00403536
00403538  addr 004059f0
0040353c  addr 004032bf
; undefined 7 bytes at 00403540

; ==== FUNCTION __FiniSema4s_ entry=00403547 sig=undefined __watcall __FiniSema4s_(undefined4 param_1, undefined4 param_2)
00403547  53                   PUSH EBX
00403548  52                   PUSH EDX
00403549  b85c614000           MOV EAX,0x40615c
0040354e  ff15cc5a4000         CALL dword ptr [0x00405acc]
00403554  b84c604000           MOV EAX,0x40604c
00403559  ba5c604000           MOV EDX,0x40605c
0040355e  ff15cc5a4000         CALL dword ptr [0x00405acc]
00403564  b83c604000           MOV EAX,0x40603c
00403569  8d9a00010000         LEA EBX,[EDX + 0x100]
0040356f  ff15cc5a4000         CALL dword ptr [0x00405acc]
00403575  89d0                 MOV EAX,EDX
00403577  83c210               ADD EDX,0x10
0040357a  ff15cc5a4000         CALL dword ptr [0x00405acc]
00403580  39da                 CMP EDX,EBX
00403582  75f1                 JNZ 0x00403575
00403584  b88c614000           MOV EAX,0x40618c
00403589  ff15cc5a4000         CALL dword ptr [0x00405acc]
0040358f  e8bd0c0000           CALL 0x00404251
00403594  b87c614000           MOV EAX,0x40617c
00403599  ff15cc5a4000         CALL dword ptr [0x00405acc]
0040359f  b86c614000           MOV EAX,0x40616c
004035a4  ff15cc5a4000         CALL dword ptr [0x00405acc]
004035aa  e85ffeffff           CALL 0x0040340e
004035af  5a                   POP EDX
004035b0  5b                   POP EBX
004035b1  c3                   RET

; ==== FUNCTION FUN_004035b2 entry=004035b2 sig=undefined __watcall FUN_004035b2(void)
004035b2  c3                   RET

; ==== FUNCTION FUN_004035b3 entry=004035b3 sig=undefined8 __watcall FUN_004035b3(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
004035b3  51                   PUSH ECX
004035b4  52                   PUSH EDX
004035b5  56                   PUSH ESI
004035b6  57                   PUSH EDI
004035b7  89c6                 MOV ESI,EAX
004035b9  89c7                 MOV EDI,EAX
004035bb  06                   PUSH ES
004035bc  8cd8                 MOV EAX,DS
004035be  8ec0                 MOV EAX,ES
004035c0  29c9                 SUB ECX,ECX
004035c2  49                   DEC ECX
004035c3  31c0                 XOR EAX,EAX
004035c5  f2ae                 SCASB.REPNE ES:EDI
004035c7  f7d1                 NOT ECX
004035c9  49                   DEC ECX
004035ca  07                   POP ES
004035cb  41                   INC ECX
004035cc  89c8                 MOV EAX,ECX
004035ce  e838e0ffff           CALL 0x0040160b
004035d3  89c2                 MOV EDX,EAX
004035d5  85c0                 TEST EAX,EAX
004035d7  7418                 JZ 0x004035f1
004035d9  89c7                 MOV EDI,EAX
004035db  06                   PUSH ES
004035dc  8cd8                 MOV EAX,DS
004035de  8ec0                 MOV EAX,ES
004035e0  57                   PUSH EDI
004035e1  89c8                 MOV EAX,ECX
004035e3  c1e902               SHR ECX,0x2
004035e6  f2a5                 MOVSD.REP ES:EDI,ESI
004035e8  8ac8                 MOV CL,AL
004035ea  80e103               AND CL,0x3
004035ed  f2a4                 MOVSB.REP ES:EDI,ESI
004035ef  5f                   POP EDI
004035f0  07                   POP ES
004035f1  89d0                 MOV EAX,EDX
004035f3  5f                   POP EDI
004035f4  5e                   POP ESI
004035f5  5a                   POP EDX
004035f6  59                   POP ECX
004035f7  c3                   RET

; ==== FUNCTION __InitRtns entry=004035f8 sig=undefined __watcall __InitRtns(void)
004035f8  56                   PUSH ESI
004035f9  57                   PUSH EDI
004035fa  53                   PUSH EBX
004035fb  52                   PUSH EDX
004035fc  06                   PUSH ES
004035fd  89c2                 MOV EDX,EAX
004035ff  3ebef85c4000         MOV ESI,0x405cf8
00403605  3ebf105d4000         MOV EDI,0x405d10
0040360b  89fb                 MOV EBX,EDI
0040360d  88d0                 MOV AL,DL
0040360f  39fe                 CMP ESI,EDI
00403611  7314                 JNC 0x00403627
00403613  803e02               CMP byte ptr [ESI],0x2
00403616  740a                 JZ 0x00403622
00403618  384601               CMP byte ptr [ESI + 0x1],AL
0040361b  7705                 JA 0x00403622
0040361d  89f3                 MOV EBX,ESI
0040361f  8a4601               MOV AL,byte ptr [ESI + 0x1]
00403622  83c606               ADD ESI,0x6
00403625  ebe8                 JMP 0x0040360f
00403627  39fb                 CMP EBX,EDI
00403629  7412                 JZ 0x0040363d
0040362b  8b4302               MOV EAX,dword ptr [EBX + 0x2]
0040362e  09c0                 OR EAX,EAX
00403630  7406                 JZ 0x00403638
00403632  1e                   PUSH DS
00403633  07                   POP ES
00403634  52                   PUSH EDX
00403635  ffd0                 CALL EAX
00403637  5a                   POP EDX
00403638  c60302               MOV byte ptr [EBX],0x2
0040363b  ebc2                 JMP 0x004035ff
0040363d  07                   POP ES
0040363e  5a                   POP EDX
0040363f  5b                   POP EBX
00403640  5f                   POP EDI
00403641  5e                   POP ESI
00403642  c3                   RET

; ==== FUNCTION __FiniRtns entry=00403643 sig=undefined __watcall __FiniRtns(undefined4 param_1, byte param_2)
00403643  56                   PUSH ESI
00403644  57                   PUSH EDI
00403645  53                   PUSH EBX
00403646  06                   PUSH ES
00403647  88d6                 MOV DH,DL
00403649  88c2                 MOV DL,AL
0040364b  3ebe105d4000         MOV ESI,0x405d10
00403651  3ebf165d4000         MOV EDI,0x405d16
00403657  89fb                 MOV EBX,EDI
00403659  88d0                 MOV AL,DL
0040365b  39fe                 CMP ESI,EDI
0040365d  7314                 JNC 0x00403673
0040365f  803e02               CMP byte ptr [ESI],0x2
00403662  740a                 JZ 0x0040366e
00403664  3a4601               CMP AL,byte ptr [ESI + 0x1]
00403667  7705                 JA 0x0040366e
00403669  89f3                 MOV EBX,ESI
0040366b  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040366e  83c606               ADD ESI,0x6
00403671  ebe8                 JMP 0x0040365b
00403673  39fb                 CMP EBX,EDI
00403675  7416                 JZ 0x0040368d
00403677  38f0                 CMP AL,DH
00403679  770d                 JA 0x00403688
0040367b  8b4302               MOV EAX,dword ptr [EBX + 0x2]
0040367e  09c0                 OR EAX,EAX
00403680  7406                 JZ 0x00403688
00403682  1e                   PUSH DS
00403683  07                   POP ES
00403684  52                   PUSH EDX
00403685  ffd0                 CALL EAX
00403687  5a                   POP EDX
00403688  c60302               MOV byte ptr [EBX],0x2
0040368b  ebbe                 JMP 0x0040364b
0040368d  07                   POP ES
0040368e  5b                   POP EBX
0040368f  5f                   POP EDI
00403690  5e                   POP ESI
00403691  c3                   RET
; undefined 30 bytes at 00403692

; ==== FUNCTION memset_ entry=004036b0 sig=undefined4 __watcall memset_(undefined4 param_1, undefined1 param_2)
004036b0  50                   PUSH EAX
004036b1  51                   PUSH ECX
004036b2  88d6                 MOV DH,DL
004036b4  c1e208               SHL EDX,0x8
004036b7  88f2                 MOV DL,DH
004036b9  c1e208               SHL EDX,0x8
004036bc  88f2                 MOV DL,DH
004036be  89d9                 MOV ECX,EBX
004036c0  e89b0b0000           CALL 0x00404260
004036c5  59                   POP ECX
004036c6  58                   POP EAX
004036c7  c3                   RET

; ==== FUNCTION FUN_004036c8 entry=004036c8 sig=undefined __watcall FUN_004036c8(void)
004036c8  c7052c5b400000800000 MOV dword ptr [0x00405b2c],0x8000
004036d2  c3                   RET

; ==== FUNCTION FUN_004036d3 entry=004036d3 sig=undefined __watcall FUN_004036d3(void)
004036d3  c3                   RET

; ==== FUNCTION exit_ entry=004036d4 sig=undefined __watcall exit_(undefined4 param_1, undefined4 param_2)
004036d4  52                   PUSH EDX
004036d5  89c2                 MOV EDX,EAX
004036d7  ff151c5b4000         CALL dword ptr [0x00405b1c]
004036dd  ff15205b4000         CALL dword ptr [0x00405b20]
004036e3  89d0                 MOV EAX,EDX
004036e5  e802000000           CALL 0x004036ec
004036ea  5a                   POP EDX
004036eb  c3                   RET

; ==== FUNCTION FUN_004036ec entry=004036ec sig=undefined __watcall FUN_004036ec(undefined4 param_1, undefined4 param_2)
004036ec  52                   PUSH EDX
004036ed  89c2                 MOV EDX,EAX
004036ef  ff15205b4000         CALL dword ptr [0x00405b20]
004036f5  ff15245b4000         CALL dword ptr [0x00405b24]
004036fb  833ddc5c400000       CMP dword ptr [0x00405cdc],0x0
00403702  7406                 JZ 0x0040370a
00403704  ff15dc5c4000         CALL dword ptr [0x00405cdc]
0040370a  89d0                 MOV EAX,EDX
0040370c  e9dbe4ffff           JMP 0x00401bec
; undefined 1 bytes at 00403711

; ==== FUNCTION _heapenable_ entry=00403712 sig=undefined8 __watcall _heapenable_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
00403712  53                   PUSH EBX
00403713  52                   PUSH EDX
00403714  89c3                 MOV EBX,EAX
00403716  ff150c5a4000         CALL dword ptr [0x00405a0c]
0040371c  8b15285b4000         MOV EDX,dword ptr [0x00405b28]
00403722  891d285b4000         MOV dword ptr [0x00405b28],EBX
00403728  ff15145a4000         CALL dword ptr [0x00405a14]
0040372e  89d0                 MOV EAX,EDX
00403730  5a                   POP EDX
00403731  5b                   POP EBX
00403732  c3                   RET

; ==== FUNCTION _nheapshrink_ entry=00403733 sig=longlong __watcall _nheapshrink_(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
00403733  53                   PUSH EBX
00403734  51                   PUSH ECX
00403735  52                   PUSH EDX
00403736  56                   PUSH ESI
00403737  ff150c5a4000         CALL dword ptr [0x00405a0c]
0040373d  a1d8594000           MOV EAX,[0x004059d8]
00403742  e9a0000000           JMP 0x004037e7

; ==== FUNCTION __ReturnMemToSystem_ entry=00403747 sig=undefined8 __watcall __ReturnMemToSystem_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
00403747  53                   PUSH EBX
00403748  51                   PUSH ECX
00403749  52                   PUSH EDX
0040374a  56                   PUSH ESI
0040374b  57                   PUSH EDI
0040374c  89c3                 MOV EBX,EAX
0040374e  6800800000           PUSH 0x8000
00403753  6a00                 PUSH 0x0
00403755  50                   PUSH EAX
00403756  8b7008               MOV ESI,dword ptr [EAX + 0x8]
00403759  e8ae110000           CALL 0x0040490c
0040375e  85c0                 TEST EAX,EAX
00403760  7507                 JNZ 0x00403769
00403762  b8ffffffff           MOV EAX,0xffffffff
00403767  eb36                 JMP 0x0040379f
00403769  3b1ddc594000         CMP EBX,dword ptr [0x004059dc]
0040376f  751c                 JNZ 0x0040378d
00403771  85f6                 TEST ESI,ESI
00403773  7408                 JZ 0x0040377d
00403775  8935dc594000         MOV dword ptr [0x004059dc],ESI
0040377b  eb10                 JMP 0x0040378d
0040377d  a1d8594000           MOV EAX,[0x004059d8]
00403782  8935e0594000         MOV dword ptr [0x004059e0],ESI
00403788  a3dc594000           MOV [0x004059dc],EAX
0040378d  3b1d2c604000         CMP EBX,dword ptr [0x0040602c]
00403793  7508                 JNZ 0x0040379d
00403795  31ff                 XOR EDI,EDI
00403797  893d2c604000         MOV dword ptr [0x0040602c],EDI
0040379d  31c0                 XOR EAX,EAX
0040379f  5f                   POP EDI
004037a0  5e                   POP ESI
004037a1  5a                   POP EDX
004037a2  59                   POP ECX
004037a3  5b                   POP EBX
004037a4  c3                   RET

; ==== FUNCTION __ReleaseMiniHeap_ entry=004037a5 sig=undefined __watcall __ReleaseMiniHeap_(undefined4 param_1)
004037a5  53                   PUSH EBX
004037a6  52                   PUSH EDX
004037a7  8b5804               MOV EBX,dword ptr [EAX + 0x4]
004037aa  8b5008               MOV EDX,dword ptr [EAX + 0x8]
004037ad  e895ffffff           CALL 0x00403747
004037b2  85c0                 TEST EAX,EAX
004037b4  7516                 JNZ 0x004037cc
004037b6  85db                 TEST EBX,EBX
004037b8  7508                 JNZ 0x004037c2
004037ba  8915d8594000         MOV dword ptr [0x004059d8],EDX
004037c0  eb03                 JMP 0x004037c5
004037c2  895308               MOV dword ptr [EBX + 0x8],EDX
004037c5  85d2                 TEST EDX,EDX
004037c7  7403                 JZ 0x004037cc
004037c9  895a04               MOV dword ptr [EDX + 0x4],EBX
004037cc  5a                   POP EDX
004037cd  5b                   POP EBX
004037ce  c3                   RET
004037cf  8b08                 MOV ECX,dword ptr [EAX]
004037d1  8b5024               MOV EDX,dword ptr [EAX + 0x24]
004037d4  83e92c               SUB ECX,0x2c
004037d7  8b32                 MOV ESI,dword ptr [EDX]
004037d9  8b5808               MOV EBX,dword ptr [EAX + 0x8]
004037dc  39f1                 CMP ECX,ESI
004037de  7505                 JNZ 0x004037e5
004037e0  e8c0ffffff           CALL 0x004037a5
004037e5  89d8                 MOV EAX,EBX
004037e7  85c0                 TEST EAX,EAX
004037e9  75e4                 JNZ 0x004037cf
004037eb  ff15145a4000         CALL dword ptr [0x00405a14]
004037f1  31c0                 XOR EAX,EAX
004037f3  5e                   POP ESI
004037f4  5a                   POP EDX
004037f5  59                   POP ECX
004037f6  5b                   POP EBX
004037f7  c3                   RET

; ==== FUNCTION __exit_with_msg_ entry=004037f8 sig=undefined __watcall __exit_with_msg_(void)
004037f8  53                   PUSH EBX
004037f9  51                   PUSH ECX
004037fa  56                   PUSH ESI
004037fb  57                   PUSH EDI
004037fc  83ec04               SUB ESP,0x4
004037ff  89c7                 MOV EDI,EAX
00403801  89d6                 MOV ESI,EDX
00403803  31db                 XOR EBX,EBX
00403805  eb01                 JMP 0x00403808
00403807  43                   INC EBX
00403808  89c2                 MOV EDX,EAX
0040380a  8a0a                 MOV CL,byte ptr [EDX]
0040380c  40                   INC EAX
0040380d  84c9                 TEST CL,CL
0040380f  75f6                 JNZ 0x00403807
00403811  6a00                 PUSH 0x0
00403813  8d442404             LEA EAX,[ESP + 0x4]
00403817  50                   PUSH EAX
00403818  53                   PUSH EBX
00403819  a138604000           MOV EAX,[0x00406038]
0040381e  57                   PUSH EDI
0040381f  8b5008               MOV EDX,dword ptr [EAX + 0x8]
00403822  52                   PUSH EDX
00403823  e820110000           CALL 0x00404948
00403828  89f0                 MOV EAX,ESI
0040382a  e9bde3ffff           JMP 0x00401bec

; ==== FUNCTION __fatal_runtime_error_ entry=0040382f sig=undefined __watcall __fatal_runtime_error_(undefined4 param_1, undefined4 param_2)
0040382f  53                   PUSH EBX
00403830  51                   PUSH ECX
00403831  89c3                 MOV EBX,EAX
00403833  89d1                 MOV ECX,EDX
00403835  8cda                 MOV EDX,DS
00403837  e8c70a0000           CALL 0x00404303
0040383c  85c0                 TEST EAX,EAX
0040383e  7509                 JNZ 0x00403849
00403840  89ca                 MOV EDX,ECX
00403842  89d8                 MOV EAX,EBX
00403844  e8afffffff           CALL 0x004037f8
00403849  59                   POP ECX
0040384a  5b                   POP EBX
0040384b  c3                   RET

; ==== FUNCTION FUN_0040384c entry=0040384c sig=char * __watcall FUN_0040384c(undefined4 param_1, char * param_2)
0040384c  51                   PUSH ECX
0040384d  50                   PUSH EAX
0040384e  8a0a                 MOV CL,byte ptr [EDX]
00403850  8808                 MOV byte ptr [EAX],CL
00403852  80f900               CMP CL,0x0
00403855  7411                 JZ 0x00403868
00403857  8a4a01               MOV CL,byte ptr [EDX + 0x1]
0040385a  83c202               ADD EDX,0x2
0040385d  884801               MOV byte ptr [EAX + 0x1],CL
00403860  83c002               ADD EAX,0x2
00403863  80f900               CMP CL,0x0
00403866  75e6                 JNZ 0x0040384e
00403868  58                   POP EAX
00403869  59                   POP ECX
0040386a  c3                   RET

; ==== FUNCTION _mbsnccnt_ entry=0040386b sig=int __watcall _mbsnccnt_(undefined4 param_1, int param_2)
0040386b  53                   PUSH EBX
0040386c  51                   PUSH ECX
0040386d  56                   PUSH ESI
0040386e  57                   PUSH EDI
0040386f  83ec04               SUB ESP,0x4
00403872  89c3                 MOV EBX,EAX
00403874  833d305b400000       CMP dword ptr [0x00405b30],0x0
0040387b  7422                 JZ 0x0040389f
0040387d  31c9                 XOR ECX,ECX
0040387f  8d3410               LEA ESI,[EAX + EDX*0x1]
00403882  89e2                 MOV EDX,ESP
00403884  89d8                 MOV EAX,EBX
00403886  e83d040000           CALL 0x00403cc8
0040388b  8b3c24               MOV EDI,dword ptr [ESP]
0040388e  89c3                 MOV EBX,EAX
00403890  85ff                 TEST EDI,EDI
00403892  7407                 JZ 0x0040389b
00403894  39f0                 CMP EAX,ESI
00403896  7703                 JA 0x0040389b
00403898  41                   INC ECX
00403899  ebe7                 JMP 0x00403882
0040389b  89c8                 MOV EAX,ECX
0040389d  eb02                 JMP 0x004038a1
0040389f  89d0                 MOV EAX,EDX
004038a1  83c404               ADD ESP,0x4
004038a4  5f                   POP EDI
004038a5  5e                   POP ESI
004038a6  59                   POP ECX
004038a7  5b                   POP EBX
004038a8  c3                   RET

; ==== FUNCTION _mbsnbcnt_ entry=004038a9 sig=int __watcall _mbsnbcnt_(undefined4 param_1, int param_2)
004038a9  53                   PUSH EBX
004038aa  51                   PUSH ECX
004038ab  83ec04               SUB ESP,0x4
004038ae  89c1                 MOV ECX,EAX
004038b0  89d3                 MOV EBX,EDX
004038b2  833d305b400000       CMP dword ptr [0x00405b30],0x0
004038b9  7417                 JZ 0x004038d2
004038bb  4b                   DEC EBX
004038bc  83fbff               CMP EBX,-0x1
004038bf  740d                 JZ 0x004038ce
004038c1  89e2                 MOV EDX,ESP
004038c3  e800040000           CALL 0x00403cc8
004038c8  833c2400             CMP dword ptr [ESP],0x0
004038cc  75ed                 JNZ 0x004038bb
004038ce  29c8                 SUB EAX,ECX
004038d0  eb02                 JMP 0x004038d4
004038d2  89d8                 MOV EAX,EBX
004038d4  83c404               ADD ESP,0x4
004038d7  59                   POP ECX
004038d8  5b                   POP EBX
004038d9  c3                   RET

; ==== FUNCTION _mbsninc_ entry=004038da sig=int __watcall _mbsninc_(undefined4 param_1, int param_2)
004038da  53                   PUSH EBX
004038db  89c3                 MOV EBX,EAX
004038dd  833d305b400000       CMP dword ptr [0x00405b30],0x0
004038e4  7409                 JZ 0x004038ef
004038e6  e8beffffff           CALL 0x004038a9
004038eb  01d8                 ADD EAX,EBX
004038ed  5b                   POP EBX
004038ee  c3                   RET
004038ef  01d0                 ADD EAX,EDX
004038f1  5b                   POP EBX
004038f2  c3                   RET

; ==== FUNCTION __mbsninc_ entry=004038f3 sig=undefined __watcall __mbsninc_(undefined4 param_1, int param_2)
004038f3  53                   PUSH EBX
004038f4  56                   PUSH ESI
004038f5  8b35305b4000         MOV ESI,dword ptr [0x00405b30]
004038fb  85f6                 TEST ESI,ESI
004038fd  742e                 JZ 0x0040392d
004038ff  85d2                 TEST EDX,EDX
00403901  7e2c                 JLE 0x0040392f
00403903  85f6                 TEST ESI,ESI
00403905  7415                 JZ 0x0040391c
00403907  31db                 XOR EBX,EBX
00403909  8a18                 MOV BL,byte ptr [EAX]
0040390b  8a9b355b4000         MOV BL,byte ptr [EBX + 0x405b35]
00403911  80e301               AND BL,0x1
00403914  81e3ff000000         AND EBX,0xff
0040391a  eb02                 JMP 0x0040391e
0040391c  31db                 XOR EBX,EBX
0040391e  0f95c3               SETNZ BL
00403921  81e3ff000000         AND EBX,0xff
00403927  43                   INC EBX
00403928  4a                   DEC EDX
00403929  01d8                 ADD EAX,EBX
0040392b  ebd2                 JMP 0x004038ff
0040392d  01d0                 ADD EAX,EDX
0040392f  8935305b4000         MOV dword ptr [0x00405b30],ESI
00403935  5e                   POP ESI
00403936  5b                   POP EBX
00403937  c3                   RET

; ==== FUNCTION _mbscat_ entry=00403938 sig=undefined __watcall _mbscat_(void)
00403938  53                   PUSH EBX
00403939  51                   PUSH ECX
0040393a  56                   PUSH ESI
0040393b  57                   PUSH EDI
0040393c  89c3                 MOV EBX,EAX
0040393e  89d7                 MOV EDI,EDX
00403940  06                   PUSH ES
00403941  8cd8                 MOV EAX,DS
00403943  8ec0                 MOV EAX,ES
00403945  29c9                 SUB ECX,ECX
00403947  49                   DEC ECX
00403948  31c0                 XOR EAX,EAX
0040394a  f2ae                 SCASB.REPNE ES:EDI
0040394c  f7d1                 NOT ECX
0040394e  49                   DEC ECX
0040394f  07                   POP ES
00403950  8d7101               LEA ESI,[ECX + 0x1]
00403953  89df                 MOV EDI,EBX
00403955  06                   PUSH ES
00403956  8cd8                 MOV EAX,DS
00403958  8ec0                 MOV EAX,ES
0040395a  29c9                 SUB ECX,ECX
0040395c  49                   DEC ECX
0040395d  31c0                 XOR EAX,EAX
0040395f  f2ae                 SCASB.REPNE ES:EDI
00403961  f7d1                 NOT ECX
00403963  49                   DEC ECX
00403964  07                   POP ES
00403965  8d3c0b               LEA EDI,[EBX + ECX*0x1]
00403968  89f1                 MOV ECX,ESI
0040396a  89d6                 MOV ESI,EDX
0040396c  06                   PUSH ES
0040396d  8cd8                 MOV EAX,DS
0040396f  8ec0                 MOV EAX,ES
00403971  57                   PUSH EDI
00403972  89c8                 MOV EAX,ECX
00403974  c1e902               SHR ECX,0x2
00403977  f2a5                 MOVSD.REP ES:EDI,ESI
00403979  8ac8                 MOV CL,AL
0040397b  80e103               AND CL,0x3
0040397e  f2a4                 MOVSB.REP ES:EDI,ESI
00403980  5f                   POP EDI
00403981  07                   POP ES
00403982  89f8                 MOV EAX,EDI
00403984  5f                   POP EDI
00403985  5e                   POP ESI
00403986  59                   POP ECX
00403987  5b                   POP EBX
00403988  c3                   RET

; ==== FUNCTION _mbscpy_ entry=00403989 sig=undefined __watcall _mbscpy_(void)
00403989  53                   PUSH EBX
0040398a  51                   PUSH ECX
0040398b  56                   PUSH ESI
0040398c  57                   PUSH EDI
0040398d  89c3                 MOV EBX,EAX
0040398f  89d7                 MOV EDI,EDX
00403991  06                   PUSH ES
00403992  8cd8                 MOV EAX,DS
00403994  8ec0                 MOV EAX,ES
00403996  29c9                 SUB ECX,ECX
00403998  49                   DEC ECX
00403999  31c0                 XOR EAX,EAX
0040399b  f2ae                 SCASB.REPNE ES:EDI
0040399d  f7d1                 NOT ECX
0040399f  49                   DEC ECX
004039a0  07                   POP ES
004039a1  89d6                 MOV ESI,EDX
004039a3  41                   INC ECX
004039a4  89df                 MOV EDI,EBX
004039a6  ebc4                 JMP 0x0040396c

; ==== FUNCTION _mbsdup_ entry=004039a8 sig=undefined __watcall _mbsdup_(void)
004039a8  51                   PUSH ECX
004039a9  56                   PUSH ESI
004039aa  57                   PUSH EDI
004039ab  89c6                 MOV ESI,EAX
004039ad  89c7                 MOV EDI,EAX
004039af  06                   PUSH ES
004039b0  8cd8                 MOV EAX,DS
004039b2  8ec0                 MOV EAX,ES
004039b4  29c9                 SUB ECX,ECX
004039b6  49                   DEC ECX
004039b7  31c0                 XOR EAX,EAX
004039b9  f2ae                 SCASB.REPNE ES:EDI
004039bb  f7d1                 NOT ECX
004039bd  49                   DEC ECX
004039be  07                   POP ES
004039bf  41                   INC ECX
004039c0  89c8                 MOV EAX,ECX
004039c2  e844dcffff           CALL 0x0040160b
004039c7  89c7                 MOV EDI,EAX
004039c9  85c0                 TEST EAX,EAX
004039cb  7416                 JZ 0x004039e3
004039cd  06                   PUSH ES
004039ce  8cd8                 MOV EAX,DS
004039d0  8ec0                 MOV EAX,ES
004039d2  57                   PUSH EDI
004039d3  89c8                 MOV EAX,ECX
004039d5  c1e902               SHR ECX,0x2
004039d8  f2a5                 MOVSD.REP ES:EDI,ESI
004039da  8ac8                 MOV CL,AL
004039dc  80e103               AND CL,0x3
004039df  f2a4                 MOVSB.REP ES:EDI,ESI
004039e1  5f                   POP EDI
004039e2  07                   POP ES
004039e3  89f8                 MOV EAX,EDI
004039e5  5f                   POP EDI
004039e6  5e                   POP ESI
004039e7  59                   POP ECX
004039e8  c3                   RET

; ==== FUNCTION _mbsncat_ entry=004039e9 sig=undefined __watcall _mbsncat_(void)
004039e9  51                   PUSH ECX
004039ea  56                   PUSH ESI
004039eb  57                   PUSH EDI
004039ec  55                   PUSH EBP
004039ed  89c5                 MOV EBP,EAX
004039ef  89d6                 MOV ESI,EDX
004039f1  833d305b400000       CMP dword ptr [0x00405b30],0x0
004039f8  743e                 JZ 0x00403a38
004039fa  89c7                 MOV EDI,EAX
004039fc  06                   PUSH ES
004039fd  8cd8                 MOV EAX,DS
004039ff  8ec0                 MOV EAX,ES
00403a01  29c9                 SUB ECX,ECX
00403a03  49                   DEC ECX
00403a04  31c0                 XOR EAX,EAX
00403a06  f2ae                 SCASB.REPNE ES:EDI
00403a08  f7d1                 NOT ECX
00403a0a  49                   DEC ECX
00403a0b  07                   POP ES
00403a0c  8d3c29               LEA EDI,[ECX + EBP*0x1]
00403a0f  89da                 MOV EDX,EBX
00403a11  89e8                 MOV EAX,EBP
00403a13  e891feffff           CALL 0x004038a9
00403a18  89c1                 MOV ECX,EAX
00403a1a  89c3                 MOV EBX,EAX
00403a1c  06                   PUSH ES
00403a1d  8cd8                 MOV EAX,DS
00403a1f  8ec0                 MOV EAX,ES
00403a21  57                   PUSH EDI
00403a22  89c8                 MOV EAX,ECX
00403a24  c1e902               SHR ECX,0x2
00403a27  f2a5                 MOVSD.REP ES:EDI,ESI
00403a29  8ac8                 MOV CL,AL
00403a2b  80e103               AND CL,0x3
00403a2e  f2a4                 MOVSB.REP ES:EDI,ESI
00403a30  5f                   POP EDI
00403a31  07                   POP ES
00403a32  c6041f00             MOV byte ptr [EDI + EBX*0x1],0x0
00403a36  eb07                 JMP 0x00403a3f
00403a38  89f2                 MOV EDX,ESI
00403a3a  e8ea080000           CALL 0x00404329

; ==== FUNCTION FUN_00403a3f entry=00403a3f sig=undefined __watcall FUN_00403a3f(void)
00403a3f  89e8                 MOV EAX,EBP
00403a41  5d                   POP EBP
00403a42  5f                   POP EDI
00403a43  5e                   POP ESI
00403a44  59                   POP ECX
00403a45  c3                   RET

; ==== FUNCTION _mbsnbcat_ entry=00403a46 sig=byte * __watcall _mbsnbcat_(undefined4 param_1, byte * param_2)
00403a46  51                   PUSH ECX
00403a47  56                   PUSH ESI
00403a48  57                   PUSH EDI
00403a49  55                   PUSH EBP
00403a4a  83ec08               SUB ESP,0x8
00403a4d  89c5                 MOV EBP,EAX
00403a4f  89542404             MOV dword ptr [ESP + 0x4],EDX
00403a53  891c24               MOV dword ptr [ESP],EBX
00403a56  833d305b400000       CMP dword ptr [0x00405b30],0x0
00403a5d  0f84c2000000         JZ 0x00403b25
00403a63  803800               CMP byte ptr [EAX],0x0
00403a66  0f847e000000         JZ 0x00403aea
00403a6c  89ee                 MOV ESI,EBP
00403a6e  30d2                 XOR DL,DL
00403a70  8a06                 MOV AL,byte ptr [ESI]
00403a72  3ac2                 CMP AL,DL
00403a74  7412                 JZ 0x00403a88
00403a76  3c00                 CMP AL,0x0
00403a78  740c                 JZ 0x00403a86
00403a7a  46                   INC ESI
00403a7b  8a06                 MOV AL,byte ptr [ESI]
00403a7d  3ac2                 CMP AL,DL
00403a7f  7407                 JZ 0x00403a88
00403a81  46                   INC ESI
00403a82  3c00                 CMP AL,0x0
00403a84  75ea                 JNZ 0x00403a70
00403a86  2bf6                 SUB ESI,ESI
00403a88  8b0d305b4000         MOV ECX,dword ptr [0x00405b30]
00403a8e  8d5eff               LEA EBX,[ESI + -0x1]
00403a91  89e8                 MOV EAX,EBP
00403a93  8b35305b4000         MOV ESI,dword ptr [0x00405b30]
00403a99  803800               CMP byte ptr [EAX],0x0
00403a9c  7445                 JZ 0x00403ae3
00403a9e  39d8                 CMP EAX,EBX
00403aa0  7521                 JNZ 0x00403ac3
00403aa2  85c9                 TEST ECX,ECX
00403aa4  7415                 JZ 0x00403abb
00403aa6  31d2                 XOR EDX,EDX
00403aa8  8a13                 MOV DL,byte ptr [EBX]
00403aaa  8a92355b4000         MOV DL,byte ptr [EDX + 0x405b35]
00403ab0  80e201               AND DL,0x1
00403ab3  81e2ff000000         AND EDX,0xff
00403ab9  eb02                 JMP 0x00403abd
00403abb  31d2                 XOR EDX,EDX
00403abd  7404                 JZ 0x00403ac3
00403abf  89dd                 MOV EBP,EBX
00403ac1  eb20                 JMP 0x00403ae3
00403ac3  85f6                 TEST ESI,ESI
00403ac5  7415                 JZ 0x00403adc
00403ac7  31d2                 XOR EDX,EDX
00403ac9  8a10                 MOV DL,byte ptr [EAX]
00403acb  8a92355b4000         MOV DL,byte ptr [EDX + 0x405b35]
00403ad1  80e201               AND DL,0x1
00403ad4  81e2ff000000         AND EDX,0xff
00403ada  eb02                 JMP 0x00403ade
00403adc  31d2                 XOR EDX,EDX
00403ade  40                   INC EAX
00403adf  01d0                 ADD EAX,EDX
00403ae1  ebb6                 JMP 0x00403a99
00403ae3  39dd                 CMP EBP,EBX
00403ae5  7403                 JZ 0x00403aea
00403ae7  8d6b01               LEA EBP,[EBX + 0x1]
00403aea  89ef                 MOV EDI,EBP
00403aec  8b742404             MOV ESI,dword ptr [ESP + 0x4]
00403af0  06                   PUSH ES
00403af1  8cd8                 MOV EAX,DS
00403af3  8ec0                 MOV EAX,ES
00403af5  29c9                 SUB ECX,ECX
00403af7  49                   DEC ECX
00403af8  31c0                 XOR EAX,EAX
00403afa  f2ae                 SCASB.REPNE ES:EDI
00403afc  f7d1                 NOT ECX
00403afe  49                   DEC ECX
00403aff  07                   POP ES
00403b00  8d3c29               LEA EDI,[ECX + EBP*0x1]
00403b03  8b0c24               MOV ECX,dword ptr [ESP]
00403b06  06                   PUSH ES
00403b07  8cd8                 MOV EAX,DS
00403b09  8ec0                 MOV EAX,ES
00403b0b  57                   PUSH EDI
00403b0c  89c8                 MOV EAX,ECX
00403b0e  c1e902               SHR ECX,0x2
00403b11  f2a5                 MOVSD.REP ES:EDI,ESI
00403b13  8ac8                 MOV CL,AL
00403b15  80e103               AND CL,0x3
00403b18  f2a4                 MOVSB.REP ES:EDI,ESI
00403b1a  5f                   POP EDI
00403b1b  07                   POP ES
00403b1c  8b0424               MOV EAX,dword ptr [ESP]
00403b1f  c6040700             MOV byte ptr [EDI + EAX*0x1],0x0
00403b23  eb09                 JMP 0x00403b2e
00403b25  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00403b29  e8fb070000           CALL 0x00404329
00403b2e  89e8                 MOV EAX,EBP
00403b30  83c408               ADD ESP,0x8
00403b33  5d                   POP EBP
00403b34  5f                   POP EDI
00403b35  5e                   POP ESI
00403b36  59                   POP ECX
00403b37  c3                   RET

; ==== FUNCTION _mbsncpy_ entry=00403b38 sig=undefined4 __watcall _mbsncpy_(undefined4 param_1, char * param_2)
00403b38  51                   PUSH ECX
00403b39  56                   PUSH ESI
00403b3a  89c1                 MOV ECX,EAX
00403b3c  89d6                 MOV ESI,EDX
00403b3e  89da                 MOV EDX,EBX
00403b40  89f0                 MOV EAX,ESI
00403b42  e862fdffff           CALL 0x004038a9
00403b47  89c3                 MOV EBX,EAX
00403b49  89f2                 MOV EDX,ESI
00403b4b  89c8                 MOV EAX,ECX
00403b4d  e805000000           CALL 0x00403b57
00403b52  89c8                 MOV EAX,ECX
00403b54  5e                   POP ESI
00403b55  59                   POP ECX
00403b56  c3                   RET

; ==== FUNCTION _mbsnbcpy_ entry=00403b57 sig=undefined __watcall _mbsnbcpy_(undefined4 param_1, char * param_2)
00403b57  51                   PUSH ECX
00403b58  56                   PUSH ESI
00403b59  57                   PUSH EDI
00403b5a  55                   PUSH EBP
00403b5b  89c5                 MOV EBP,EAX
00403b5d  833d305b400000       CMP dword ptr [0x00405b30],0x0
00403b64  0f8497000000         JZ 0x00403c01
00403b6a  89d7                 MOV EDI,EDX
00403b6c  06                   PUSH ES
00403b6d  8cd8                 MOV EAX,DS
00403b6f  8ec0                 MOV EAX,ES
00403b71  29c9                 SUB ECX,ECX
00403b73  49                   DEC ECX
00403b74  31c0                 XOR EAX,EAX
00403b76  f2ae                 SCASB.REPNE ES:EDI
00403b78  f7d1                 NOT ECX
00403b7a  49                   DEC ECX
00403b7b  07                   POP ES
00403b7c  8b35305b4000         MOV ESI,dword ptr [0x00405b30]
00403b82  85f6                 TEST ESI,ESI
00403b84  740f                 JZ 0x00403b95
00403b86  0fb6341a             MOVZX ESI,byte ptr [EDX + EBX*0x1]
00403b8a  8a86355b4000         MOV AL,byte ptr [ESI + 0x405b35]
00403b90  2401                 AND AL,0x1
00403b92  0fb6f0               MOVZX ESI,AL
00403b95  85f6                 TEST ESI,ESI
00403b97  7405                 JZ 0x00403b9e
00403b99  39cb                 CMP EBX,ECX
00403b9b  7d01                 JGE 0x00403b9e
00403b9d  4b                   DEC EBX
00403b9e  8d4101               LEA EAX,[ECX + 0x1]
00403ba1  39d8                 CMP EAX,EBX
00403ba3  7d21                 JGE 0x00403bc6
00403ba5  89c1                 MOV ECX,EAX
00403ba7  89d6                 MOV ESI,EDX
00403ba9  89ef                 MOV EDI,EBP
00403bab  06                   PUSH ES
00403bac  8cd8                 MOV EAX,DS
00403bae  8ec0                 MOV EAX,ES
00403bb0  57                   PUSH EDI
00403bb1  89c8                 MOV EAX,ECX
00403bb3  c1e902               SHR ECX,0x2
00403bb6  f2a5                 MOVSD.REP ES:EDI,ESI
00403bb8  8ac8                 MOV CL,AL
00403bba  80e103               AND CL,0x3
00403bbd  f2a4                 MOVSB.REP ES:EDI,ESI
00403bbf  5f                   POP EDI
00403bc0  07                   POP ES
00403bc1  e979feffff           JMP 0x00403a3f
00403bc6  89d6                 MOV ESI,EDX
00403bc8  89ef                 MOV EDI,EBP
00403bca  57                   PUSH EDI
00403bcb  8a06                 MOV AL,byte ptr [ESI]
00403bcd  8807                 MOV byte ptr [EDI],AL
00403bcf  3c00                 CMP AL,0x0
00403bd1  7410                 JZ 0x00403be3
00403bd3  8a4601               MOV AL,byte ptr [ESI + 0x1]
00403bd6  83c602               ADD ESI,0x2
00403bd9  884701               MOV byte ptr [EDI + 0x1],AL
00403bdc  83c702               ADD EDI,0x2
00403bdf  3c00                 CMP AL,0x0
00403be1  75e8                 JNZ 0x00403bcb
00403be3  5f                   POP EDI
00403be4  39d9                 CMP ECX,EBX
00403be6  0f8453feffff         JZ 0x00403a3f
00403bec  89c8                 MOV EAX,ECX
00403bee  29d8                 SUB EAX,EBX
00403bf0  31d2                 XOR EDX,EDX
00403bf2  89c3                 MOV EBX,EAX
00403bf4  8d0429               LEA EAX,[ECX + EBP*0x1]
00403bf7  e8b4faffff           CALL 0x004036b0
00403bfc  e93efeffff           JMP 0x00403a3f
00403c01  e862070000           CALL 0x00404368
00403c06  e934feffff           JMP 0x00403a3f

; ==== FUNCTION _mbptov_ entry=00403c0b sig=undefined8 __watcall _mbptov_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
00403c0b  52                   PUSH EDX
00403c0c  8b15305b4000         MOV EDX,dword ptr [0x00405b30]
00403c12  85d2                 TEST EDX,EDX
00403c14  7413                 JZ 0x00403c29
00403c16  31d2                 XOR EDX,EDX
00403c18  8a10                 MOV DL,byte ptr [EAX]
00403c1a  8a92355b4000         MOV DL,byte ptr [EDX + 0x405b35]
00403c20  80e201               AND DL,0x1
00403c23  81e2ff000000         AND EDX,0xff
00403c29  85d2                 TEST EDX,EDX
00403c2b  7413                 JZ 0x00403c40
00403c2d  31d2                 XOR EDX,EDX
00403c2f  8a10                 MOV DL,byte ptr [EAX]
00403c31  c1e208               SHL EDX,0x8
00403c34  8a4001               MOV AL,byte ptr [EAX + 0x1]
00403c37  25ff000000           AND EAX,0xff
00403c3c  09d0                 OR EAX,EDX
00403c3e  5a                   POP EDX
00403c3f  c3                   RET
00403c40  8a00                 MOV AL,byte ptr [EAX]
00403c42  25ff000000           AND EAX,0xff
00403c47  5a                   POP EDX
00403c48  c3                   RET

; ==== FUNCTION _mbvtop_ entry=00403c49 sig=undefined __watcall _mbvtop_(undefined4 param_1, char * param_2)
00403c49  53                   PUSH EBX
00403c4a  89c3                 MOV EBX,EAX
00403c4c  89d0                 MOV EAX,EDX
00403c4e  f6c7ff               TEST BH,0xff
00403c51  740c                 JZ 0x00403c5f
00403c53  89da                 MOV EDX,EBX
00403c55  885801               MOV byte ptr [EAX + 0x1],BL
00403c58  c1ea08               SHR EDX,0x8
00403c5b  8810                 MOV byte ptr [EAX],DL
00403c5d  5b                   POP EBX
00403c5e  c3                   RET
00403c5f  881a                 MOV byte ptr [EDX],BL
00403c61  5b                   POP EBX
00403c62  c3                   RET

; ==== FUNCTION __mbvtop_ entry=00403c63 sig=undefined8 __watcall __mbvtop_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
00403c63  52                   PUSH EDX
00403c64  f6c4ff               TEST AH,0xff
00403c67  741a                 JZ 0x00403c83
00403c69  89c2                 MOV EDX,EAX
00403c6b  c1ea08               SHR EDX,0x8
00403c6e  88159c614000         MOV byte ptr [0x0040619c],DL
00403c74  30d2                 XOR DL,DL
00403c76  a29d614000           MOV [0x0040619d],AL
00403c7b  88159e614000         MOV byte ptr [0x0040619e],DL
00403c81  eb0d                 JMP 0x00403c90
00403c83  a29c614000           MOV [0x0040619c],AL
00403c88  30e4                 XOR AH,AH
00403c8a  88259d614000         MOV byte ptr [0x0040619d],AH
00403c90  b89c614000           MOV EAX,0x40619c
00403c95  5a                   POP EDX
00403c96  c3                   RET

; ==== FUNCTION __checkIsDBCS_ entry=00403c97 sig=undefined __watcall __checkIsDBCS_(undefined4 param_1, undefined4 param_2)
00403c97  51                   PUSH ECX
00403c98  52                   PUSH EDX
00403c99  83ec14               SUB ESP,0x14
00403c9c  89e0                 MOV EAX,ESP
00403c9e  50                   PUSH EAX
00403c9f  6a01                 PUSH 0x1
00403ca1  e8600c0000           CALL 0x00404906
00403ca6  85c0                 TEST EAX,EAX
00403ca8  7418                 JZ 0x00403cc2
00403caa  807c240600           CMP byte ptr [ESP + 0x6],0x0
00403caf  7507                 JNZ 0x00403cb8
00403cb1  807c240700           CMP byte ptr [ESP + 0x7],0x0
00403cb6  740a                 JZ 0x00403cc2
00403cb8  c705305b400001000000 MOV dword ptr [0x00405b30],0x1
00403cc2  83c414               ADD ESP,0x14
00403cc5  5a                   POP EDX
00403cc6  59                   POP ECX
00403cc7  c3                   RET

; ==== FUNCTION _mbgetcode_ entry=00403cc8 sig=byte * __watcall _mbgetcode_(undefined4 param_1, uint * param_2)
00403cc8  53                   PUSH EBX
00403cc9  51                   PUSH ECX
00403cca  57                   PUSH EDI
00403ccb  8b0d305b4000         MOV ECX,dword ptr [0x00405b30]
00403cd1  8d5801               LEA EBX,[EAX + 0x1]
00403cd4  85c9                 TEST ECX,ECX
00403cd6  744e                 JZ 0x00403d26
00403cd8  31c9                 XOR ECX,ECX
00403cda  8a08                 MOV CL,byte ptr [EAX]
00403cdc  890a                 MOV dword ptr [EDX],ECX
00403cde  85c9                 TEST ECX,ECX
00403ce0  744f                 JZ 0x00403d31
00403ce2  8b3d305b4000         MOV EDI,dword ptr [0x00405b30]
00403ce8  89d8                 MOV EAX,EBX
00403cea  85ff                 TEST EDI,EDI
00403cec  7415                 JZ 0x00403d03
00403cee  31db                 XOR EBX,EBX
00403cf0  8a1a                 MOV BL,byte ptr [EDX]
00403cf2  8a9b355b4000         MOV BL,byte ptr [EBX + 0x405b35]
00403cf8  80e301               AND BL,0x1
00403cfb  81e3ff000000         AND EBX,0xff
00403d01  eb02                 JMP 0x00403d05
00403d03  31db                 XOR EBX,EBX
00403d05  742a                 JZ 0x00403d31
00403d07  8a18                 MOV BL,byte ptr [EAX]
00403d09  84db                 TEST BL,BL
00403d0b  7412                 JZ 0x00403d1f
00403d0d  8b0a                 MOV ECX,dword ptr [EDX]
00403d0f  31db                 XOR EBX,EBX
00403d11  c1e108               SHL ECX,0x8
00403d14  8a18                 MOV BL,byte ptr [EAX]
00403d16  09d9                 OR ECX,EBX
00403d18  40                   INC EAX
00403d19  890a                 MOV dword ptr [EDX],ECX
00403d1b  5f                   POP EDI
00403d1c  59                   POP ECX
00403d1d  5b                   POP EBX
00403d1e  c3                   RET
00403d1f  48                   DEC EAX
00403d20  8818                 MOV byte ptr [EAX],BL
00403d22  5f                   POP EDI
00403d23  59                   POP ECX
00403d24  5b                   POP EBX
00403d25  c3                   RET
00403d26  8a00                 MOV AL,byte ptr [EAX]
00403d28  25ff000000           AND EAX,0xff
00403d2d  8902                 MOV dword ptr [EDX],EAX
00403d2f  89d8                 MOV EAX,EBX
00403d31  5f                   POP EDI
00403d32  59                   POP ECX
00403d33  5b                   POP EBX
00403d34  c3                   RET

; ==== FUNCTION _mbsnextc_ entry=00403d35 sig=undefined8 __watcall _mbsnextc_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
00403d35  53                   PUSH EBX
00403d36  52                   PUSH EDX
00403d37  8b15305b4000         MOV EDX,dword ptr [0x00405b30]
00403d3d  85d2                 TEST EDX,EDX
00403d3f  743f                 JZ 0x00403d80
00403d41  31d2                 XOR EDX,EDX
00403d43  8a10                 MOV DL,byte ptr [EAX]
00403d45  85d2                 TEST EDX,EDX
00403d47  7439                 JZ 0x00403d82
00403d49  8b1d305b4000         MOV EBX,dword ptr [0x00405b30]
00403d4f  40                   INC EAX
00403d50  85db                 TEST EBX,EBX
00403d52  7413                 JZ 0x00403d67
00403d54  31db                 XOR EBX,EBX
00403d56  88d3                 MOV BL,DL
00403d58  8a9b355b4000         MOV BL,byte ptr [EBX + 0x405b35]
00403d5e  80e301               AND BL,0x1
00403d61  81e3ff000000         AND EBX,0xff
00403d67  85db                 TEST EBX,EBX
00403d69  7417                 JZ 0x00403d82
00403d6b  803800               CMP byte ptr [EAX],0x0
00403d6e  7412                 JZ 0x00403d82
00403d70  89d3                 MOV EBX,EDX
00403d72  31d2                 XOR EDX,EDX
00403d74  c1e308               SHL EBX,0x8
00403d77  8a10                 MOV DL,byte ptr [EAX]
00403d79  09da                 OR EDX,EBX
00403d7b  89d0                 MOV EAX,EDX
00403d7d  5a                   POP EDX
00403d7e  5b                   POP EBX
00403d7f  c3                   RET
00403d80  8a10                 MOV DL,byte ptr [EAX]
00403d82  89d0                 MOV EAX,EDX
00403d84  5a                   POP EDX
00403d85  5b                   POP EBX
00403d86  c3                   RET

; ==== FUNCTION _mbsinc_ entry=00403d87 sig=undefined8 __watcall _mbsinc_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
00403d87  53                   PUSH EBX
00403d88  52                   PUSH EDX
00403d89  8b15305b4000         MOV EDX,dword ptr [0x00405b30]
00403d8f  8d5801               LEA EBX,[EAX + 0x1]
00403d92  85d2                 TEST EDX,EDX
00403d94  7432                 JZ 0x00403dc8
00403d96  31d2                 XOR EDX,EDX
00403d98  8a10                 MOV DL,byte ptr [EAX]
00403d9a  85d2                 TEST EDX,EDX
00403d9c  742c                 JZ 0x00403dca
00403d9e  89d8                 MOV EAX,EBX
00403da0  833d305b400000       CMP dword ptr [0x00405b30],0x0
00403da7  7417                 JZ 0x00403dc0
00403da9  81e2ff000000         AND EDX,0xff
00403daf  8a92355b4000         MOV DL,byte ptr [EDX + 0x405b35]
00403db5  80e201               AND DL,0x1
00403db8  81e2ff000000         AND EDX,0xff
00403dbe  eb02                 JMP 0x00403dc2
00403dc0  31d2                 XOR EDX,EDX
00403dc2  7406                 JZ 0x00403dca
00403dc4  40                   INC EAX
00403dc5  5a                   POP EDX
00403dc6  5b                   POP EBX
00403dc7  c3                   RET
00403dc8  89d8                 MOV EAX,EBX
00403dca  5a                   POP EDX
00403dcb  5b                   POP EBX
00403dcc  c3                   RET

; ==== FUNCTION _mbsdec_ entry=00403dcd sig=byte * __watcall _mbsdec_(undefined4 param_1, byte * param_2)
00403dcd  53                   PUSH EBX
00403dce  56                   PUSH ESI
00403dcf  57                   PUSH EDI
00403dd0  8b35305b4000         MOV ESI,dword ptr [0x00405b30]
00403dd6  89c3                 MOV EBX,EAX
00403dd8  89d7                 MOV EDI,EDX
00403dda  39d0                 CMP EAX,EDX
00403ddc  7207                 JC 0x00403de5
00403dde  31d2                 XOR EDX,EDX
00403de0  e962000000           JMP 0x00403e47
00403de5  4a                   DEC EDX
00403de6  85f6                 TEST ESI,ESI
00403de8  745d                 JZ 0x00403e47
00403dea  89d0                 MOV EAX,EDX
00403dec  7419                 JZ 0x00403e07
00403dee  8a12                 MOV DL,byte ptr [EDX]
00403df0  81e2ff000000         AND EDX,0xff
00403df6  8a92355b4000         MOV DL,byte ptr [EDX + 0x405b35]
00403dfc  80e201               AND DL,0x1
00403dff  81e2ff000000         AND EDX,0xff
00403e05  eb02                 JMP 0x00403e09
00403e07  31d2                 XOR EDX,EDX
00403e09  7405                 JZ 0x00403e10
00403e0b  8d50ff               LEA EDX,[EAX + -0x1]
00403e0e  eb37                 JMP 0x00403e47
00403e10  48                   DEC EAX
00403e11  39c3                 CMP EBX,EAX
00403e13  771d                 JA 0x00403e32
00403e15  85f6                 TEST ESI,ESI
00403e17  7415                 JZ 0x00403e2e
00403e19  31d2                 XOR EDX,EDX
00403e1b  8a10                 MOV DL,byte ptr [EAX]
00403e1d  8a92355b4000         MOV DL,byte ptr [EDX + 0x405b35]
00403e23  80e201               AND DL,0x1
00403e26  81e2ff000000         AND EDX,0xff
00403e2c  eb02                 JMP 0x00403e30
00403e2e  31d2                 XOR EDX,EDX
00403e30  75de                 JNZ 0x00403e10
00403e32  89fa                 MOV EDX,EDI
00403e34  29c2                 SUB EDX,EAX
00403e36  bb02000000           MOV EBX,0x2
00403e3b  89d0                 MOV EAX,EDX
00403e3d  c1fa1f               SAR EDX,0x1f
00403e40  f7fb                 IDIV EBX
00403e42  4f                   DEC EDI
00403e43  29d7                 SUB EDI,EDX
00403e45  89fa                 MOV EDX,EDI
00403e47  89d0                 MOV EAX,EDX
00403e49  8935305b4000         MOV dword ptr [0x00405b30],ESI
00403e4f  5f                   POP EDI
00403e50  5e                   POP ESI
00403e51  5b                   POP EBX
00403e52  c3                   RET

; ==== FUNCTION strnicmp_ entry=00403e53 sig=int __watcall strnicmp_(undefined4 param_1, undefined1 * param_2)
00403e53  51                   PUSH ECX
00403e54  56                   PUSH ESI
00403e55  89c1                 MOV ECX,EAX
00403e57  89de                 MOV ESI,EBX
00403e59  85f6                 TEST ESI,ESI
00403e5b  7505                 JNZ 0x00403e62
00403e5d  31c0                 XOR EAX,EAX
00403e5f  5e                   POP ESI
00403e60  59                   POP ECX
00403e61  c3                   RET
00403e62  8a01                 MOV AL,byte ptr [ECX]
00403e64  31db                 XOR EBX,EBX
00403e66  8a22                 MOV AH,byte ptr [EDX]
00403e68  88c3                 MOV BL,AL
00403e6a  83fb41               CMP EBX,0x41
00403e6d  7c07                 JL 0x00403e76
00403e6f  83fb5a               CMP EBX,0x5a
00403e72  7f02                 JG 0x00403e76
00403e74  0420                 ADD AL,0x20
00403e76  31db                 XOR EBX,EBX
00403e78  88e3                 MOV BL,AH
00403e7a  83fb41               CMP EBX,0x41
00403e7d  7c08                 JL 0x00403e87
00403e7f  83fb5a               CMP EBX,0x5a
00403e82  7f03                 JG 0x00403e87
00403e84  80c420               ADD AH,0x20
00403e87  38e0                 CMP AL,AH
00403e89  7412                 JZ 0x00403e9d
00403e8b  31d2                 XOR EDX,EDX
00403e8d  88c2                 MOV DL,AL
00403e8f  88e0                 MOV AL,AH
00403e91  25ff000000           AND EAX,0xff
00403e96  29c2                 SUB EDX,EAX
00403e98  89d0                 MOV EAX,EDX
00403e9a  5e                   POP ESI
00403e9b  59                   POP ECX
00403e9c  c3                   RET
00403e9d  84e4                 TEST AH,AH
00403e9f  74bc                 JZ 0x00403e5d
00403ea1  41                   INC ECX
00403ea2  42                   INC EDX
00403ea3  4e                   DEC ESI
00403ea4  ebb3                 JMP 0x00403e59

; ==== FUNCTION FUN_00403ea6 entry=00403ea6 sig=undefined __watcall FUN_00403ea6(void)
00403ea6  ff15385c4000         CALL dword ptr [0x00405c38]

; ==== FUNCTION __terminate_ entry=00403eac sig=undefined __watcall __terminate_(undefined4 param_1)
00403eac  52                   PUSH EDX
00403ead  baff000000           MOV EDX,0xff
00403eb2  b8e0534000           MOV EAX,0x4053e0
00403eb7  e873f9ffff           CALL 0x0040382f
00403ebc  5a                   POP EDX
00403ebd  c3                   RET

; ==== FUNCTION _control87_ entry=00403ebe sig=uint __watcall _control87_(undefined4 param_1, uint param_2)
00403ebe  55                   PUSH EBP
00403ebf  89e5                 MOV EBP,ESP
00403ec1  53                   PUSH EBX
00403ec2  51                   PUSH ECX
00403ec3  56                   PUSH ESI
00403ec4  57                   PUSH EDI
00403ec5  83ec04               SUB ESP,0x4
00403ec8  89c3                 MOV EBX,EAX
00403eca  31c9                 XOR ECX,ECX
00403ecc  8a25e45c4000         MOV AH,byte ptr [0x00405ce4]
00403ed2  894dec               MOV dword ptr [EBP + -0x14],ECX
00403ed5  84e4                 TEST AH,AH
00403ed7  7429                 JZ 0x00403f02
00403ed9  8d7dec               LEA EDI,[EBP + -0x14]
00403edc  36d93f               FNSTCW word ptr SS:[EDI]
00403edf  9b                   WAIT
00403ee0  85d2                 TEST EDX,EDX
00403ee2  741e                 JZ 0x00403f02
00403ee4  89d0                 MOV EAX,EDX
00403ee6  8b75ec               MOV ESI,dword ptr [EBP + -0x14]
00403ee9  f7d0                 NOT EAX
00403eeb  21da                 AND EDX,EBX
00403eed  21f0                 AND EAX,ESI
00403eef  09d0                 OR EAX,EDX
00403ef1  8d7dec               LEA EDI,[EBP + -0x14]
00403ef4  8945ec               MOV dword ptr [EBP + -0x14],EAX
00403ef7  36d92f               FLDCW word ptr SS:[EDI]
00403efa  9b                   WAIT
00403efb  8d7dec               LEA EDI,[EBP + -0x14]
00403efe  36d93f               FNSTCW word ptr SS:[EDI]
00403f01  9b                   WAIT
00403f02  31c0                 XOR EAX,EAX
00403f04  668b45ec             MOV AX,word ptr [EBP + -0x14]
00403f08  8d65f0               LEA ESP,[EBP + -0x10]
00403f0b  5f                   POP EDI
00403f0c  5e                   POP ESI
00403f0d  59                   POP ECX
00403f0e  5b                   POP EBX
00403f0f  5d                   POP EBP
00403f10  c3                   RET
; undefined 419 bytes at 00403f11

; ==== FUNCTION realloc_ entry=004040b4 sig=undefined4 * __watcall realloc_(undefined4 param_1, int param_2)
004040b4  53                   PUSH EBX
004040b5  51                   PUSH ECX
004040b6  56                   PUSH ESI
004040b7  57                   PUSH EDI
004040b8  55                   PUSH EBP
004040b9  89c3                 MOV EBX,EAX
004040bb  89d1                 MOV ECX,EDX
004040bd  85c0                 TEST EAX,EAX
004040bf  7509                 JNZ 0x004040ca
004040c1  89d0                 MOV EAX,EDX
004040c3  e843d5ffff           CALL 0x0040160b
004040c8  eb5e                 JMP 0x00404128
004040ca  85d2                 TEST EDX,EDX
004040cc  7509                 JNZ 0x004040d7
004040ce  e833e2ffff           CALL 0x00402306
004040d3  31c0                 XOR EAX,EAX
004040d5  eb51                 JMP 0x00404128
004040d7  e81a030000           CALL 0x004043f6
004040dc  89c6                 MOV ESI,EAX
004040de  89d8                 MOV EAX,EBX
004040e0  e81a030000           CALL 0x004043ff
004040e5  89c5                 MOV EBP,EAX
004040e7  85c0                 TEST EAX,EAX
004040e9  753b                 JNZ 0x00404126
004040eb  89c8                 MOV EAX,ECX
004040ed  e819d5ffff           CALL 0x0040160b
004040f2  89c5                 MOV EBP,EAX
004040f4  85c0                 TEST EAX,EAX
004040f6  7425                 JZ 0x0040411d
004040f8  89f1                 MOV ECX,ESI
004040fa  89c7                 MOV EDI,EAX
004040fc  89de                 MOV ESI,EBX
004040fe  06                   PUSH ES
004040ff  8cd8                 MOV EAX,DS
00404101  8ec0                 MOV EAX,ES
00404103  57                   PUSH EDI
00404104  89c8                 MOV EAX,ECX
00404106  c1e902               SHR ECX,0x2
00404109  f2a5                 MOVSD.REP ES:EDI,ESI
0040410b  8ac8                 MOV CL,AL
0040410d  80e103               AND CL,0x3
00404110  f2a4                 MOVSB.REP ES:EDI,ESI
00404112  5f                   POP EDI
00404113  07                   POP ES
00404114  89d8                 MOV EAX,EBX
00404116  e8ebe1ffff           CALL 0x00402306
0040411b  eb09                 JMP 0x00404126
0040411d  89f2                 MOV EDX,ESI
0040411f  89d8                 MOV EAX,EBX
00404121  e8d9020000           CALL 0x004043ff
00404126  89e8                 MOV EAX,EBP
00404128  5d                   POP EBP
00404129  5f                   POP EDI
0040412a  5e                   POP ESI
0040412b  59                   POP ECX
0040412c  5b                   POP EBX
0040412d  c3                   RET

; ==== FUNCTION __GetThreadData_ entry=0040412e sig=undefined8 __watcall __GetThreadData_(undefined8 * __return_storage_ptr__, undefined4 param_1, uint param_2)
0040412e  53                   PUSH EBX
0040412f  51                   PUSH ECX
00404130  52                   PUSH EDX
00404131  31c0                 XOR EAX,EAX
00404133  e832f2ffff           CALL 0x0040336a
00404138  31db                 XOR EBX,EBX
0040413a  85c0                 TEST EAX,EAX
0040413c  740e                 JZ 0x0040414c
0040413e  8b15ec594000         MOV EDX,dword ptr [0x004059ec]
00404144  52                   PUSH EDX
00404145  e8da070000           CALL 0x00404924
0040414a  89c3                 MOV EBX,EAX
0040414c  85db                 TEST EBX,EBX
0040414e  750f                 JNZ 0x0040415f
00404150  ba01000000           MOV EDX,0x1
00404155  b808544000           MOV EAX,0x405408
0040415a  e8d0f6ffff           CALL 0x0040382f
0040415f  89d8                 MOV EAX,EBX
00404161  5a                   POP EDX
00404162  59                   POP ECX
00404163  5b                   POP EBX
00404164  c3                   RET

; ==== FUNCTION __AddThreadData_ entry=00404165 sig=undefined4 __watcall __AddThreadData_(undefined4 param_1, int param_2)
00404165  53                   PUSH EBX
00404166  51                   PUSH ECX
00404167  56                   PUSH ESI
00404168  89c6                 MOV ESI,EAX
0040416a  89d3                 MOV EBX,EDX
0040416c  ff151c5a4000         CALL dword ptr [0x00405a1c]
00404172  b901000000           MOV ECX,0x1
00404177  ba10000000           MOV EDX,0x10
0040417c  89c8                 MOV EAX,ECX
0040417e  e8b6000000           CALL 0x00404239
00404183  89c2                 MOV EDX,EAX
00404185  85c0                 TEST EAX,EAX
00404187  742f                 JZ 0x004041b8
00404189  89d8                 MOV EAX,EBX
0040418b  e858040000           CALL 0x004045e8
00404190  85c0                 TEST EAX,EAX
00404192  7409                 JZ 0x0040419d
00404194  89d0                 MOV EAX,EDX
00404196  e86be1ffff           CALL 0x00402306
0040419b  eb1b                 JMP 0x004041b8
0040419d  895a08               MOV dword ptr [EDX + 0x8],EBX
004041a0  897204               MOV dword ptr [EDX + 0x4],ESI
004041a3  8a4352               MOV AL,byte ptr [EBX + 0x52]
004041a6  89420c               MOV dword ptr [EDX + 0xc],EAX
004041a9  a1a0614000           MOV EAX,[0x004061a0]
004041ae  8915a0614000         MOV dword ptr [0x004061a0],EDX
004041b4  8902                 MOV dword ptr [EDX],EAX
004041b6  eb02                 JMP 0x004041ba
004041b8  31c9                 XOR ECX,ECX
004041ba  ff15205a4000         CALL dword ptr [0x00405a20]
004041c0  89c8                 MOV EAX,ECX
004041c2  5e                   POP ESI
004041c3  59                   POP ECX
004041c4  5b                   POP EBX
004041c5  c3                   RET

; ==== FUNCTION __RemoveThreadData_ entry=004041c6 sig=undefined __watcall __RemoveThreadData_(undefined4 param_1, undefined4 param_2)
004041c6  53                   PUSH EBX
004041c7  51                   PUSH ECX
004041c8  52                   PUSH EDX
004041c9  89c1                 MOV ECX,EAX
004041cb  ff151c5a4000         CALL dword ptr [0x00405a1c]
004041d1  bba0614000           MOV EBX,0x4061a0
004041d6  8b15a0614000         MOV EDX,dword ptr [0x004061a0]
004041dc  eb24                 JMP 0x00404202
004041de  3b4a04               CMP ECX,dword ptr [EDX + 0x4]
004041e1  751b                 JNZ 0x004041fe
004041e3  837a0c00             CMP dword ptr [EDX + 0xc],0x0
004041e7  7408                 JZ 0x004041f1
004041e9  8b4208               MOV EAX,dword ptr [EDX + 0x8]
004041ec  e815e1ffff           CALL 0x00402306
004041f1  8b02                 MOV EAX,dword ptr [EDX]
004041f3  8903                 MOV dword ptr [EBX],EAX
004041f5  89d0                 MOV EAX,EDX
004041f7  e80ae1ffff           CALL 0x00402306
004041fc  eb08                 JMP 0x00404206
004041fe  89d3                 MOV EBX,EDX
00404200  8b12                 MOV EDX,dword ptr [EDX]
00404202  85d2                 TEST EDX,EDX
00404204  75d8                 JNZ 0x004041de
00404206  ff15205a4000         CALL dword ptr [0x00405a20]
0040420c  5a                   POP EDX
0040420d  59                   POP ECX
0040420e  5b                   POP EBX
0040420f  c3                   RET

; ==== FUNCTION __FreeThreadDataList_ entry=00404210 sig=undefined __watcall __FreeThreadDataList_(void)
00404210  53                   PUSH EBX
00404211  51                   PUSH ECX
00404212  52                   PUSH EDX
00404213  8b15a0614000         MOV EDX,dword ptr [0x004061a0]
00404219  85d2                 TEST EDX,EDX
0040421b  74ef                 JZ 0x0040420c
0040421d  8b4a0c               MOV ECX,dword ptr [EDX + 0xc]
00404220  8b1a                 MOV EBX,dword ptr [EDX]
00404222  85c9                 TEST ECX,ECX
00404224  7408                 JZ 0x0040422e
00404226  8b4208               MOV EAX,dword ptr [EDX + 0x8]
00404229  e8d8e0ffff           CALL 0x00402306
0040422e  89d0                 MOV EAX,EDX
00404230  e8d1e0ffff           CALL 0x00402306
00404235  89da                 MOV EDX,EBX
00404237  ebe0                 JMP 0x00404219

; ==== FUNCTION calloc_ entry=00404239 sig=undefined __watcall calloc_(undefined4 param_1, undefined4 param_2)
00404239  53                   PUSH EBX
0040423a  0fafc2               IMUL EAX,EDX
0040423d  89c3                 MOV EBX,EAX
0040423f  e8c7d3ffff           CALL 0x0040160b
00404244  85c0                 TEST EAX,EAX
00404246  7407                 JZ 0x0040424f
00404248  31d2                 XOR EDX,EDX
0040424a  e861f4ffff           CALL 0x004036b0
0040424f  5b                   POP EBX
00404250  c3                   RET

; ==== FUNCTION __FiniThreadProcessing_ entry=00404251 sig=undefined __watcall __FiniThreadProcessing_(void)
00404251  e9baffffff           JMP 0x00404210
; undefined 10 bytes at 00404256

; ==== FUNCTION __STOSB entry=00404260 sig=undefined __watcall __STOSB(uint param_1, uint param_2)
00404260  09c9                 OR ECX,ECX
00404262  742c                 JZ 0x00404290
00404264  3810                 CMP byte ptr [EAX],DL
00404266  a803                 TEST AL,0x3
00404268  7409                 JZ 0x00404273
0040426a  8810                 MOV byte ptr [EAX],DL
0040426c  40                   INC EAX
0040426d  c1ca08               ROR EDX,0x8
00404270  49                   DEC ECX
00404271  75f3                 JNZ 0x00404266
00404273  51                   PUSH ECX
00404274  c1e902               SHR ECX,0x2
00404277  e81b000000           CALL 0x00404297
0040427c  59                   POP ECX
0040427d  83e103               AND ECX,0x3
00404280  740e                 JZ 0x00404290
00404282  8810                 MOV byte ptr [EAX],DL
00404284  49                   DEC ECX
00404285  7409                 JZ 0x00404290
00404287  887001               MOV byte ptr [EAX + 0x1],DH
0040428a  49                   DEC ECX
0040428b  7403                 JZ 0x00404290
0040428d  885002               MOV byte ptr [EAX + 0x2],DL
00404290  c3                   RET
; undefined 6 bytes at 00404291

; ==== FUNCTION __STOSD entry=00404297 sig=undefined __watcall __STOSD(uint param_1, undefined4 param_2)
00404297  09c9                 OR ECX,ECX
00404299  7467                 JZ 0x00404302
0040429b  a81f                 TEST AL,0x1f
0040429d  7408                 JZ 0x004042a7
0040429f  8910                 MOV dword ptr [EAX],EDX
004042a1  8d4004               LEA EAX,[EAX + 0x4]
004042a4  49                   DEC ECX
004042a5  75f4                 JNZ 0x0040429b
004042a7  51                   PUSH ECX
004042a8  c1e902               SHR ECX,0x2
004042ab  743a                 JZ 0x004042e7
004042ad  49                   DEC ECX
004042ae  7429                 JZ 0x004042d9
004042b0  8910                 MOV dword ptr [EAX],EDX
004042b2  895004               MOV dword ptr [EAX + 0x4],EDX
004042b5  49                   DEC ECX
004042b6  895008               MOV dword ptr [EAX + 0x8],EDX
004042b9  89500c               MOV dword ptr [EAX + 0xc],EDX
004042bc  7418                 JZ 0x004042d6
004042be  385020               CMP byte ptr [EAX + 0x20],DL
004042c1  895010               MOV dword ptr [EAX + 0x10],EDX
004042c4  895014               MOV dword ptr [EAX + 0x14],EDX
004042c7  49                   DEC ECX
004042c8  895018               MOV dword ptr [EAX + 0x18],EDX
004042cb  89501c               MOV dword ptr [EAX + 0x1c],EDX
004042ce  8d4020               LEA EAX,[EAX + 0x20]
004042d1  75dd                 JNZ 0x004042b0
004042d3  8d40f0               LEA EAX,[EAX + -0x10]
004042d6  8d4010               LEA EAX,[EAX + 0x10]
004042d9  8910                 MOV dword ptr [EAX],EDX
004042db  895004               MOV dword ptr [EAX + 0x4],EDX
004042de  895008               MOV dword ptr [EAX + 0x8],EDX
004042e1  89500c               MOV dword ptr [EAX + 0xc],EDX
004042e4  8d4010               LEA EAX,[EAX + 0x10]
004042e7  59                   POP ECX
004042e8  83e103               AND ECX,0x3
004042eb  7415                 JZ 0x00404302
004042ed  8910                 MOV dword ptr [EAX],EDX
004042ef  8d4004               LEA EAX,[EAX + 0x4]
004042f2  49                   DEC ECX
004042f3  740d                 JZ 0x00404302
004042f5  8910                 MOV dword ptr [EAX],EDX
004042f7  8d4004               LEA EAX,[EAX + 0x4]
004042fa  49                   DEC ECX
004042fb  7405                 JZ 0x00404302
004042fd  8910                 MOV dword ptr [EAX],EDX
004042ff  8d4004               LEA EAX,[EAX + 0x4]
00404302  c3                   RET

; ==== FUNCTION __EnterWVIDEO_ entry=00404303 sig=undefined4 __watcall __EnterWVIDEO_(undefined4 param_1, undefined2 param_2)
00404303  803de05c400000       CMP byte ptr [0x00405ce0],0x0
0040430a  741a                 JZ 0x00404326
0040430c  81e2ffff0000         AND EDX,0xffff
00404312  52                   PUSH EDX
00404313  50                   PUSH EAX
00404314  cc                   INT3

; ==== FUNCTION thunk_FUN_0040431d entry=00404315 sig=undefined4 __watcall thunk_FUN_0040431d(void)
00404315  eb06                 JMP 0x0040431d

; ==== FUNCTION FUN_00404317 entry=00404317 sig=undefined4 __watcall FUN_00404317(void)
00404317  57                   PUSH EDI
00404318  56                   PUSH ESI
00404319  49                   DEC ECX
0040431a  44                   INC ESP
0040431b  45                   INC EBP
0040431c  4f                   DEC EDI

; ==== FUNCTION FUN_0040431d entry=0040431d sig=undefined4 __watcall FUN_0040431d(void)
0040431d  b801000000           MOV EAX,0x1
00404322  83c408               ADD ESP,0x8
00404325  c3                   RET
00404326  31c0                 XOR EAX,EAX
00404328  c3                   RET

; ==== FUNCTION strncat_ entry=00404329 sig=undefined __watcall strncat_(undefined4 param_1, char * param_2)
00404329  51                   PUSH ECX

; ==== FUNCTION FUN_0040432a entry=0040432a sig=undefined __watcall FUN_0040432a(undefined4 param_1, char * param_2)
0040432a  56                   PUSH ESI
0040432b  57                   PUSH EDI
0040432c  55                   PUSH EBP
0040432d  89c5                 MOV EBP,EAX
0040432f  89d6                 MOV ESI,EDX
00404331  b9ffffffff           MOV ECX,0xffffffff
00404336  89ef                 MOV EDI,EBP
00404338  30c0                 XOR AL,AL
0040433a  06                   PUSH ES
0040433b  e30b                 JECXZ 0x00404348
0040433d  8cda                 MOV EDX,DS
0040433f  8ec2                 MOV EDX,ES
00404341  f2ae                 SCASB.REPNE ES:EDI
00404343  7503                 JNZ 0x00404348
00404345  4f                   DEC EDI
00404346  66a989cf             TEST AX,0xcf89
0040434a  07                   POP ES
0040434b  89f8                 MOV EAX,EDI
0040434d  85db                 TEST EBX,EBX
0040434f  740d                 JZ 0x0040435e
00404351  8a16                 MOV DL,byte ptr [ESI]
00404353  8810                 MOV byte ptr [EAX],DL
00404355  84d2                 TEST DL,DL
00404357  7405                 JZ 0x0040435e
00404359  40                   INC EAX
0040435a  46                   INC ESI
0040435b  4b                   DEC EBX
0040435c  ebef                 JMP 0x0040434d
0040435e  c60000               MOV byte ptr [EAX],0x0
00404361  89e8                 MOV EAX,EBP
00404363  5d                   POP EBP
00404364  5f                   POP EDI
00404365  5e                   POP ESI
00404366  59                   POP ECX
00404367  c3                   RET

; ==== FUNCTION strncpy_ entry=00404368 sig=undefined __watcall strncpy_(undefined4 param_1, char * param_2)
00404368  51                   PUSH ECX
00404369  56                   PUSH ESI
0040436a  89c6                 MOV ESI,EAX
0040436c  eb0b                 JMP 0x00404379
0040436e  8a0a                 MOV CL,byte ptr [EDX]
00404370  84c9                 TEST CL,CL
00404372  7409                 JZ 0x0040437d
00404374  42                   INC EDX
00404375  4b                   DEC EBX
00404376  8808                 MOV byte ptr [EAX],CL
00404378  40                   INC EAX
00404379  85db                 TEST EBX,EBX
0040437b  75f1                 JNZ 0x0040436e
0040437d  85db                 TEST EBX,EBX
0040437f  7407                 JZ 0x00404388
00404381  4b                   DEC EBX
00404382  c60000               MOV byte ptr [EAX],0x0
00404385  40                   INC EAX
00404386  ebf5                 JMP 0x0040437d
00404388  89f0                 MOV EAX,ESI
0040438a  5e                   POP ESI
0040438b  59                   POP ECX
0040438c  c3                   RET
; undefined 1 bytes at 0040438d

; ==== FUNCTION __init_80x87 entry=0040438e sig=ushort __watcall __init_80x87(void)
0040438e  6650                 PUSH AX
00404390  9bdbe3               FINIT
00404393  d9e8                 FLD1
00404395  d9ee                 FLDZ
00404397  def9                 FDIVP
00404399  d9c0                 FLD ST0
0040439b  d9e0                 FCHS
0040439d  ded9                 FCOMPP
0040439f  dfe0                 FNSTSW AX
004043a1  b002                 MOV AL,0x2
004043a3  9e                   SAHF
004043a4  7402                 JZ 0x004043a8
004043a6  b003                 MOV AL,0x3
004043a8  9bdbe3               FINIT
004043ab  d92c24               FLDCW word ptr [ESP]
004043ae  66870424             XCHG word ptr [ESP],AX
004043b2  6658                 POP AX
004043b4  c3                   RET

; ==== FUNCTION isatty_ entry=004043b5 sig=longlong __watcall isatty_(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
004043b5  53                   PUSH EBX
004043b6  51                   PUSH ECX
004043b7  52                   PUSH EDX
004043b8  89c3                 MOV EBX,EAX
004043ba  89c2                 MOV EDX,EAX
004043bc  a138604000           MOV EAX,[0x00406038]
004043c1  8b1490               MOV EDX,dword ptr [EAX + EDX*0x4]
004043c4  89d8                 MOV EAX,EBX
004043c6  ff15f4594000         CALL dword ptr [0x004059f4]
004043cc  52                   PUSH EDX
004043cd  e828050000           CALL 0x004048fa
004043d2  83f802               CMP EAX,0x2
004043d5  7511                 JNZ 0x004043e8
004043d7  89d8                 MOV EAX,EBX
004043d9  ff15f8594000         CALL dword ptr [0x004059f8]
004043df  b801000000           MOV EAX,0x1
004043e4  5a                   POP EDX
004043e5  59                   POP ECX
004043e6  5b                   POP EBX
004043e7  c3                   RET
004043e8  89d8                 MOV EAX,EBX
004043ea  ff15f8594000         CALL dword ptr [0x004059f8]
004043f0  31c0                 XOR EAX,EAX
004043f2  5a                   POP EDX
004043f3  59                   POP ECX
004043f4  5b                   POP EBX
004043f5  c3                   RET

; ==== FUNCTION _nmsize_ entry=004043f6 sig=int __watcall _nmsize_(void)
004043f6  8b40fc               MOV EAX,dword ptr [EAX + -0x4]
004043f9  24fe                 AND AL,0xfe
004043fb  83e804               SUB EAX,0x4
004043fe  c3                   RET

; ==== FUNCTION _nexpand_ entry=004043ff sig=undefined __watcall _nexpand_(void)
004043ff  53                   PUSH EBX
00404400  51                   PUSH ECX
00404401  56                   PUSH ESI
00404402  83ec04               SUB ESP,0x4
00404405  89c6                 MOV ESI,EAX
00404407  89d3                 MOV EBX,EDX
00404409  ff150c5a4000         CALL dword ptr [0x00405a0c]
0040440f  b8d8594000           MOV EAX,0x4059d8
00404414  8cda                 MOV EDX,DS
00404416  31c0                 XOR EAX,EAX
00404418  89e1                 MOV ECX,ESP
0040441a  6689d0               MOV AX,DX
0040441d  89f2                 MOV EDX,ESI
0040441f  e815000000           CALL 0x00404439
00404424  85c0                 TEST EAX,EAX
00404426  0f859c010000         JNZ 0x004045c8
0040442c  ff15145a4000         CALL dword ptr [0x00405a14]
00404432  89f0                 MOV EAX,ESI
00404434  e997010000           JMP 0x004045d0

; ==== FUNCTION __HeapManager_expand_ entry=00404439 sig=undefined4 __watcall __HeapManager_expand_(uint * param_1, uint param_2)
00404439  56                   PUSH ESI
0040443a  57                   PUSH EDI
0040443b  55                   PUSH EBP
0040443c  83ec0c               SUB ESP,0xc
0040443f  50                   PUSH EAX
00404440  89d7                 MOV EDI,EDX
00404442  8d4307               LEA EAX,[EBX + 0x7]
00404445  24fc                 AND AL,0xfc
00404447  39d8                 CMP EAX,EBX
00404449  7305                 JNC 0x00404450
0040444b  b8ffffffff           MOV EAX,0xffffffff
00404450  83f80c               CMP EAX,0xc
00404453  7305                 JNC 0x0040445a
00404455  b80c000000           MOV EAX,0xc
0040445a  8d57fc               LEA EDX,[EDI + -0x4]
0040445d  89542404             MOV dword ptr [ESP + 0x4],EDX
00404461  8b12                 MOV EDX,dword ptr [EDX]
00404463  80e2fe               AND DL,0xfe
00404466  39d0                 CMP EAX,EDX
00404468  0f86f9000000         JBE 0x00404567
0040446e  8b5c2404             MOV EBX,dword ptr [ESP + 0x4]
00404472  29d0                 SUB EAX,EDX
00404474  01d3                 ADD EBX,EDX
00404476  8901                 MOV dword ptr [ECX],EAX
00404478  8b2b                 MOV EBP,dword ptr [EBX]
0040447a  83fdff               CMP EBP,-0x1
0040447d  750a                 JNZ 0x00404489
0040447f  bd02000000           MOV EBP,0x2
00404484  e936010000           JMP 0x004045bf
00404489  f7c501000000         TEST EBP,0x1
0040448f  0f85cb000000         JNZ 0x00404560
00404495  8b4308               MOV EAX,dword ptr [EBX + 0x8]
00404498  89442408             MOV dword ptr [ESP + 0x8],EAX
0040449c  8b4304               MOV EAX,dword ptr [EBX + 0x4]
0040449f  8cda                 MOV EDX,DS
004044a1  8944240c             MOV dword ptr [ESP + 0xc],EAX
004044a5  b8d8594000           MOV EAX,0x4059d8
004044aa  663b1424             CMP DX,word ptr [ESP]
004044ae  751a                 JNZ 0x004044ca
004044b0  8b35d8594000         MOV ESI,dword ptr [0x004059d8]
004044b6  eb0b                 JMP 0x004044c3
004044b8  39fe                 CMP ESI,EDI
004044ba  7704                 JA 0x004044c0
004044bc  39d7                 CMP EDI,EDX
004044be  720a                 JC 0x004044ca
004044c0  8b7608               MOV ESI,dword ptr [ESI + 0x8]
004044c3  8b5608               MOV EDX,dword ptr [ESI + 0x8]
004044c6  85d2                 TEST EDX,EDX
004044c8  75ee                 JNZ 0x004044b8
004044ca  8b560c               MOV EDX,dword ptr [ESI + 0xc]
004044cd  39d3                 CMP EBX,EDX
004044cf  7506                 JNZ 0x004044d7
004044d1  8b4204               MOV EAX,dword ptr [EDX + 0x4]
004044d4  89460c               MOV dword ptr [ESI + 0xc],EAX
004044d7  3b29                 CMP EBP,dword ptr [ECX]
004044d9  720b                 JC 0x004044e6
004044db  89e8                 MOV EAX,EBP
004044dd  8b11                 MOV EDX,dword ptr [ECX]
004044df  29d0                 SUB EAX,EDX
004044e1  83f80c               CMP EAX,0xc
004044e4  7334                 JNC 0x0040451a
004044e6  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
004044ea  8b542408             MOV EDX,dword ptr [ESP + 0x8]
004044ee  895008               MOV dword ptr [EAX + 0x8],EDX
004044f1  89d0                 MOV EAX,EDX
004044f3  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
004044f7  895004               MOV dword ptr [EAX + 0x4],EDX
004044fa  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004044fe  0128                 ADD dword ptr [EAX],EBP
00404500  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
00404503  48                   DEC EAX
00404504  30d2                 XOR DL,DL
00404506  89461c               MOV dword ptr [ESI + 0x1c],EAX
00404509  881529604000         MOV byte ptr [0x00406029],DL
0040450f  8b11                 MOV EDX,dword ptr [ECX]
00404511  39d5                 CMP EBP,EDX
00404513  7240                 JC 0x00404555
00404515  e9a3000000           JMP 0x004045bd
0040451a  01d3                 ADD EBX,EDX
0040451c  8903                 MOV dword ptr [EBX],EAX
0040451e  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00404522  894304               MOV dword ptr [EBX + 0x4],EAX
00404525  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00404529  894308               MOV dword ptr [EBX + 0x8],EAX
0040452c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00404530  895808               MOV dword ptr [EAX + 0x8],EBX
00404533  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00404537  895804               MOV dword ptr [EAX + 0x4],EBX
0040453a  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040453e  8b01                 MOV EAX,dword ptr [ECX]
00404540  8b3a                 MOV EDI,dword ptr [EDX]
00404542  31ed                 XOR EBP,EBP
00404544  01c7                 ADD EDI,EAX
00404546  30e4                 XOR AH,AH
00404548  893a                 MOV dword ptr [EDX],EDI
0040454a  882529604000         MOV byte ptr [0x00406029],AH
00404550  e96a000000           JMP 0x004045bf
00404555  89d0                 MOV EAX,EDX
00404557  29e8                 SUB EAX,EBP
00404559  01eb                 ADD EBX,EBP
0040455b  e916ffffff           JMP 0x00404476
00404560  bd01000000           MOV EBP,0x1
00404565  eb58                 JMP 0x004045bf
00404567  29c2                 SUB EDX,EAX
00404569  83fa0c               CMP EDX,0xc
0040456c  724f                 JC 0x004045bd
0040456e  89c3                 MOV EBX,EAX
00404570  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00404574  80cb01               OR BL,0x1
00404577  80ca01               OR DL,0x1
0040457a  8919                 MOV dword ptr [ECX],EBX
0040457c  8d1c01               LEA EBX,[ECX + EAX*0x1]
0040457f  b8d8594000           MOV EAX,0x4059d8
00404584  895c2404             MOV dword ptr [ESP + 0x4],EBX
00404588  8913                 MOV dword ptr [EBX],EDX
0040458a  8cda                 MOV EDX,DS
0040458c  8b1c24               MOV EBX,dword ptr [ESP]
0040458f  6639da               CMP DX,BX
00404592  751a                 JNZ 0x004045ae
00404594  8b35d8594000         MOV ESI,dword ptr [0x004059d8]
0040459a  eb0b                 JMP 0x004045a7
0040459c  39fe                 CMP ESI,EDI
0040459e  7704                 JA 0x004045a4
004045a0  39cf                 CMP EDI,ECX
004045a2  720a                 JC 0x004045ae
004045a4  8b7608               MOV ESI,dword ptr [ESI + 0x8]
004045a7  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
004045aa  85c9                 TEST ECX,ECX
004045ac  75ee                 JNZ 0x0040459c
004045ae  ff4618               INC dword ptr [ESI + 0x18]
004045b1  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004045b5  83c004               ADD EAX,0x4
004045b8  e849ddffff           CALL 0x00402306
004045bd  31ed                 XOR EBP,EBP
004045bf  89e8                 MOV EAX,EBP
004045c1  83c410               ADD ESP,0x10
004045c4  5d                   POP EBP
004045c5  5f                   POP EDI
004045c6  5e                   POP ESI
004045c7  c3                   RET
004045c8  ff15145a4000         CALL dword ptr [0x00405a14]
004045ce  31c0                 XOR EAX,EAX
004045d0  83c404               ADD ESP,0x4
004045d3  5e                   POP ESI
004045d4  59                   POP ECX
004045d5  5b                   POP EBX
004045d6  c3                   RET

; ==== FUNCTION FUN_004045d7 entry=004045d7 sig=undefined4 __watcall FUN_004045d7(void)
004045d7  31c0                 XOR EAX,EAX
004045d9  c3                   RET

; ==== FUNCTION FUN_004045da entry=004045da sig=undefined __watcall FUN_004045da(void)
004045da  ff15ec5c4000         CALL dword ptr [0x00405cec]
004045e0  c3                   RET

; ==== FUNCTION _endthread_ entry=004045e1 sig=undefined __watcall _endthread_(void)
004045e1  ff15f05c4000         CALL dword ptr [0x00405cf0]
004045e7  c3                   RET

; ==== FUNCTION __initthread_ entry=004045e8 sig=undefined __watcall __initthread_(void)
004045e8  ff15f45c4000         CALL dword ptr [0x00405cf4]
004045ee  c3                   RET

; ==== FUNCTION __RegisterThreadData_ entry=004045ef sig=undefined __watcall __RegisterThreadData_(undefined4 param_1, undefined4 * param_2)
004045ef  51                   PUSH ECX
004045f0  56                   PUSH ESI
004045f1  85c0                 TEST EAX,EAX
004045f3  7410                 JZ 0x00404605
004045f5  8b08                 MOV ECX,dword ptr [EAX]
004045f7  8b35ec5c4000         MOV ESI,dword ptr [0x00405cec]
004045fd  890dec5c4000         MOV dword ptr [0x00405cec],ECX
00404603  8930                 MOV dword ptr [EAX],ESI
00404605  85d2                 TEST EDX,EDX
00404607  740f                 JZ 0x00404618
00404609  8b02                 MOV EAX,dword ptr [EDX]
0040460b  8b0df05c4000         MOV ECX,dword ptr [0x00405cf0]
00404611  a3f05c4000           MOV [0x00405cf0],EAX
00404616  890a                 MOV dword ptr [EDX],ECX
00404618  85db                 TEST EBX,EBX
0040461a  740f                 JZ 0x0040462b
0040461c  8b03                 MOV EAX,dword ptr [EBX]
0040461e  8b15f45c4000         MOV EDX,dword ptr [0x00405cf4]
00404624  a3f45c4000           MOV [0x00405cf4],EAX
00404629  8913                 MOV dword ptr [EBX],EDX
0040462b  5e                   POP ESI
0040462c  59                   POP ECX
0040462d  c3                   RET

; ==== FUNCTION _begin_thread_helper entry=0040462e sig=undefined __watcall _begin_thread_helper(undefined4 * param_1)
0040462e  56                   PUSH ESI
0040462f  57                   PUSH EDI
00404630  55                   PUSH EBP
00404631  89e5                 MOV EBP,ESP
00404633  83ec10               SUB ESP,0x10
00404636  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00404639  8b01                 MOV EAX,dword ptr [ECX]
0040463b  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040463e  8b4114               MOV EAX,dword ptr [ECX + 0x14]
00404641  8b151c604000         MOV EDX,dword ptr [0x0040601c]
00404647  8b00                 MOV EAX,dword ptr [EAX]
00404649  8b7904               MOV EDI,dword ptr [ECX + 0x4]
0040464c  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040464f  85d2                 TEST EDX,EDX
00404651  7531                 JNZ 0x00404684
00404653  a1185b4000           MOV EAX,[0x00405b18]
00404658  83c003               ADD EAX,0x3
0040465b  24fc                 AND AL,0xfc
0040465d  29c4                 SUB ESP,EAX
0040465f  89e6                 MOV ESI,ESP
00404661  8b1d185b4000         MOV EBX,dword ptr [0x00405b18]
00404667  89f0                 MOV EAX,ESI
00404669  e842f0ffff           CALL 0x004036b0
0040466e  89f0                 MOV EAX,ESI
00404670  e8f5ecffff           CALL 0x0040336a
00404675  85c0                 TEST EAX,EAX
00404677  750b                 JNZ 0x00404684
00404679  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
0040467c  52                   PUSH EDX
0040467d  e8ea020000           CALL 0x0040496c
00404682  eb50                 JMP 0x004046d4
00404684  8b5dfc               MOV EBX,dword ptr [EBP + -0x4]
00404687  ff15f0594000         CALL dword ptr [0x004059f0]
0040468d  8998de000000         MOV dword ptr [EAX + 0xde],EBX
00404693  8b590c               MOV EBX,dword ptr [ECX + 0xc]
00404696  85db                 TEST EBX,EBX
00404698  7411                 JZ 0x004046ab
0040469a  89e0                 MOV EAX,ESP
0040469c  2b410c               SUB EAX,dword ptr [ECX + 0xc]
0040469f  05ff0f0000           ADD EAX,0xfff
004046a4  30c0                 XOR AL,AL
004046a6  80e4f0               AND AH,0xf0
004046a9  89c3                 MOV EBX,EAX
004046ab  ff15f0594000         CALL dword ptr [0x004059f0]
004046b1  8918                 MOV dword ptr [EAX],EBX
004046b3  8b4110               MOV EAX,dword ptr [ECX + 0x10]
004046b6  50                   PUSH EAX
004046b7  e838020000           CALL 0x004048f4
004046bc  8d45f0               LEA EAX,[EBP + -0x10]
004046bf  e864e8ffff           CALL 0x00402f28
004046c4  ff15305a4000         CALL dword ptr [0x00405a30]
004046ca  89f8                 MOV EAX,EDI
004046cc  ff55f8               CALL dword ptr [EBP + -0x8]
004046cf  e80dffffff           CALL 0x004045e1
004046d4  89ec                 MOV ESP,EBP
004046d6  5d                   POP EBP
004046d7  5f                   POP EDI
004046d8  5e                   POP ESI
004046d9  c3                   RET

; ==== FUNCTION __CBeginThread_ entry=004046da sig=DWORD __watcall __CBeginThread_(undefined4 param_1)
004046da  56                   PUSH ESI
004046db  57                   PUSH EDI
004046dc  06                   PUSH ES
004046dd  55                   PUSH EBP
004046de  83ec40               SUB ESP,0x40
004046e1  89c6                 MOV ESI,EAX
004046e3  89dd                 MOV EBP,EBX
004046e5  8b15ec594000         MOV EDX,dword ptr [0x004059ec]
004046eb  83faff               CMP EDX,-0x1
004046ee  7515                 JNZ 0x00404705
004046f0  e829ecffff           CALL 0x0040331e
004046f5  85c0                 TEST EAX,EAX
004046f7  7507                 JNZ 0x00404700
004046f9  89d0                 MOV EAX,EDX
004046fb  e9a6000000           JMP 0x004047a6
00404700  e829edffff           CALL 0x0040342e
00404705  89e7                 MOV EDI,ESP
00404707  81c5ff0f0000         ADD EBP,0xfff
0040470d  89742420             MOV dword ptr [ESP + 0x20],ESI
00404711  894c2424             MOV dword ptr [ESP + 0x24],ECX
00404715  e8d4010000           CALL 0x004048ee
0040471a  89442428             MOV dword ptr [ESP + 0x28],EAX
0040471e  8cd8                 MOV EAX,DS
00404720  81e500f0ffff         AND EBP,0xfffff000
00404726  8ec0                 MOV EAX,ES
00404728  be30544000           MOV ESI,0x405430
0040472d  bb10000000           MOV EBX,0x10
00404732  896c242c             MOV dword ptr [ESP + 0x2c],EBP
00404736  a5                   MOVSD ES:EDI,ESI
00404737  a5                   MOVSD ES:EDI,ESI
00404738  a4                   MOVSB ES:EDI,ESI
00404739  e8f8010000           CALL 0x00404936
0040473e  8d542408             LEA EDX,[ESP + 0x8]
00404742  e800010000           CALL 0x00404847
00404747  89e0                 MOV EAX,ESP
00404749  50                   PUSH EAX
0040474a  6a00                 PUSH 0x0
0040474c  6a00                 PUSH 0x0
0040474e  6a00                 PUSH 0x0
00404750  e893010000           CALL 0x004048e8
00404755  89442430             MOV dword ptr [ESP + 0x30],EAX
00404759  8d442438             LEA EAX,[ESP + 0x38]
0040475d  89442434             MOV dword ptr [ESP + 0x34],EAX
00404761  8d44243c             LEA EAX,[ESP + 0x3c]
00404765  50                   PUSH EAX
00404766  6a00                 PUSH 0x0
00404768  8d442428             LEA EAX,[ESP + 0x28]
0040476c  50                   PUSH EAX
0040476d  682e464000           PUSH 0x40462e
00404772  55                   PUSH EBP
00404773  6a00                 PUSH 0x0
00404775  e868010000           CALL 0x004048e2
0040477a  89442438             MOV dword ptr [ESP + 0x38],EAX
0040477e  85c0                 TEST EAX,EAX
00404780  750a                 JNZ 0x0040478c
00404782  c744243cffffffff     MOV dword ptr [ESP + 0x3c],0xffffffff
0040478a  eb0c                 JMP 0x00404798
0040478c  6aff                 PUSH -0x1
0040478e  8b5c2434             MOV EBX,dword ptr [ESP + 0x34]
00404792  53                   PUSH EBX
00404793  e8da010000           CALL 0x00404972
00404798  8b742430             MOV ESI,dword ptr [ESP + 0x30]
0040479c  56                   PUSH ESI
0040479d  e8ca010000           CALL 0x0040496c
004047a2  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
004047a6  83c440               ADD ESP,0x40
004047a9  5d                   POP EBP
004047aa  07                   POP ES
004047ab  5f                   POP EDI
004047ac  5e                   POP ESI
004047ad  c3                   RET

; ==== FUNCTION __CEndThread_ entry=004047ae sig=undefined __watcall __CEndThread_(undefined4 param_1, undefined4 param_2)
004047ae  51                   PUSH ECX
004047af  52                   PUSH EDX
004047b0  ff15345a4000         CALL dword ptr [0x00405a34]
004047b6  e8abe7ffff           CALL 0x00402f66
004047bb  833d1c60400000       CMP dword ptr [0x0040601c],0x0
004047c2  750a                 JNZ 0x004047ce
004047c4  b801000000           MOV EAX,0x1
004047c9  e8e9ebffff           CALL 0x004033b7
004047ce  6a00                 PUSH 0x0
004047d0  e807010000           CALL 0x004048dc
004047d5  5a                   POP EDX
004047d6  59                   POP ECX
004047d7  c3                   RET
004047d8  ds "0123456789abcdefghijklmnopqrstuvwxyz"

; ==== FUNCTION utoa_ entry=004047fd sig=char * __watcall utoa_(undefined4 param_1, char * param_2)
004047fd  51                   PUSH ECX
004047fe  56                   PUSH ESI
004047ff  57                   PUSH EDI
00404800  55                   PUSH EBP
00404801  83ec28               SUB ESP,0x28
00404804  89d5                 MOV EBP,EDX
00404806  89df                 MOV EDI,EBX
00404808  89d6                 MOV ESI,EDX
0040480a  30d2                 XOR DL,DL
0040480c  8d4c2401             LEA ECX,[ESP + 0x1]
00404810  881424               MOV byte ptr [ESP],DL
00404813  8d5c2424             LEA EBX,[ESP + 0x24]
00404817  897c2424             MOV dword ptr [ESP + 0x24],EDI
0040481b  31d2                 XOR EDX,EDX
0040481d  f733                 DIV dword ptr [EBX]
0040481f  8903                 MOV dword ptr [EBX],EAX
00404821  2e8a82d8474000       MOV AL,byte ptr CS:[EDX + 0x4047d8]
00404828  8801                 MOV byte ptr [ECX],AL
0040482a  8b442424             MOV EAX,dword ptr [ESP + 0x24]
0040482e  41                   INC ECX
0040482f  85c0                 TEST EAX,EAX
00404831  75e0                 JNZ 0x00404813
00404833  49                   DEC ECX
00404834  8a01                 MOV AL,byte ptr [ECX]
00404836  8806                 MOV byte ptr [ESI],AL
00404838  46                   INC ESI
00404839  84c0                 TEST AL,AL
0040483b  75f6                 JNZ 0x00404833
0040483d  89e8                 MOV EAX,EBP
0040483f  83c428               ADD ESP,0x28
00404842  5d                   POP EBP
00404843  5f                   POP EDI
00404844  5e                   POP ESI
00404845  59                   POP ECX
00404846  c3                   RET

; ==== FUNCTION ltoa_ entry=00404847 sig=undefined4 __watcall ltoa_(undefined4 param_1, char * param_2)
00404847  51                   PUSH ECX
00404848  89d1                 MOV ECX,EDX
0040484a  83fb0a               CMP EBX,0xa
0040484d  750a                 JNZ 0x00404859
0040484f  85c0                 TEST EAX,EAX
00404851  7d06                 JGE 0x00404859
00404853  f7d8                 NEG EAX
00404855  c6022d               MOV byte ptr [EDX],0x2d
00404858  42                   INC EDX
00404859  e89fffffff           CALL 0x004047fd
0040485e  89c8                 MOV EAX,ECX
00404860  59                   POP ECX
00404861  c3                   RET
; undefined 2 bytes at 00404862

; ==== FUNCTION USER32.DLL::DefWindowProcA entry=00404864 sig=LRESULT __stdcall DefWindowProcA(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
00404864  ff25dc704000         JMP dword ptr [0x004070dc]

; ==== FUNCTION USER32.DLL::PostQuitMessage entry=0040486a sig=void __stdcall PostQuitMessage(int nExitCode)
0040486a  ff2500714000         JMP dword ptr [0x00407100]

; ==== FUNCTION USER32.DLL::DestroyWindow entry=00404870 sig=BOOL __stdcall DestroyWindow(HWND hWnd)
00404870  ff25e0704000         JMP dword ptr [0x004070e0]

; ==== FUNCTION USER32.DLL::EndPaint entry=00404876 sig=BOOL __stdcall EndPaint(HWND hWnd, PAINTSTRUCT * lpPaint)
00404876  ff25e8704000         JMP dword ptr [0x004070e8]

; ==== FUNCTION USER32.DLL::BeginPaint entry=0040487c sig=HDC __stdcall BeginPaint(HWND hWnd, LPPAINTSTRUCT lpPaint)
0040487c  ff25d4704000         JMP dword ptr [0x004070d4]

; ==== FUNCTION USER32.DLL::SetCursor entry=00404882 sig=HCURSOR __stdcall SetCursor(HCURSOR hCursor)
00404882  ff250c714000         JMP dword ptr [0x0040710c]

; ==== FUNCTION USER32.DLL::SendMessageA entry=00404888 sig=LRESULT __stdcall SendMessageA(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
00404888  ff2508714000         JMP dword ptr [0x00407108]

; ==== FUNCTION USER32.DLL::DispatchMessageA entry=0040488e sig=LRESULT __stdcall DispatchMessageA(MSG * lpMsg)
0040488e  ff25e4704000         JMP dword ptr [0x004070e4]

; ==== FUNCTION USER32.DLL::TranslateMessage entry=00404894 sig=BOOL __stdcall TranslateMessage(MSG * lpMsg)
00404894  ff2518714000         JMP dword ptr [0x00407118]

; ==== FUNCTION USER32.DLL::TranslateAcceleratorA entry=0040489a sig=int __stdcall TranslateAcceleratorA(HWND hWnd, HACCEL hAccTable, LPMSG lpMsg)
0040489a  ff2514714000         JMP dword ptr [0x00407114]

; ==== FUNCTION USER32.DLL::PeekMessageA entry=004048a0 sig=BOOL __stdcall PeekMessageA(LPMSG lpMsg, HWND hWnd, UINT wMsgFilterMin, UINT wMsgFilterMax, UINT wRemoveMsg)
004048a0  ff25fc704000         JMP dword ptr [0x004070fc]

; ==== FUNCTION USER32.DLL::ShowWindow entry=004048a6 sig=BOOL __stdcall ShowWindow(HWND hWnd, int nCmdShow)
004048a6  ff2510714000         JMP dword ptr [0x00407110]

; ==== FUNCTION USER32.DLL::CreateWindowExA entry=004048ac sig=HWND __stdcall CreateWindowExA(DWORD dwExStyle, LPCSTR lpClassName, LPCSTR lpWindowName, DWORD dwStyle, int X, int Y, int nWidth, int nHeight, HWND hWndParent, HMENU hMenu, HINSTANCE hInstance, LPVOID lpParam)
004048ac  ff25d8704000         JMP dword ptr [0x004070d8]

; ==== FUNCTION USER32.DLL::GetSystemMetrics entry=004048b2 sig=int __stdcall GetSystemMetrics(int nIndex)
004048b2  ff25ec704000         JMP dword ptr [0x004070ec]

; ==== FUNCTION USER32.DLL::RegisterClassExA entry=004048b8 sig=ATOM __stdcall RegisterClassExA(WNDCLASSEXA * param_1)
004048b8  ff2504714000         JMP dword ptr [0x00407104]

; ==== FUNCTION GDI32.DLL::GetStockObject entry=004048be sig=HGDIOBJ __stdcall GetStockObject(int i)
004048be  ff2580704000         JMP dword ptr [0x00407080]

; ==== FUNCTION USER32.DLL::LoadIconA entry=004048c4 sig=HICON __stdcall LoadIconA(HINSTANCE hInstance, LPCSTR lpIconName)
004048c4  ff25f4704000         JMP dword ptr [0x004070f4]

; ==== FUNCTION USER32.DLL::LoadCursorA entry=004048ca sig=HCURSOR __stdcall LoadCursorA(HINSTANCE hInstance, LPCSTR lpCursorName)
004048ca  ff25f0704000         JMP dword ptr [0x004070f0]

; ==== FUNCTION USER32.DLL::MessageBoxA entry=004048d0 sig=int __stdcall MessageBoxA(HWND hWnd, LPCSTR lpText, LPCSTR lpCaption, UINT uType)
004048d0  ff25f8704000         JMP dword ptr [0x004070f8]

; ==== FUNCTION KERNEL32.DLL::GetPrivateProfileIntA entry=004048d6 sig=UINT __stdcall GetPrivateProfileIntA(LPCSTR lpAppName, LPCSTR lpKeyName, INT nDefault, LPCSTR lpFileName)
004048d6  ff2528714000         JMP dword ptr [0x00407128]

; ==== FUNCTION KERNEL32.DLL::ExitThread entry=004048dc sig=noreturn void __stdcall ExitThread(DWORD dwExitCode)
004048dc  ff25fc714000         JMP dword ptr [0x004071fc]

; ==== FUNCTION KERNEL32.DLL::CreateThread entry=004048e2 sig=HANDLE __stdcall CreateThread(LPSECURITY_ATTRIBUTES lpThreadAttributes, SIZE_T dwStackSize, LPTHREAD_START_ROUTINE lpStartAddress, LPVOID lpParameter, DWORD dwCreationFlags, LPDWORD lpThreadId)
004048e2  ff25f4714000         JMP dword ptr [0x004071f4]

; ==== FUNCTION KERNEL32.DLL::CreateEventA entry=004048e8 sig=HANDLE __stdcall CreateEventA(LPSECURITY_ATTRIBUTES lpEventAttributes, BOOL bManualReset, BOOL bInitialState, LPCSTR lpName)
004048e8  ff25e4714000         JMP dword ptr [0x004071e4]

; ==== FUNCTION KERNEL32.DLL::GetCurrentThread entry=004048ee sig=HANDLE __stdcall GetCurrentThread(void)
004048ee  ff2510724000         JMP dword ptr [0x00407210]

; ==== FUNCTION KERNEL32.DLL::SetEvent entry=004048f4 sig=BOOL __stdcall SetEvent(HANDLE hEvent)
004048f4  ff2548724000         JMP dword ptr [0x00407248]

; ==== FUNCTION FUN_004048fa entry=004048fa sig=undefined __watcall FUN_004048fa(HANDLE param_1)
004048fa  ff2520724000         JMP dword ptr [0x00407220]

; ==== FUNCTION KERNEL32.DLL::CreateFileA entry=00404900 sig=HANDLE __stdcall CreateFileA(LPCSTR lpFileName, DWORD dwDesiredAccess, DWORD dwShareMode, LPSECURITY_ATTRIBUTES lpSecurityAttributes, DWORD dwCreationDisposition, DWORD dwFlagsAndAttributes, HANDLE hTemplateFile)
00404900  ff25e8714000         JMP dword ptr [0x004071e8]

; ==== FUNCTION FUN_00404906 entry=00404906 sig=undefined __watcall FUN_00404906(UINT param_1, LPCPINFO param_2)
00404906  ff2500724000         JMP dword ptr [0x00407200]

; ==== FUNCTION KERNEL32.DLL::VirtualFree entry=0040490c sig=BOOL __stdcall VirtualFree(LPVOID lpAddress, SIZE_T dwSize, DWORD dwFreeType)
0040490c  ff2568724000         JMP dword ptr [0x00407268]

; ==== FUNCTION KERNEL32.DLL::TlsFree entry=00404912 sig=BOOL __stdcall TlsFree(DWORD dwTlsIndex)
00404912  ff2558724000         JMP dword ptr [0x00407258]

; ==== FUNCTION KERNEL32.DLL::TlsSetValue entry=00404918 sig=BOOL __stdcall TlsSetValue(DWORD dwTlsIndex, LPVOID lpTlsValue)
00404918  ff2560724000         JMP dword ptr [0x00407260]

; ==== FUNCTION KERNEL32.DLL::TlsAlloc entry=0040491e sig=DWORD __stdcall TlsAlloc(void)
0040491e  ff2554724000         JMP dword ptr [0x00407254]

; ==== FUNCTION KERNEL32.DLL::TlsGetValue entry=00404924 sig=LPVOID __stdcall TlsGetValue(DWORD dwTlsIndex)
00404924  ff255c724000         JMP dword ptr [0x0040725c]

; ==== FUNCTION KERNEL32.DLL::ReleaseMutex entry=0040492a sig=BOOL __stdcall ReleaseMutex(HANDLE hMutex)
0040492a  ff2540724000         JMP dword ptr [0x00407240]

; ==== FUNCTION KERNEL32.DLL::CreateMutexA entry=00404930 sig=HANDLE __stdcall CreateMutexA(LPSECURITY_ATTRIBUTES lpMutexAttributes, BOOL bInitialOwner, LPCSTR lpName)
00404930  ff25ec714000         JMP dword ptr [0x004071ec]

; ==== FUNCTION KERNEL32.DLL::GetCurrentThreadId entry=00404936 sig=DWORD __stdcall GetCurrentThreadId(void)
00404936  ff250c724000         JMP dword ptr [0x0040720c]

; ==== FUNCTION KERNEL32.DLL::GetStdHandle entry=0040493c sig=HANDLE __stdcall GetStdHandle(DWORD nStdHandle)
0040493c  ff2534724000         JMP dword ptr [0x00407234]

; ==== FUNCTION FUN_00404942 entry=00404942 sig=undefined __watcall FUN_00404942(DWORD param_1, HANDLE param_2)
00404942  ff254c724000         JMP dword ptr [0x0040724c]

; ==== FUNCTION KERNEL32.DLL::WriteFile entry=00404948 sig=BOOL __stdcall WriteFile(HANDLE hFile, LPCVOID lpBuffer, DWORD nNumberOfBytesToWrite, LPDWORD lpNumberOfBytesWritten, LPOVERLAPPED lpOverlapped)
00404948  ff2570724000         JMP dword ptr [0x00407270]

; ==== FUNCTION KERNEL32.DLL::GetProcAddress entry=0040494e sig=FARPROC __stdcall GetProcAddress(HMODULE hModule, LPCSTR lpProcName)
0040494e  ff2530724000         JMP dword ptr [0x00407230]

; ==== FUNCTION KERNEL32.DLL::LoadLibraryA entry=00404954 sig=HMODULE __stdcall LoadLibraryA(LPCSTR lpLibFileName)
00404954  ff253c724000         JMP dword ptr [0x0040723c]

; ==== FUNCTION USER32.DLL::GetActiveWindow entry=0040495a sig=HWND __stdcall GetActiveWindow(void)
0040495a  ff253c714000         JMP dword ptr [0x0040713c]

; ==== FUNCTION USER32.DLL::wsprintfA entry=00404960 sig=int __cdecl wsprintfA(LPSTR param_1, LPCSTR param_2, ...)
00404960  ff2540714000         JMP dword ptr [0x00407140]

; ==== FUNCTION KERNEL32.DLL::SetConsoleCtrlHandler entry=00404966 sig=BOOL __stdcall SetConsoleCtrlHandler(PHANDLER_ROUTINE HandlerRoutine, BOOL Add)
00404966  ff2544724000         JMP dword ptr [0x00407244]

; ==== FUNCTION KERNEL32.DLL::CloseHandle entry=0040496c sig=BOOL __stdcall CloseHandle(HANDLE hObject)
0040496c  ff25e0714000         JMP dword ptr [0x004071e0]

; ==== FUNCTION KERNEL32.DLL::WaitForSingleObject entry=00404972 sig=DWORD __stdcall WaitForSingleObject(HANDLE hHandle, DWORD dwMilliseconds)
00404972  ff256c724000         JMP dword ptr [0x0040726c]

; ==== FUNCTION KERNEL32.DLL::GetExitCodeProcess entry=00404978 sig=BOOL __stdcall GetExitCodeProcess(HANDLE hProcess, LPDWORD lpExitCode)
00404978  ff2518724000         JMP dword ptr [0x00407218]

; ==== FUNCTION KERNEL32.DLL::Sleep entry=0040497e sig=void __stdcall Sleep(DWORD dwMilliseconds)
0040497e  ff2550724000         JMP dword ptr [0x00407250]

; ==== FUNCTION KERNEL32.DLL::CreateProcessA entry=00404984 sig=BOOL __stdcall CreateProcessA(LPCSTR lpApplicationName, LPSTR lpCommandLine, LPSECURITY_ATTRIBUTES lpProcessAttributes, LPSECURITY_ATTRIBUTES lpThreadAttributes, BOOL bInheritHandles, DWORD dwCreationFlags, LPVOID lpEnvironment, LPCSTR lpCurrentDirectory, LPSTARTUPINFOA lpStartupInfo, LPPROCESS_INFORMATION lpProcessInformation)
00404984  ff25f0714000         JMP dword ptr [0x004071f0]

; ==== FUNCTION KERNEL32.DLL::GetFileAttributesA entry=0040498a sig=DWORD __stdcall GetFileAttributesA(LPCSTR lpFileName)
0040498a  ff251c724000         JMP dword ptr [0x0040721c]

; ==== FUNCTION KERNEL32.DLL::VirtualAlloc entry=00404990 sig=LPVOID __stdcall VirtualAlloc(LPVOID lpAddress, SIZE_T dwSize, DWORD flAllocationType, DWORD flProtect)
00404990  ff2564724000         JMP dword ptr [0x00407264]

; ==== FUNCTION KERNEL32.DLL::GetModuleHandleA entry=00404996 sig=HMODULE __stdcall GetModuleHandleA(LPCSTR lpModuleName)
00404996  ff252c724000         JMP dword ptr [0x0040722c]

; ==== FUNCTION KERNEL32.DLL::GetVersion entry=0040499c sig=DWORD __stdcall GetVersion(void)
0040499c  ff2538724000         JMP dword ptr [0x00407238]

; ==== FUNCTION KERNEL32.DLL::GetCommandLineA entry=004049a2 sig=LPSTR __stdcall GetCommandLineA(void)
004049a2  ff2504724000         JMP dword ptr [0x00407204]

; ==== FUNCTION KERNEL32.DLL::GetModuleFileNameA entry=004049a8 sig=DWORD __stdcall GetModuleFileNameA(HMODULE hModule, LPSTR lpFilename, DWORD nSize)
004049a8  ff2528724000         JMP dword ptr [0x00407228]

; ==== FUNCTION KERNEL32.DLL::GetEnvironmentStrings entry=004049ae sig=LPCH __stdcall GetEnvironmentStrings(void)
004049ae  ff2514724000         JMP dword ptr [0x00407214]

; ==== FUNCTION KERNEL32.DLL::ExitProcess entry=004049b4 sig=noreturn void __stdcall ExitProcess(UINT uExitCode)
004049b4  ff25f8714000         JMP dword ptr [0x004071f8]

; ==== FUNCTION KERNEL32.DLL::GetLastError entry=004049ba sig=DWORD __stdcall GetLastError(void)
004049ba  ff2524724000         JMP dword ptr [0x00407224]

; ==== FUNCTION KERNEL32.DLL::GetCurrentDirectoryA entry=004049c0 sig=DWORD __stdcall GetCurrentDirectoryA(DWORD nBufferLength, LPSTR lpBuffer)
004049c0  ff2508724000         JMP dword ptr [0x00407208]
; undefined 62 bytes at 004049c6
00405004  undefined1 5Ch
00405005  undefined1 00h
00405006  ds "A2 MOTOR"
0040500f  ds "Argument list exceeds 1024 bytes"
00405030  ds "A2 MOTOR"
00405039  ds "mode argument is invalid"
00405052  ds "A2 MOTOR"
0040505b  ds "File or path is not found"
00405075  ds "A2 MOTOR"
0040507e  ds "Specified file is not executable or has invalid executable-file format"
004050c5  ds "A2 MOTOR"
004050ce  ds "Not enough memory is available to execute new process"
00405104  ds "A2MOTOR"
0040510c  ds "Err! -7 CCWINMAP"
0040511d  ds "WinMain(): RegisterClass() failed"
; undefined 1 bytes at 0040513f
00405140  ds "A2MOTOR"
00405148  ds "/FIRST"
0040514f  ds "a2intro.smk"
0040515b  ds "a2movie.dat"
00405167  ds "a2menu.dat"
00405172  ds "a2spel.dat"
0040517d  ds "infio.ini"
00405187  ds "ETAPPE"
; undefined 5 bytes at 0040518e
00405193  ds "RACE_KLAAR"
; undefined 5 bytes at 0040519e
004051a3  ds "POSITIE"
; undefined 5 bytes at 004051ab
004051b0  ds "a2win.smk"
004051ba  ds "a2movie.dat"
004051c6  undefined1 00h
004051c7  undefined1 61h
004051c8  undefined1 32h
004051c9  ds "exit.smk"
004051d2  ds "a2movie.dat"
; undefined 2 bytes at 004051de
004051e0  undefined4 7461622Eh
004051e4  undefined1 00h
004051e5  undefined4 6D6F632Eh
004051e9  undefined1 00h
004051ea  undefined4 6578652Eh
004051ee  undefined1 00h
004051ef  ds "COMSPEC"
; undefined 4 bytes at 004051f7
004051fb  ds "COMMAND"
; undefined 1 bytes at 00405203
00405204  ds "read from"
0040520e  ds "written"
00405216  ds "The instruction at %08lx referenced memory at %08lx\nThe memory could not be %s"
00405265  ds "An privileged instruction was executed at address %08lx"
0040529d  ds "An illegal instruction was executed at address %08lx"
004052d2  ds "An integer divide by zero was encountered at address %08lx"
0040530d  ds "A stack overflow was encountered at address %08lx"
0040533f  ds "The program encountered a problem at address %08lx and cannot continue"
00405386  ds "user32.dll"
00405391  ds "MessageBoxExA"
0040539f  ds "Application Error: "
004053b3  ds "\n\nClick on OK to terminate the application"
004053e0  ds "ABNORMAL TERMINATION\r\n"
; undefined 17 bytes at 004053f7
00405408  ds "Thread has no thread-specific data\r\n"
; undefined 3 bytes at 0040542d
00405430  undefined4 67625F5Fh
00405434  undefined4 6468746Eh
00405438  undefined1 00h
; undefined 1118 bytes at 00405439
00405897  undefined1 00h
00405898  undefined1 00h
00405899  undefined1 00h
0040589a  undefined1 00h
0040589b  undefined1 00h
0040589c  undefined1 00h
; undefined 311 bytes at 0040589d
004059d4  undefined4 FF010806h
004059d8  undefined4 00000000h
004059dc  undefined4 00000000h
004059e0  undefined4 00000000h
004059e4  undefined4 00000000h
; undefined 4 bytes at 004059e8
004059ec  undefined4 FFFFFFFFh
004059f0  addr 00401a6f
004059f4  addr 00401a74
004059f8  addr 00401a74
004059fc  addr 00401a75
00405a00  addr 00401a7a
00405a04  addr 00401a74
00405a08  addr 00401a74
00405a0c  addr 00401a74
00405a10  addr 00401a74
00405a14  addr 00401a74
00405a18  addr 00401a74
00405a1c  addr 00401a74
00405a20  addr 00401a74
00405a24  addr 00401a74
00405a28  addr 00401a74
00405a2c  addr 00401a74
00405a30  addr 00402b2a
00405a34  undefined4 00402B57h
00405a38  ds "Stack Overflow!\r\n"
; undefined 2 bytes at 00405a4a
00405a4c  addr 004024c1
00405a50  addr 004024c1
; undefined 104 bytes at 00405a54
00405abc  undefined1 00h
; undefined 3 bytes at 00405abd
00405ac0  undefined4 80000000h
00405ac4  addr 00403184
00405ac8  addr 00403184
00405acc  addr 00403184
; undefined 4 bytes at 00405ad0
00405ad4  undefined4 00000000h
; undefined 24 bytes at 00405ad8
00405af0  undefined4 00000000h
; undefined 21 bytes at 00405af4
00405b09  undefined4 00000000h
; undefined 4 bytes at 00405b0d
00405b11  undefined2 0000h
; undefined 5 bytes at 00405b13
00405b18  undefined4 000000E2h
00405b1c  addr 004036d3
00405b20  addr 004036d3
00405b24  addr 004036d3
00405b28  undefined4 00000001h
00405b2c  undefined4 00000010h
00405b30  undefined4 00000000h
; undefined 260 bytes at 00405b34
00405c38  addr 00403eac
; undefined 8 bytes at 00405c3c
00405c44  undefined4 00000014h
; undefined 148 bytes at 00405c48
00405cdc  undefined4 00000000h
00405ce0  undefined1 00h
; undefined 3 bytes at 00405ce1
00405ce4  undefined1 00h
; undefined 7 bytes at 00405ce5
00405cec  addr 004046da
00405cf0  addr 004047ae
00405cf4  addr 004045d7
00405cf8  undefined1 00h
00405cf9  undefined1 20h
00405cfa  addr 00402011
00405cfe  undefined1 00h
00405cff  undefined1 20h
; undefined 16 bytes at 00405d00
00405d10  undefined1 00h
00405d11  undefined1 0Ah
00405d12  addr 00403547
00405d16  undefined1 00h
00405d17  undefined1 00h
; undefined 252 bytes at 00405d18
00406014  undefined4 ??
; undefined 4 bytes at 00406018
0040601c  undefined4 ??
00406020  undefined4 ??
00406024  undefined4 ??
; undefined 4 bytes at 00406028
0040602c  undefined4 ??
; undefined 4 bytes at 00406030
00406034  undefined4 ??
00406038  undefined4 ??
; undefined 336 bytes at 0040603c
0040618c  undefined4 ??
00406190  undefined4 ??
00406194  undefined4 ??
00406198  undefined4 ??
; undefined 4 bytes at 0040619c
004061a0  undefined4 ??
; undefined 92 bytes at 004061a4
00407000  ddw 7078h
00407004  ddw 0h
00407008  ddw 0h
0040700c  ddw 7278h
00407010  ddw 7080h
00407014  ddw 7088h
00407018  ddw 0h
0040701c  ddw 0h
00407020  ddw 7282h
00407024  ddw 70D4h
00407028  ddw 7120h
0040702c  ddw 0h
00407030  ddw 0h
00407034  ddw 728Dh
00407038  ddw 7128h
0040703c  ddw 7130h
00407040  ddw 0h
00407044  ddw 0h
00407048  ddw 729Ah
0040704c  ddw 713Ch
00407050  ddw 7148h
00407054  ddw 0h
00407058  ddw 0h
0040705c  ddw 72A5h
00407060  ddw 71E0h
; undefined 20 bytes at 00407064
00407078  ddw 72B2h
; undefined 4 bytes at 0040707c
00407080  addr 000072b2
; undefined 4 bytes at 00407084
00407088  ddw 72C4h
0040708c  ddw 72D2h
00407090  ddw 72E4h
00407094  ddw 72F6h
00407098  ddw 7306h
0040709c  ddw 731Ah
004070a0  ddw 7326h
004070a4  ddw 733Ah
004070a8  ddw 7348h
004070ac  ddw 7354h
004070b0  ddw 7362h
004070b4  ddw 7372h
004070b8  ddw 7384h
004070bc  ddw 7398h
004070c0  ddw 73A8h
004070c4  ddw 73B4h
004070c8  ddw 73C2h
004070cc  ddw 73DAh
; undefined 4 bytes at 004070d0
004070d4  addr 000072c4
004070d8  addr 000072d2
004070dc  addr 000072e4
004070e0  addr 000072f6
004070e4  addr 00007306
004070e8  addr 0000731a
004070ec  addr 00007326
004070f0  addr 0000733a
004070f4  addr 00007348
004070f8  addr 00007354
004070fc  addr 00007362
00407100  addr 00007372
00407104  addr 00007384
00407108  addr 00007398
0040710c  addr 000073a8
00407110  addr 000073b4
00407114  addr 000073c2
00407118  addr 000073da
; undefined 4 bytes at 0040711c
00407120  ddw 73EEh
; undefined 4 bytes at 00407124
00407128  addr 000073ee
; undefined 4 bytes at 0040712c
00407130  ddw 7406h
00407134  ddw 7418h
; undefined 4 bytes at 00407138
0040713c  addr 00007406
00407140  addr 00007418
; undefined 4 bytes at 00407144
00407148  ddw 7424h
0040714c  ddw 7432h
00407150  ddw 7442h
00407154  ddw 7450h
00407158  ddw 7460h
0040715c  ddw 7472h
00407160  ddw 7482h
00407164  ddw 7490h
00407168  ddw 749Eh
0040716c  ddw 74AAh
00407170  ddw 74BCh
00407174  ddw 74D4h
00407178  ddw 74EAh
0040717c  ddw 74FEh
00407180  ddw 7516h
00407184  ddw 752Ch
00407188  ddw 7542h
0040718c  ddw 7550h
00407190  ddw 7560h
00407194  ddw 7576h
00407198  ddw 758Ah
0040719c  ddw 759Ch
004071a0  ddw 75ACh
004071a4  ddw 75BAh
004071a8  ddw 75CAh
004071ac  ddw 75DAh
004071b0  ddw 75F2h
004071b4  ddw 75FEh
004071b8  ddw 760Eh
004071bc  ddw 7616h
004071c0  ddw 7622h
004071c4  ddw 762Ch
004071c8  ddw 763Ah
004071cc  ddw 7648h
004071d0  ddw 7658h
004071d4  ddw 7666h
004071d8  ddw 767Ch
; undefined 4 bytes at 004071dc
004071e0  addr 00007424
004071e4  addr 00007432
004071e8  addr 00007442
004071ec  addr 00007450
004071f0  addr 00007460
004071f4  addr 00007472
004071f8  addr 00007482
004071fc  addr 00007490
00407200  addr 0000749e
00407204  addr 000074aa
00407208  addr 000074bc
0040720c  addr 000074d4
00407210  addr 000074ea
00407214  addr 000074fe
00407218  addr 00007516
0040721c  addr 0000752c
00407220  addr 00007542
00407224  addr 00007550
00407228  addr 00007560
0040722c  addr 00007576
00407230  addr 0000758a
00407234  addr 0000759c
00407238  addr 000075ac
0040723c  addr 000075ba
00407240  addr 000075ca
00407244  addr 000075da
00407248  addr 000075f2
0040724c  addr 000075fe
00407250  addr 0000760e
00407254  addr 00007616
00407258  addr 00007622
0040725c  addr 0000762c
00407260  addr 0000763a
00407264  addr 00007648
00407268  addr 00007658
0040726c  addr 00007666
00407270  addr 0000767c
; undefined 4 bytes at 00407274
00407278  ds "GDI32.dll"
00407282  ds "USER32.dll"
0040728d  ds "KERNEL32.dll"
0040729a  ds "USER32.DLL"
004072a5  ds "KERNEL32.DLL"
004072b2  dw 1h
004072b4  ds "GetStockObject"
; undefined 1 bytes at 004072c3
004072c4  dw 1h
004072c6  ds "BeginPaint"
; undefined 1 bytes at 004072d1
004072d2  dw 2h
004072d4  ds "CreateWindowExA"
004072e4  dw 3h
004072e6  ds "DefWindowProcA"
; undefined 1 bytes at 004072f5
004072f6  dw 4h
004072f8  ds "DestroyWindow"
00407306  dw 5h
00407308  ds "DispatchMessageA"
; undefined 1 bytes at 00407319
0040731a  dw 6h
0040731c  ds "EndPaint"
; undefined 1 bytes at 00407325
00407326  dw 7h
00407328  ds "GetSystemMetrics"
; undefined 1 bytes at 00407339
0040733a  dw 8h
0040733c  ds "LoadCursorA"
00407348  dw 9h
0040734a  ds "LoadIconA"
00407354  dw Ah
00407356  ds "MessageBoxA"
00407362  dw Bh
00407364  ds "PeekMessageA"
; undefined 1 bytes at 00407371
00407372  dw Ch
00407374  ds "PostQuitMessage"
00407384  dw Dh
00407386  ds "RegisterClassExA"
; undefined 1 bytes at 00407397
00407398  dw Eh
0040739a  ds "SendMessageA"
; undefined 1 bytes at 004073a7
004073a8  dw Fh
004073aa  ds "SetCursor"
004073b4  dw 10h
004073b6  ds "ShowWindow"
; undefined 1 bytes at 004073c1
004073c2  dw 11h
004073c4  ds "TranslateAcceleratorA"
004073da  dw 12h
004073dc  ds "TranslateMessage"
; undefined 1 bytes at 004073ed
004073ee  dw 1h
004073f0  ds "GetPrivateProfileIntA"
00407406  dw 1h
00407408  ds "GetActiveWindow"
00407418  dw 2h
0040741a  ds "wsprintfA"
00407424  dw 1h
00407426  ds "CloseHandle"
00407432  dw 2h
00407434  ds "CreateEventA"
; undefined 1 bytes at 00407441
00407442  dw 3h
00407444  ds "CreateFileA"
00407450  dw 4h
00407452  ds "CreateMutexA"
; undefined 1 bytes at 0040745f
00407460  dw 5h
00407462  ds "CreateProcessA"
; undefined 1 bytes at 00407471
00407472  dw 6h
00407474  ds "CreateThread"
; undefined 1 bytes at 00407481
00407482  dw 7h
00407484  ds "ExitProcess"
00407490  dw 8h
00407492  ds "ExitThread"
; undefined 1 bytes at 0040749d
0040749e  dw 9h
004074a0  ds "GetCPInfo"
004074aa  dw Ah
004074ac  ds "GetCommandLineA"
004074bc  dw Bh
004074be  ds "GetCurrentDirectoryA"
; undefined 1 bytes at 004074d3
004074d4  dw Ch
004074d6  ds "GetCurrentThreadId"
; undefined 1 bytes at 004074e9
004074ea  dw Dh
004074ec  ds "GetCurrentThread"
; undefined 1 bytes at 004074fd
004074fe  dw Eh
00407500  ds "GetEnvironmentStrings"
00407516  dw Fh
00407518  ds "GetExitCodeProcess"
; undefined 1 bytes at 0040752b
0040752c  dw 10h
0040752e  ds "GetFileAttributesA"
; undefined 1 bytes at 00407541
00407542  dw 11h
00407544  ds "GetFileType"
00407550  dw 12h
00407552  ds "GetLastError"
; undefined 1 bytes at 0040755f
00407560  dw 13h
00407562  ds "GetModuleFileNameA"
; undefined 1 bytes at 00407575
00407576  dw 14h
00407578  ds "GetModuleHandleA"
; undefined 1 bytes at 00407589
0040758a  dw 15h
0040758c  ds "GetProcAddress"
; undefined 1 bytes at 0040759b
0040759c  dw 16h
0040759e  ds "GetStdHandle"
; undefined 1 bytes at 004075ab
004075ac  dw 17h
004075ae  ds "GetVersion"
; undefined 1 bytes at 004075b9
004075ba  dw 18h
004075bc  ds "LoadLibraryA"
; undefined 1 bytes at 004075c9
004075ca  dw 19h
004075cc  ds "ReleaseMutex"
; undefined 1 bytes at 004075d9
004075da  dw 1Ah
004075dc  ds "SetConsoleCtrlHandler"
004075f2  dw 1Bh
004075f4  ds "SetEvent"
; undefined 1 bytes at 004075fd
004075fe  dw 1Ch
00407600  ds "SetStdHandle"
; undefined 1 bytes at 0040760d
0040760e  dw 1Dh
00407610  ds "Sleep"
00407616  dw 1Eh
00407618  ds "TlsAlloc"
; undefined 1 bytes at 00407621
00407622  dw 1Fh
00407624  ds "TlsFree"
0040762c  dw 20h
0040762e  ds "TlsGetValue"
0040763a  dw 21h
0040763c  ds "TlsSetValue"
00407648  dw 22h
0040764a  ds "VirtualAlloc"
; undefined 1 bytes at 00407657
00407658  dw 23h
0040765a  ds "VirtualFree"
00407666  dw 24h
00407668  ds "WaitForSingleObject"
0040767c  dw 25h
0040767e  ds "WriteFile"
; undefined 376 bytes at 00407688
00408000  IMAGE_BASE_RELOCATION 
00408008  dw 3012h
0040800a  dw 301Dh
0040800c  dw 3030h
0040800e  dw 3035h
00408010  dw 304Ah
00408012  dw 3052h
00408014  dw 3057h
00408016  dw 307Eh
00408018  dw 30ADh
0040801a  dw 30EFh
0040801c  dw 30F4h
0040801e  dw 3100h
00408020  dw 3105h
00408022  dw 310Eh
00408024  dw 3113h
00408026  dw 311Ch
00408028  dw 3121h
0040802a  dw 314Dh
0040802c  dw 3152h
0040802e  dw 315Bh
00408030  dw 3181h
00408032  dw 3195h
00408034  dw 319Ah
00408036  dw 31BAh
00408038  dw 31CEh
0040803a  dw 31E5h
0040803c  dw 3205h
0040803e  dw 3218h
00408040  dw 3224h
00408042  dw 3229h
00408044  dw 3231h
00408046  dw 3243h
00408048  dw 324Ch
0040804a  dw 3259h
0040804c  dw 325Eh
0040804e  dw 326Ah
00408050  dw 326Fh
00408052  dw 3285h
00408054  dw 3290h
00408056  dw 32AFh
00408058  dw 32B4h
0040805a  dw 32D0h
0040805c  dw 32E3h
0040805e  dw 32EBh
00408060  dw 330Ch
00408062  dw 331Bh
00408064  dw 332Ch
00408066  dw 333Dh
00408068  dw 3347h
0040806a  dw 334Ch
0040806c  dw 3356h
0040806e  dw 3360h
00408070  dw 3367h
00408072  dw 3371h
00408074  dw 3378h
00408076  dw 338Fh
00408078  dw 3394h
0040807a  dw 33A5h
0040807c  dw 33ADh
0040807e  dw 33B7h
00408080  dw 33DDh
00408082  dw 33E2h
00408084  dw 3427h
00408086  dw 3434h
00408088  dw 343Fh
0040808a  dw 3449h
0040808c  dw 3454h
0040808e  dw 3469h
00408090  dw 3502h
00408092  dw 350Fh
00408094  dw 3519h
00408096  dw 3524h
00408098  dw 3528h
0040809a  dw 3531h
0040809c  dw 35E9h
0040809e  dw 362Ch
004080a0  dw 3640h
004080a2  dw 3652h
004080a4  dw 365Ah
004080a6  dw 3664h
004080a8  dw 366Ah
004080aa  dw 367Ah
004080ac  dw 3695h
004080ae  dw 36A1h
004080b0  dw 36DFh
004080b2  dw 36E5h
004080b4  dw 3704h
004080b6  dw 3729h
004080b8  dw 381Bh
004080ba  dw 38A1h
004080bc  dw 38EAh
004080be  dw 38F6h
004080c0  dw 3928h
004080c2  dw 3951h
004080c4  dw 395Dh
004080c6  dw 3977h
004080c8  dw 3999h
004080ca  dw 39A5h
004080cc  dw 39BFh
004080ce  dw 3A0Fh
004080d0  dw 3A16h
004080d2  dw 3A1Ch
004080d4  dw 3A51h
004080d6  dw 3A65h
004080d8  dw 3A70h
004080da  dw 3A8Dh
004080dc  dw 3A97h
004080de  dw 3AC1h
004080e0  dw 3AD9h
004080e2  dw 3B14h
004080e4  dw 3B37h
004080e6  dw 3B47h
004080e8  dw 3B67h
004080ea  dw 3B82h
004080ec  dw 3B8Dh
004080ee  dw 3B92h
004080f0  dw 3BC9h
004080f2  dw 3BD7h
004080f4  dw 3C01h
004080f6  dw 3C1Fh
004080f8  dw 3C30h
004080fa  dw 3C47h
004080fc  dw 3C66h
004080fe  dw 3C6Fh
00408100  dw 3CADh
00408102  dw 3CD0h
00408104  dw 3CECh
00408106  dw 3EB4h
00408108  dw 3EDAh
0040810a  dw 3F2Bh
0040810c  dw 3F3Bh
0040810e  dw 3FE3h
00408110  IMAGE_BASE_RELOCATION 
00408118  dw 3018h
0040811a  dw 3025h
0040811c  dw 306Fh
0040811e  dw 3080h
00408120  dw 3099h
00408122  dw 30ADh
00408124  dw 311Ah
00408126  dw 312Eh
00408128  dw 317Eh
0040812a  dw 31B2h
0040812c  dw 31C0h
0040812e  dw 31F4h
00408130  dw 3207h
00408132  dw 32E2h
00408134  dw 32F2h
00408136  dw 32FAh
00408138  dw 3317h
0040813a  dw 331Dh
0040813c  dw 3330h
0040813e  dw 3349h
00408140  dw 3360h
00408142  dw 3366h
00408144  dw 336Fh
00408146  dw 337Ch
00408148  dw 3384h
0040814a  dw 338Ah
0040814c  dw 3453h
0040814e  dw 3460h
00408150  dw 3544h
00408152  dw 3552h
00408154  dw 3565h
00408156  dw 3573h
00408158  dw 3629h
0040815a  dw 3638h
0040815c  dw 3646h
0040815e  dw 3656h
00408160  dw 37A6h
00408162  dw 3850h
00408164  dw 38B8h
00408166  dw 38D9h
00408168  dw 38F7h
0040816a  dw 3920h
0040816c  dw 392Ch
0040816e  dw 3938h
00408170  dw 3947h
00408172  dw 3961h
00408174  dw 396Bh
00408176  dw 397Ah
00408178  dw 3982h
0040817a  dw 398Dh
0040817c  dw 3997h
0040817e  dw 39A8h
00408180  dw 39AFh
00408182  dw 39D1h
00408184  dw 3A06h
00408186  dw 3A21h
00408188  dw 3A69h
0040818a  dw 3A6Dh
0040818c  dw 3A7Fh
0040818e  dw 3A9Dh
00408190  dw 3AA7h
00408192  dw 3B02h
00408194  dw 3B35h
00408196  dw 3B45h
00408198  dw 3B59h
0040819a  dw 3B5Dh
0040819c  dw 3B61h
0040819e  dw 3B65h
004081a0  dw 3B69h
004081a2  dw 3B6Dh
004081a4  dw 3B71h
004081a6  dw 3BC5h
004081a8  dw 3CC6h
004081aa  dw 3CD6h
004081ac  dw 3D0Ch
004081ae  dw 3D1Ah
004081b0  dw 3D27h
004081b2  dw 3D34h
004081b4  dw 3D41h
004081b6  dw 3D4Fh
004081b8  dw 3DB3h
004081ba  dw 3DBAh
004081bc  dw 3DC8h
004081be  dw 3DE3h
004081c0  dw 3DEEh
004081c2  dw 3DF9h
004081c4  dw 3E04h
004081c6  dw 3E0Fh
004081c8  dw 3E3Dh
004081ca  dw 3E51h
004081cc  dw 3E76h
004081ce  dw 3E83h
004081d0  dw 3F08h
004081d2  dw 3F2Dh
004081d4  dw 3F3Dh
004081d6  dw 3F48h
004081d8  dw 3F54h
004081da  dw 3F5Ah
004081dc  dw 3F69h
004081de  dw 3F7Dh
004081e0  dw 3F98h
004081e2  dw 3FA5h
004081e4  dw 3FBAh
004081e6  dw 3FBFh
004081e8  dw 3FC5h
004081ea  dw 3FD1h
004081ec  dw 3FF2h
004081ee  dw 0h
004081f0  IMAGE_BASE_RELOCATION 
004081f8  dw 3002h
004081fa  dw 3008h
004081fc  dw 3017h
004081fe  dw 3026h
00408200  dw 303Bh
00408202  dw 3041h
00408204  dw 304Fh
00408206  dw 3054h
00408208  dw 305Eh
0040820a  dw 3064h
0040820c  dw 3069h
0040820e  dw 307Dh
00408210  dw 30A9h
00408212  dw 30B5h
00408214  dw 30BFh
00408216  dw 30CDh
00408218  dw 30D2h
0040821a  dw 30DFh
0040821c  dw 30F4h
0040821e  dw 3100h
00408220  dw 3106h
00408222  dw 3114h
00408224  dw 311Eh
00408226  dw 3128h
00408228  dw 3135h
0040822a  dw 3143h
0040822c  dw 3149h
0040822e  dw 3175h
00408230  dw 317Ch
00408232  dw 31B2h
00408234  dw 31BCh
00408236  dw 31CCh
00408238  dw 31D9h
0040823a  dw 31F1h
0040823c  dw 3204h
0040823e  dw 320Bh
00408240  dw 3215h
00408242  dw 321Ch
00408244  dw 3226h
00408246  dw 322Dh
00408248  dw 3234h
0040824a  dw 3255h
0040824c  dw 3276h
0040824e  dw 3296h
00408250  dw 32C3h
00408252  dw 32EFh
00408254  dw 3326h
00408256  dw 332Ch
00408258  dw 333Eh
0040825a  dw 3352h
0040825c  dw 335Ah
0040825e  dw 336Fh
00408260  dw 33A4h
00408262  dw 33BFh
00408264  dw 33E7h
00408266  dw 3412h
00408268  dw 3423h
0040826a  dw 3435h
0040826c  dw 343Ah
0040826e  dw 343Fh
00408270  dw 3444h
00408272  dw 3449h
00408274  dw 3450h
00408276  dw 3455h
00408278  dw 345Dh
0040827a  dw 3463h
0040827c  dw 3469h
0040827e  dw 346Fh
00408280  dw 3475h
00408282  dw 347Bh
00408284  dw 3480h
00408286  dw 3485h
00408288  dw 348Ah
0040828a  dw 348Fh
0040828c  dw 3494h
0040828e  dw 3499h
00408290  dw 349Eh
00408292  dw 34A3h
00408294  dw 34ABh
00408296  dw 34B1h
00408298  dw 34B7h
0040829a  dw 34BDh
0040829c  dw 34C3h
0040829e  dw 34C9h
004082a0  dw 34CEh
004082a2  dw 34D3h
004082a4  dw 34DDh
004082a6  dw 34E2h
004082a8  dw 34E8h
004082aa  dw 34F2h
004082ac  dw 34F8h
004082ae  dw 34FDh
004082b0  dw 3503h
004082b2  dw 3509h
004082b4  dw 350Fh
004082b6  dw 351Bh
004082b8  dw 3526h
004082ba  dw 352Ch
004082bc  dw 3538h
004082be  dw 353Ch
004082c0  dw 354Ah
004082c2  dw 3550h
004082c4  dw 3555h
004082c6  dw 355Ah
004082c8  dw 3560h
004082ca  dw 3565h
004082cc  dw 3571h
004082ce  dw 357Ch
004082d0  dw 3585h
004082d2  dw 358Bh
004082d4  dw 3595h
004082d6  dw 359Bh
004082d8  dw 35A0h
004082da  dw 35A6h
004082dc  dw 3601h
004082de  dw 3607h
004082e0  dw 364Dh
004082e2  dw 3653h
004082e4  dw 3697h
004082e6  dw 36A0h
004082e8  dw 36CAh
004082ea  dw 36D9h
004082ec  dw 36DFh
004082ee  dw 36F1h
004082f0  dw 36F7h
004082f2  dw 36FDh
004082f4  dw 3706h
004082f6  dw 3718h
004082f8  dw 371Eh
004082fa  dw 3724h
004082fc  dw 372Ah
004082fe  dw 3739h
00408300  dw 373Eh
00408302  dw 376Bh
00408304  dw 3777h
00408306  dw 377Eh
00408308  dw 3784h
0040830a  dw 3789h
0040830c  dw 378Fh
0040830e  dw 3799h
00408310  dw 37BCh
00408312  dw 37EDh
00408314  dw 381Ah
00408316  dw 3876h
00408318  dw 38B4h
0040831a  dw 38DFh
0040831c  dw 38F7h
0040831e  dw 390Dh
00408320  dw 3931h
00408322  dw 39F3h
00408324  dw 3A58h
00408326  dw 3A8Ah
00408328  dw 3A95h
0040832a  dw 3AACh
0040832c  dw 3ACDh
0040832e  dw 3B5Fh
00408330  dw 3B7Eh
00408332  dw 3B8Ch
00408334  dw 3C0Eh
00408336  dw 3C1Ch
00408338  dw 3C70h
0040833a  dw 3C77h
0040833c  dw 3C7Dh
0040833e  dw 3C84h
00408340  dw 3C8Ch
00408342  dw 3C91h
00408344  dw 3CBAh
00408346  dw 3CCDh
00408348  dw 3CE4h
0040834a  dw 3CF4h
0040834c  dw 3D39h
0040834e  dw 3D4Bh
00408350  dw 3D5Ah
00408352  dw 3D8Bh
00408354  dw 3DA2h
00408356  dw 3DB1h
00408358  dw 3DD2h
0040835a  dw 3DF8h
0040835c  dw 3E1Fh
0040835e  dw 3E4Bh
00408360  dw 3EA8h
00408362  dw 3EB3h
00408364  dw 3ECEh
00408366  dw 3F1Eh
00408368  dw 3F26h
0040836a  dw 3F2Bh
0040836c  dw 3F31h
0040836e  dw 3F37h
00408370  dw 3F3Fh
00408372  dw 3F4Dh
00408374  dw 3F58h
00408376  dw 3F62h
00408378  dw 3F8Ah
0040837a  dw 3F93h
0040837c  dw 3F99h
0040837e  dw 3FD1h
00408380  dw 3FD7h
00408382  dw 3FF1h
00408384  dw 3FFBh
00408386  dw 0h
00408388  IMAGE_BASE_RELOCATION 
00408390  dw 3001h
00408392  dw 301Bh
00408394  dw 3025h
00408396  dw 302Dh
00408398  dw 303Ah
0040839a  dw 3045h
0040839c  dw 3051h
0040839e  dw 3065h
004083a0  dw 308Ah
004083a2  dw 3094h
004083a4  dw 30A8h
004083a6  dw 3140h
004083a8  dw 3156h
004083aa  dw 316Eh
004083ac  dw 31AAh
004083ae  dw 31B0h
004083b0  dw 31BCh
004083b2  dw 31CDh
004083b4  dw 31D2h
004083b6  dw 31D8h
004083b8  dw 3208h
004083ba  dw 3215h
004083bc  dw 3305h
004083be  dw 33BDh
004083c0  dw 33C8h
004083c2  dw 33DBh
004083c4  dw 33ECh
004083c6  dw 340Bh
004083c8  dw 3410h
004083ca  dw 342Eh
004083cc  dw 34A6h
004083ce  dw 34B2h
004083d0  dw 350Bh
004083d2  dw 354Ch
004083d4  dw 3580h
004083d6  dw 3596h
004083d8  dw 35CAh
004083da  dw 35DCh
004083dc  dw 35E3h
004083de  dw 35EAh
004083e0  dw 35F9h
004083e2  dw 35FFh
004083e4  dw 360Dh
004083e6  dw 3612h
004083e8  dw 3620h
004083ea  dw 3625h
004083ec  dw 3643h
004083ee  dw 3654h
004083f0  dw 3663h
004083f2  dw 3689h
004083f4  dw 36ADh
004083f6  dw 36C6h
004083f8  dw 36E7h
004083fa  dw 3729h
004083fc  dw 376Eh
004083fe  dw 37B2h
00408400  dw 37BDh
00408402  dw 3824h
00408404  dw 39C2h
00408406  dw 39BCh
00408408  dw 39B6h
0040840a  dw 39B0h
0040840c  dw 39AAh
0040840e  dw 39A4h
00408410  dw 399Eh
00408412  dw 3998h
00408414  dw 3992h
00408416  dw 398Ch
00408418  dw 3986h
0040841a  dw 3980h
0040841c  dw 397Ah
0040841e  dw 3974h
00408420  dw 396Eh
00408422  dw 3968h
00408424  dw 3962h
00408426  dw 395Ch
00408428  dw 3956h
0040842a  dw 3950h
0040842c  dw 394Ah
0040842e  dw 3944h
00408430  dw 393Eh
00408432  dw 3938h
00408434  dw 3932h
00408436  dw 392Ch
00408438  dw 3926h
0040843a  dw 3920h
0040843c  dw 391Ah
0040843e  dw 3914h
00408440  dw 390Eh
00408442  dw 3908h
00408444  dw 3902h
00408446  dw 38FCh
00408448  dw 38F6h
0040844a  dw 38F0h
0040844c  dw 38EAh
0040844e  dw 38E4h
00408450  dw 38DEh
00408452  dw 38D8h
00408454  dw 38D2h
00408456  dw 38CCh
00408458  dw 38C6h
0040845a  dw 38C0h
0040845c  dw 38BAh
0040845e  dw 38B4h
00408460  dw 38AEh
00408462  dw 38A8h
00408464  dw 38A2h
00408466  dw 389Ch
00408468  dw 3896h
0040846a  dw 3890h
0040846c  dw 388Ah
0040846e  dw 3884h
00408470  dw 387Eh
00408472  dw 3878h
00408474  dw 3872h
00408476  dw 386Ch
00408478  dw 3866h
0040847a  dw 0h
0040847c  IMAGE_BASE_RELOCATION 
00408484  dw 3CFAh
00408486  dw 39F0h
00408488  dw 39F4h
0040848a  dw 39F8h
0040848c  dw 39FCh
0040848e  dw 3A00h
00408490  dw 3A04h
00408492  dw 3A08h
00408494  dw 3A0Ch
00408496  dw 3A10h
00408498  dw 3A14h
0040849a  dw 3A18h
0040849c  dw 3A1Ch
0040849e  dw 3A20h
004084a0  dw 3A24h
004084a2  dw 3A28h
004084a4  dw 3A2Ch
004084a6  dw 3A30h
004084a8  dw 3A34h
004084aa  dw 3D00h
004084ac  dw 3A4Ch
004084ae  dw 3A50h
004084b0  dw 3AC4h
004084b2  dw 3AC8h
004084b4  dw 3ACCh
004084b6  dw 3D12h
004084b8  dw 3B13h
004084ba  dw 3B1Ch
004084bc  dw 3B20h
004084be  dw 3B24h
004084c0  dw 3D06h
004084c2  dw 3C38h
004084c4  dw 3C98h
004084c6  dw 3D0Ch
004084c8  dw 3CECh
004084ca  dw 3CF0h
004084cc  dw 3CF4h
004084ce  dw 0h
; undefined 304 bytes at 004084d0
00409000  IMAGE_RESOURCE_DIRECTORY 
00409010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00409018  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00409020  IMAGE_RESOURCE_DIRECTORY 
00409030  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00409038  IMAGE_RESOURCE_DIRECTORY 
00409048  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00409050  IMAGE_RESOURCE_DIRECTORY 
00409060  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00409068  IMAGE_RESOURCE_DIRECTORY 
00409078  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00409080  IMAGE_RESOURCE_DATA_ENTRY 
00409090  IMAGE_RESOURCE_DATA_ENTRY 
Rsrc_Icon_1_0:
004090a0  IconRes <Icon-Image>
Rsrc_GroupIcon_65_0:
00409388  GroupIconRes <GroupIcon-Resource>
; undefined 100 bytes at 0040939c
