
int __fastcall Pcre_Utf8InvalidOffset(byte *param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  if (param_2 < 0) {
    bVar2 = *param_1;
    pbVar4 = param_1;
    while (bVar2 != 0) {
      pbVar1 = pbVar4 + 1;
      pbVar4 = pbVar4 + 1;
      bVar2 = *pbVar1;
    }
    param_2 = (int)pbVar4 - (int)param_1;
  }
  pbVar4 = param_1;
  if (param_2 < 1) {
    return -1;
  }
  do {
    bVar2 = *pbVar4;
    uVar6 = (uint)bVar2;
    param_2 = param_2 + -1;
    if (0x7f < uVar6) {
      if (((bVar2 & 0xc0) != 0xc0) ||
         (uVar7 = (uint)(byte)(&DAT_00812600)[uVar6 & 0x3f], param_2 < (int)uVar7))
      goto LAB_007242ba;
      bVar3 = pbVar4[1];
      param_2 = param_2 - uVar7;
      pbVar4 = pbVar4 + 1;
      if ((bVar3 & 0xc0) != 0x80) goto LAB_007242ba;
      iVar5 = uVar7 - 1;
      switch(iVar5) {
      case 0:
        if ((bVar2 & 0x3e) == 0) goto LAB_007242ba;
        goto LAB_00724321;
      case 1:
        if (uVar6 == 0xe0) {
          bVar8 = (bVar3 & 0x20) == 0;
LAB_00724305:
          if (bVar8) {
LAB_007242ba:
            return (int)pbVar4 - (int)param_1;
          }
        }
        break;
      case 2:
        if (uVar6 == 0xf0) {
          bVar8 = (bVar3 & 0x30) == 0;
          goto LAB_00724305;
        }
        break;
      case 3:
        if (uVar6 == 0xf8) {
          bVar8 = (bVar3 & 0x38) == 0;
          goto LAB_00724305;
        }
        break;
      case 4:
        if ((uVar6 == 0xfe) || (uVar6 == 0xff)) goto LAB_007242ba;
        if (uVar6 == 0xfc) {
          bVar8 = (bVar3 & 0x3c) == 0;
          goto LAB_00724305;
        }
      }
      for (; 0 < iVar5; iVar5 = iVar5 + -1) {
        pbVar1 = pbVar4 + 1;
        pbVar4 = pbVar4 + 1;
        if ((*pbVar1 & 0xc0) != 0x80) goto LAB_007242ba;
      }
    }
LAB_00724321:
    pbVar4 = pbVar4 + 1;
    if (param_2 < 1) {
      return -1;
    }
  } while( true );
}

