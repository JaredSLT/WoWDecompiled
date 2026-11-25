
undefined4 Crt_SetLocaleCategory(int param_1,char *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  undefined **ppuVar6;
  char *_Str2;
  undefined4 *puVar7;
  char local_8c [132];
  size_t local_8;
  
  iVar5 = 0;
  if ((param_1 < 0) || (5 < param_1)) {
    return 0;
  }
  Crt_LockSlotLazyInit(0x13);
  DAT_00cf728c = DAT_00cf728c + 1;
  while (DAT_00cf7290 != 0) {
    Sleep(1);
  }
  if (param_1 == 0) {
    local_8 = 1;
    param_1 = 0;
    if (param_2 == (char *)0x0) {
LAB_00410bfc:
      uVar1 = Crt_BuildLocaleAllString();
    }
    else {
      if (((*param_2 == 'L') && (param_2[1] == 'C')) && (param_2[2] == '_')) {
        pcVar2 = (char *)Crt_Strpbrk(param_2,&DAT_008003c8);
        _Str2 = param_2;
        while (((pcVar2 != (char *)0x0 && (local_8 = (int)pcVar2 - (int)_Str2, local_8 != 0)) &&
               (*pcVar2 != ';'))) {
          param_2 = (char *)0x1;
          ppuVar6 = &PTR_s_LC_COLLATE_00831be4;
          do {
            iVar5 = _strncmp(*ppuVar6,_Str2,local_8);
            if ((iVar5 == 0) && (sVar3 = _strlen(*ppuVar6), local_8 == sVar3)) break;
            param_2 = (char *)((int)param_2 + 1);
            ppuVar6 = ppuVar6 + 3;
          } while ((int)ppuVar6 < 0x831c15);
          pcVar2 = pcVar2 + 1;
          sVar3 = Crt_Strcspn(pcVar2,&DAT_008003c4);
          if ((sVar3 == 0) && (*pcVar2 != ';')) break;
          if ((int)param_2 < 6) {
            _strncpy(local_8c,pcVar2,sVar3);
            local_8c[sVar3] = '\0';
            iVar5 = Crt_setlocale_ApplyCategory(param_2,local_8c);
            if (iVar5 != 0) {
              param_1 = param_1 + 1;
            }
          }
          if ((pcVar2[sVar3] == '\0') || (_Str2 = pcVar2 + sVar3 + 1, *_Str2 == '\0'))
          goto LAB_00410b66;
          pcVar2 = (char *)Crt_Strpbrk(_Str2,&DAT_008003c8);
        }
        Crt_SetLocale_LeaveLock(0x13);
        uVar1 = 0;
        goto LAB_00410c0b;
      }
      iVar4 = Crt_ExpandLocaleString(param_2,local_8c,0,0,0);
      uVar1 = 0;
      if (iVar4 != 0) {
        puVar7 = &DAT_00831bdc;
        do {
          if (puVar7 != &DAT_00831bdc) {
            iVar4 = _strcmp(local_8c,(char *)*puVar7);
            if ((iVar4 == 0) || (iVar4 = Crt_setlocale_ApplyCategory(iVar5,local_8c), iVar4 != 0)) {
              param_1 = param_1 + 1;
            }
            else {
              local_8 = 0;
            }
          }
          puVar7 = puVar7 + 3;
          iVar5 = iVar5 + 1;
        } while ((int)puVar7 < 0x831c19);
        if (local_8 == 0) {
LAB_00410b66:
          if (param_1 != 0) goto LAB_00410bfc;
          uVar1 = 0;
        }
        else {
          uVar1 = Crt_BuildLocaleAllString();
          Crt_FreeSbhOrHeap(DAT_00831bdc);
          DAT_00831bdc = 0;
        }
      }
    }
  }
  else if (param_2 == (char *)0x0) {
    uVar1 = (&DAT_00831bdc)[param_1 * 3];
  }
  else {
    uVar1 = Crt_setlocale_ApplyCategory(param_1,param_2);
  }
  Crt_SetLocale_LeaveLock(0x13);
LAB_00410c0b:
  DAT_00cf728c = DAT_00cf728c + -1;
  return uVar1;
}

