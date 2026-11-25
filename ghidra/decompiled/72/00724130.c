
uint __fastcall Pcre_AltSameByteOrMinus1(char *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  
  uVar4 = 0xffffffff;
  do {
    pbVar1 = (byte *)UpdateMaskedByte_via_DAT_008122c8(1,1);
    bVar3 = *pbVar1;
    if (0x4f < bVar3) {
      bVar3 = 0x50;
    }
    switch(bVar3) {
    default:
      goto switchD_0072416a_caseD_17;
    case 0x20:
      pbVar1 = pbVar1 + 2;
    case 0x15:
    case 0x16:
    case 0x1a:
    case 0x1b:
      if (param_3 == 0) {
switchD_0072416a_caseD_17:
        return 0xffffffff;
      }
      if ((int)uVar4 < 0) {
        uVar2 = (uint)pbVar1[1];
        if ((*param_2 & 1) != 0) {
          uVar2 = uVar2 | 0x100;
        }
      }
      else {
        uVar2 = (uint)pbVar1[1];
LAB_007241b8:
        bVar5 = uVar4 != uVar2;
        uVar2 = uVar4;
        if (bVar5) {
          return 0xffffffff;
        }
      }
      break;
    case 0x45:
    case 0x4a:
    case 0x4b:
    case 0x50:
      uVar2 = Pcre_AltSameByteOrMinus1(bVar3 == 0x45);
      if ((int)uVar2 < 0) {
        return 0xffffffff;
      }
      if (-1 < (int)uVar4) goto LAB_007241b8;
    }
    param_1 = param_1 + CONCAT11(param_1[1],param_1[2]);
    uVar4 = uVar2;
    if (*param_1 != 'A') {
      return uVar2;
    }
  } while( true );
}

