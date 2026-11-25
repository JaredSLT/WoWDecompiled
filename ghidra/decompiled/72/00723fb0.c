
undefined4 __fastcall Pcre_OrOptionBitsWhileAlt(char *param_1,byte *param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *local_8;
  
  local_8 = param_1;
  do {
    pbVar1 = (byte *)UpdateMaskedByte_via_DAT_008122c8(2,0);
    uVar3 = (uint)*pbVar1;
    if (uVar3 < 0x51) {
      uVar4 = param_3;
      if ((((uVar3 == 0x50) || (uVar3 == 0x45)) || (uVar3 == 0x4a)) || (uVar3 == 0x4b))
      goto LAB_0072404a;
      if (((uVar3 == 0x2a) || (uVar3 == 0x2b)) && ((*param_2 & 4) != 0)) {
        if (pbVar1[1] != 0xb) {
          return 0;
        }
        if ((param_4 & param_3) != 0) {
          return 0;
        }
      }
      else if ((uVar3 != 1) && (uVar3 != 2)) {
        if ((*param_2 & 2) != 0) {
          return 0;
        }
        if (uVar3 != 0x13) {
          return 0;
        }
      }
    }
    else {
      uVar3 = uVar3 - 0x50;
      if (100 < (int)uVar3) {
        uVar3 = (uint)CONCAT11(pbVar1[4],pbVar1[5]);
      }
      uVar4 = 1;
      if ((int)uVar3 < 0x20) {
        uVar4 = 1 << ((byte)uVar3 & 0x1f);
      }
      uVar4 = uVar4 | param_3;
LAB_0072404a:
      iVar2 = Pcre_OrOptionBitsWhileAlt(uVar4,param_4);
      if (iVar2 == 0) {
        return 0;
      }
    }
    local_8 = local_8 + CONCAT11(local_8[1],local_8[2]);
    if (*local_8 != 'A') {
      return 1;
    }
  } while( true );
}

