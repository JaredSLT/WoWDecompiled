
void Crt_tzset_FromSystem(void)

{
  char cVar1;
  char cVar2;
  undefined *puVar3;
  char *_Str1;
  DWORD DVar4;
  int iVar5;
  size_t sVar6;
  char *_Source;
  int local_8;
  
  Crt_LockSlotLazyInit(0xc);
  DAT_008327f0 = 0xffffffff;
  DAT_008327e0 = 0xffffffff;
  DAT_00883ba8 = 0;
  _Str1 = (char *)Crt_GetenvByMbsnbicoll(&DAT_00800c10);
  if (_Str1 == (char *)0x0) {
    Crt_SetLocale_LeaveLock(0xc);
    DVar4 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_00883bb0);
    puVar3 = PTR_FUN_008824c0;
    if (DVar4 == 0xffffffff) {
      return;
    }
    DAT_0083274c = DAT_00883bb0 * 0x3c;
    DAT_00883ba8 = 1;
    if (DAT_00883bf6 != 0) {
      DAT_0083274c = DAT_0083274c + DAT_00883c04 * 0x3c;
    }
    if ((DAT_00883c4a == 0) || (DAT_00883c58 == 0)) {
      DAT_00832750 = 0;
      DAT_00832754 = 0;
    }
    else {
      DAT_00832750 = 1;
      DAT_00832754 = (DAT_00883c58 - DAT_00883c04) * 0x3c;
    }
    iVar5 = (*(code *)PTR_FUN_008824c0)
                      (DAT_00883b18,0x220,&DAT_00883bb4,0xffffffff,PTR_DAT_008327d8,0x3f,0,&local_8)
    ;
    if ((iVar5 == 0) || (local_8 != 0)) {
      *PTR_DAT_008327d8 = 0;
    }
    else {
      PTR_DAT_008327d8[0x3f] = 0;
    }
    iVar5 = (*(code *)puVar3)(DAT_00883b18,0x220,&DAT_00883c08,0xffffffff,PTR_DAT_008327dc,0x3f,0,
                              &local_8);
    if ((iVar5 != 0) && (local_8 == 0)) {
      PTR_DAT_008327dc[0x3f] = 0;
      return;
    }
LAB_00414816:
    *PTR_DAT_008327dc = 0;
  }
  else {
    if ((*_Str1 != '\0') &&
       ((DAT_00883c5c == (char *)0x0 || (iVar5 = _strcmp(_Str1,DAT_00883c5c), iVar5 != 0)))) {
      Crt_FreeSbhOrHeap(DAT_00883c5c);
      sVar6 = _strlen(_Str1);
      DAT_00883c5c = _malloc(sVar6 + 1);
      if (DAT_00883c5c != (char *)0x0) {
        Crt_strcpy(DAT_00883c5c,_Str1);
        Crt_SetLocale_LeaveLock(0xc);
        _strncpy(PTR_DAT_008327d8,_Str1,3);
        _Source = _Str1 + 3;
        PTR_DAT_008327d8[3] = 0;
        cVar1 = *_Source;
        if (cVar1 == '-') {
          _Source = _Str1 + 4;
        }
        iVar5 = Crt_ParseSignedDecimal(_Source);
        DAT_0083274c = iVar5 * 0xe10;
        for (; (cVar2 = *_Source, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':'))));
            _Source = _Source + 1) {
        }
        if (*_Source == ':') {
          _Source = _Source + 1;
          iVar5 = Crt_ParseSignedDecimal(_Source);
          DAT_0083274c = DAT_0083274c + iVar5 * 0x3c;
          for (; ('/' < *_Source && (*_Source < ':')); _Source = _Source + 1) {
          }
          if (*_Source == ':') {
            _Source = _Source + 1;
            iVar5 = Crt_ParseSignedDecimal(_Source);
            DAT_0083274c = DAT_0083274c + iVar5;
            for (; ('/' < *_Source && (*_Source < ':')); _Source = _Source + 1) {
            }
          }
        }
        if (cVar1 == '-') {
          DAT_0083274c = -DAT_0083274c;
        }
        DAT_00832750 = (int)*_Source;
        if (DAT_00832750 != 0) {
          _strncpy(PTR_DAT_008327dc,_Source,3);
          PTR_DAT_008327dc[3] = 0;
          return;
        }
        goto LAB_00414816;
      }
    }
    Crt_SetLocale_LeaveLock(0xc);
  }
  return;
}

