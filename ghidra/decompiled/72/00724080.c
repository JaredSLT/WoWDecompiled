
undefined4 __fastcall Pcre_RejectOptUnlessByteB(char *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  
  do {
    pbVar2 = (byte *)UpdateMaskedByte_via_DAT_008122c8(0,0);
    bVar1 = *pbVar2;
    if ((((bVar1 < 0x51) && (bVar1 != 0x50)) && (bVar1 != 0x45)) &&
       ((bVar1 != 0x4a && (bVar1 != 0x4b)))) {
      if ((bVar1 == 0x2a) || (bVar1 == 0x2b)) {
        if (pbVar2[1] != 0xb) {
          return 0;
        }
        if ((param_3 & param_2) != 0) {
          return 0;
        }
      }
      else if (bVar1 != 0x13) {
        return 0;
      }
    }
    else {
      iVar3 = Pcre_RejectOptUnlessByteB(param_3);
      if (iVar3 == 0) {
        return 0;
      }
    }
    param_1 = param_1 + CONCAT11(param_1[1],param_1[2]);
    if (*param_1 != 'A') {
      return 1;
    }
  } while( true );
}

