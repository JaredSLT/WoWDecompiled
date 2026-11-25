
void __fastcall ParsePsEncoding(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  
  puVar2 = *(undefined4 **)(param_1 + 0x1e0);
  pcVar7 = (char *)*param_2;
  pcVar8 = (char *)param_2[2];
  iVar3 = ParsePsEncoding_IsSpaceTabOrNl();
  while (iVar3 != 0) {
    pcVar7 = pcVar7 + 1;
    if (pcVar8 <= pcVar7) goto LAB_007d1910;
    iVar3 = ParsePsEncoding_IsSpaceTabOrNl();
  }
  if ((byte)(*pcVar7 - 0x30U) < 10) {
    uVar5 = param_2[4];
    iVar3 = (*(code *)param_2[9])();
    if (param_2[3] == 0) {
      *(int *)(param_1 + 0x16c) = iVar3;
      iVar4 = FT_Mem_AllocZero(param_1 + 0x178);
      if (((iVar4 != 0) || (iVar4 = FT_Mem_AllocZero(param_1 + 0x17c), iVar4 != 0)) ||
         (iVar4 = (**(code **)*puVar2)(uVar5), iVar4 != 0)) {
        param_2[3] = iVar4;
        return;
      }
      iVar4 = 0;
      if (0 < iVar3) {
        do {
          (*(code *)param_2[0x23])(s__notdef_0087dd48,8);
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar3);
      }
      pcVar7 = (char *)param_2[2];
      pcVar8 = (char *)*param_2;
      do {
        do {
          while( true ) {
            if ((pcVar7 <= pcVar8) ||
               ((((cVar1 = *pcVar8, cVar1 == 'd' && (pcVar8 + 3 < pcVar7)) &&
                 ((pcVar8[1] == 'e' && ((pcVar8[2] == 'f' && (iVar3 = ParsePsEncoding_IsSpaceTabOrNl(), iVar3 != 0))))
                 )) && (iVar3 = ParsePsEncoding_IsSpaceTabOrNl(), iVar3 != 0)))) goto LAB_007d1890;
            if ((byte)(cVar1 - 0x30U) < 10) break;
            pcVar8 = pcVar8 + 1;
          }
          *param_2 = pcVar8;
          iVar3 = (*(code *)param_2[9])();
          pcVar8 = (char *)*param_2;
          if (pcVar7 <= pcVar8) {
LAB_007d1890:
            *(undefined4 *)(param_1 + 0x168) = 1;
            *param_2 = pcVar8;
            return;
          }
          while (iVar4 = ParsePsEncoding_IsSpaceTabOrNl(), iVar4 != 0) {
            pcVar8 = pcVar8 + 1;
            if (pcVar7 <= pcVar8) {
              *(undefined4 *)(param_1 + 0x168) = 1;
              *param_2 = pcVar8;
              return;
            }
          }
          if (pcVar7 <= pcVar8) goto LAB_007d1890;
        } while (*pcVar8 != '/');
        pcVar6 = pcVar8 + 1;
        while ((pcVar6 < pcVar7 && (iVar4 = Crt_IsAlnumDotOrUnderscoreByte(), iVar4 != 0))) {
          pcVar6 = pcVar6 + 1;
        }
        uVar5 = (*(code *)param_2[0x23])(pcVar8 + 1,(int)pcVar6 - (int)pcVar8);
        param_2[3] = uVar5;
        *(undefined1 *)(((int)pcVar6 - (int)pcVar8) + -1 + *(int *)(param_2[0x1e] + iVar3 * 4)) = 0;
        pcVar8 = pcVar6;
      } while (param_2[3] == 0);
    }
  }
  else {
    if ((pcVar7 + 0x11 < pcVar8) &&
       (iVar3 = _strncmp(pcVar7,s_StandardEncoding_0087dd34,0x10), iVar3 == 0)) {
      *(undefined4 *)(param_1 + 0x168) = 2;
      return;
    }
    if ((pcVar7 + 0xf < pcVar8) &&
       (iVar3 = _strncmp(pcVar7,s_ExpertEncoding_0087dd24,0xe), iVar3 == 0)) {
      *(undefined4 *)(param_1 + 0x168) = 3;
      return;
    }
LAB_007d1910:
    param_2[3] = 3;
  }
  return;
}

