
/* WARNING: Instruction at (ram,0x00737158) overlaps instruction at (ram,0x00737157)
    */
/* WARNING: Control flow encountered bad instruction data */

undefined4 __fastcall
SCARRY1_halt_baddata_CARRY1_BZ2_Step_Code_81793400_Code_8bd133c0_Code_81793400_E(char *param_1,char param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte *in_EAX;
  uint unaff_EBX;
  int unaff_EBP;
  int *unaff_ESI;
  int unaff_EDI;
  
  *(int *)(in_EAX + 0x73) = *(int *)(in_EAX + 0x73) << 1;
  cVar3 = *param_1;
  *param_1 = *param_1 + (char)param_1;
  if (SCARRY1(cVar3,(char)param_1)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  in_EAX[(int)unaff_ESI * 2 + 0x73] = in_EAX[(int)unaff_ESI * 2 + 0x73] + param_2;
  pcVar1 = (char *)(unaff_EBX + 0x81007370);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  if (*pcVar1 < '\0') {
    bVar4 = (byte)in_EAX;
    *param_1 = *param_1 + bVar4;
    bVar2 = *in_EAX;
    *in_EAX = *in_EAX + bVar4;
    if ((CARRY1(bVar2,bVar4)) && (0 < *(int *)(param_1 + 0x38))) {
      return 0;
    }
    return 1;
  }
  *(int *)(unaff_EBP + 0x5f) = *(int *)(unaff_EBP + 0x5f) + (int)unaff_ESI;
code_r0x0073715a:
  bVar4 = (byte)unaff_EBX;
  bVar2 = BZ2_Step();
  param_5._3_1_ = param_5._3_1_ | bVar2;
  if ((unaff_ESI[0x13] <= unaff_ESI[0x14]) &&
     (((unaff_ESI[1] != 4 || (unaff_ESI[3] != 0)) || (cVar3 = NoCallee_90(), cVar3 == '\0')))) {
    NoCallee_88();
    unaff_ESI[2] = unaff_EDI;
    if (((unaff_ESI[1] != 3) || (unaff_ESI[3] != 0)) || (cVar3 = NoCallee_90(), cVar3 == '\0')) {
      do {
        bVar4 = EmitRunOrLiteral_DAT_008750e8_Mode2();
        bVar4 = (byte)unaff_EBX | bVar4;
        unaff_EBX = (uint)bVar4;
        if ((unaff_ESI[1] == unaff_EDI) || (unaff_ESI[3] != 0)) {
          if (unaff_ESI[0x11] < unaff_ESI[0x12]) {
            if (*(int *)(*unaff_ESI + 4) == 0) break;
          }
          else {
            Bz2_compressBlock();
            unaff_ESI[2] = 1;
          }
        }
        else {
          EmitRepeatByte_008750e8();
          Bz2_compressBlock();
          unaff_ESI[2] = 1;
        }
        do {
          if (unaff_ESI[2] == 1) goto code_r0x0073715a;
        } while (unaff_ESI[2] != unaff_EDI);
      } while( true );
    }
  }
  if ((bVar4 == 0) && (param_5._3_1_ == 0)) {
    return 0;
  }
  return 1;
}

