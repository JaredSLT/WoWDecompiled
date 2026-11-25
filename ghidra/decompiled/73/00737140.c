
undefined4 __fastcall BZ2_handle_compress_mode_1_or_2(int param_1)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  
  piVar1 = *(int **)(param_1 + 0x20);
  bVar5 = 0;
  bVar4 = 0;
  while (piVar1[2] != 1) {
    if (piVar1[2] == 2) {
LAB_007371bd:
      bVar2 = EmitRunOrLiteral_DAT_008750e8_Mode2();
      bVar5 = bVar5 | bVar2;
      if ((piVar1[1] == 2) || (piVar1[3] != 0)) {
        if (piVar1[0x11] < piVar1[0x12]) {
          if (*(int *)(*piVar1 + 4) == 0) {
LAB_0073721d:
            if ((bVar5 == 0) && (bVar4 == 0)) {
              return 0;
            }
            return 1;
          }
        }
        else {
          Bz2_compressBlock();
          piVar1[2] = 1;
        }
      }
      else {
        EmitRepeatByte_008750e8();
        Bz2_compressBlock();
        piVar1[2] = 1;
      }
    }
  }
  bVar2 = BZ2_Step();
  bVar4 = bVar4 | bVar2;
  if ((piVar1[0x14] < piVar1[0x13]) ||
     (((piVar1[1] == 4 && (piVar1[3] == 0)) && (cVar3 = Code_81793400(), cVar3 != '\0'))))
  goto LAB_0073721d;
  Code_8bd133c0();
  piVar1[2] = 2;
  if (((piVar1[1] == 3) && (piVar1[3] == 0)) && (cVar3 = Code_81793400(), cVar3 != '\0'))
  goto LAB_0073721d;
  goto LAB_007371bd;
}

