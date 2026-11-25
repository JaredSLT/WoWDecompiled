
int __fastcall T1_ParseDict_FontInfo(undefined4 param_1,undefined4 *param_2,undefined **param_3,int param_4)

{
  undefined **ppuVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  char *_Str1;
  char *pcVar9;
  int iVar10;
  int local_14;
  
  pcVar2 = (char *)((int)param_3 + param_4);
  *param_2 = param_3;
  param_2[2] = pcVar2;
  param_2[3] = 0;
  pcVar9 = (char *)param_3;
  do {
    if (pcVar2 <= pcVar9) {
      return param_2[3];
    }
    if (((*pcVar9 == 'F') && (pcVar9 + 0x19 < pcVar2)) &&
       (iVar5 = _strncmp(pcVar9,s_FontDirectory_0087dd9c,0xd), iVar5 == 0)) {
      _Str1 = pcVar9 + 0xd;
      for (pcVar9 = _Str1; pcVar9 < pcVar2; pcVar9 = pcVar9 + 1) {
        if ((*pcVar9 == 'k') || (iVar5 = _strncmp(pcVar9,s_known_0087dd94,5), iVar5 == 0)) {
          if (pcVar9 < pcVar2) {
            *param_2 = pcVar9 + 5;
            (*(code *)param_2[0xd])();
            if (local_14 == 3) {
              _Str1 = (char *)*param_2;
            }
          }
          break;
        }
      }
    }
    else {
      _Str1 = pcVar9;
      if ((*pcVar9 == '/') && (pcVar9 + 2 < pcVar2)) {
        _Str1 = pcVar9 + 1;
        pcVar8 = _Str1;
        while ((pcVar8 < pcVar2 && (iVar5 = Crt_IsAlnumDotOrUnderscoreByte(), iVar5 != 0))) {
          pcVar8 = pcVar8 + 1;
        }
        iVar5 = (int)pcVar8 - (int)_Str1;
        if ((0 < iVar5) && (iVar5 < 0x16)) {
          if (*(char *)(param_2 + 0x4e) == '\0') {
            iVar5 = _strncmp(_Str1,s_FontInfo_0087dd88,8);
            if (iVar5 == 0) {
              *(undefined1 *)(param_2 + 0x4e) = 1;
            }
          }
          else {
            param_3 = &PTR_s_version_0081e3b8;
            pcVar4 = PTR_s_version_0081e3b8;
            while (pcVar4 != (char *)0x0) {
              if (*_Str1 == *pcVar4) {
                uVar7 = 0xffffffff;
                pcVar6 = pcVar4;
                do {
                  if (uVar7 == 0) break;
                  uVar7 = uVar7 - 1;
                  cVar3 = *pcVar6;
                  pcVar6 = pcVar6 + 1;
                } while (cVar3 != '\0');
                if (iVar5 == ~uVar7 - 1) {
                  iVar10 = 1;
                  if (1 < iVar5) {
                    pcVar6 = pcVar9 + 2;
                    while (*pcVar6 == pcVar6[(int)pcVar4 - (int)_Str1]) {
                      iVar10 = iVar10 + 1;
                      pcVar6 = pcVar6 + 1;
                      if (iVar5 <= iVar10) goto LAB_007d2bc5;
                    }
                    if (iVar10 < iVar5) goto LAB_007d2c0b;
                  }
LAB_007d2bc5:
                  *param_2 = pcVar8;
                  (*(code *)param_2[7])();
                  iVar5 = T1_ParseDict_LoadKeyword(param_3);
                  param_2[3] = iVar5;
                  if (iVar5 != 0) {
                    return iVar5;
                  }
                  _Str1 = (char *)*param_2;
                  break;
                }
              }
LAB_007d2c0b:
              ppuVar1 = param_3 + 8;
              param_3 = param_3 + 8;
              pcVar4 = *ppuVar1;
            }
          }
        }
      }
    }
    pcVar9 = _Str1 + 1;
  } while( true );
}

