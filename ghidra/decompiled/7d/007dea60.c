
int __fastcall CID_ParseDict_CIDFontName(int param_1,undefined4 *param_2,undefined **param_3,int param_4)

{
  undefined **ppuVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  char *_Str1;
  char *pcVar10;
  
  pcVar2 = (char *)((int)param_3 + param_4);
  *param_2 = param_3;
  param_2[2] = pcVar2;
  param_2[3] = 0;
  _Str1 = (char *)param_3;
  do {
    if (pcVar2 <= _Str1) {
      return param_2[3];
    }
    if (((*_Str1 == '%') && (_Str1 + 0x14 < pcVar2)) &&
       (iVar5 = _strncmp(_Str1,s__ADOBeginFontDict_00881c08,0x11), iVar5 == 0)) {
      pcVar9 = _Str1 + 0x11;
      if (0 < *(int *)(param_1 + 300)) {
        param_2[0x16] = param_2[0x16] + 1;
      }
    }
    else {
      pcVar9 = _Str1;
      if ((*_Str1 == '/') && (_Str1 + 2 < pcVar2)) {
        pcVar9 = _Str1 + 1;
        pcVar10 = pcVar9;
        while ((pcVar10 < pcVar2 && (iVar5 = Crt_IsAlnumDotOrUnderscoreChar(), iVar5 != 0))) {
          pcVar10 = pcVar10 + 1;
        }
        iVar5 = (int)pcVar10 - (int)pcVar9;
        if ((0 < iVar5) && (iVar5 < 0x16)) {
          param_3 = &PTR_s_CIDFontName_0081fce8;
          pcVar4 = PTR_s_CIDFontName_0081fce8;
          while (pcVar4 != (char *)0x0) {
            if (*pcVar9 == *pcVar4) {
              uVar7 = 0xffffffff;
              pcVar6 = pcVar4;
              do {
                if (uVar7 == 0) break;
                uVar7 = uVar7 - 1;
                cVar3 = *pcVar6;
                pcVar6 = pcVar6 + 1;
              } while (cVar3 != '\0');
              if (iVar5 == ~uVar7 - 1) {
                iVar8 = 1;
                if (1 < iVar5) {
                  pcVar6 = _Str1 + 2;
                  while (*pcVar6 == pcVar6[(int)pcVar4 - (int)pcVar9]) {
                    iVar8 = iVar8 + 1;
                    pcVar6 = pcVar6 + 1;
                    if (iVar5 <= iVar8) goto LAB_007deb55;
                  }
                  if (iVar8 < iVar5) goto LAB_007deb9b;
                }
LAB_007deb55:
                *param_2 = pcVar10;
                (*(code *)param_2[7])();
                iVar5 = CID_ParseDict_LoadKeyword(param_3);
                param_2[3] = iVar5;
                if (iVar5 != 0) {
                  return iVar5;
                }
                pcVar9 = (char *)*param_2;
                break;
              }
            }
LAB_007deb9b:
            ppuVar1 = param_3 + 8;
            param_3 = param_3 + 8;
            pcVar4 = *ppuVar1;
          }
        }
      }
    }
    _Str1 = pcVar9 + 1;
  } while( true );
}

