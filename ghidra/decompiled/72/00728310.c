
bool __fastcall pcre_xclass_has_char(uint param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  bVar1 = *param_2;
  if ((((int)param_1 < 0x100) && ((bVar1 & 2) != 0)) &&
     ((param_2[((int)(param_1 + ((int)param_1 >> 0x1f & 7U)) >> 3) + 1] &
      (byte)(1 << ((byte)param_1 & 7))) != 0)) {
LAB_0072835c:
    return (bVar1 & 1) == 0;
  }
  pbVar7 = param_2 + 1;
  if ((bVar1 & 2) != 0) {
    pbVar7 = param_2 + 0x21;
  }
  bVar2 = *pbVar7;
  do {
    if (bVar2 == 0) {
      return (bool)(bVar1 & 1);
    }
    pbVar8 = pbVar7 + 1;
    if (bVar2 == 1) {
      bVar2 = *pbVar8;
      uVar3 = (uint)bVar2;
      pbVar8 = pbVar7 + 2;
      if ((bVar2 & 0xc0) == 0xc0) {
        uVar5 = (uint)(byte)(&DAT_00812600)[uVar3 & 0x3f];
        iVar4 = uVar5 * 6;
        uVar3 = (*(uint *)(&DAT_008125e8 + uVar5 * 4) & uVar3) << ((byte)iVar4 & 0x1f);
        for (; uVar5 != 0; uVar5 = uVar5 - 1) {
          iVar4 = iVar4 + -6;
          uVar3 = uVar3 | (*pbVar8 & 0x3f) << ((byte)iVar4 & 0x1f);
          pbVar8 = pbVar8 + 1;
        }
      }
      if (param_1 == uVar3) goto LAB_0072835c;
    }
    else if (bVar2 == 2) {
      uVar3 = (uint)*pbVar8;
      pbVar7 = pbVar7 + 2;
      if ((*pbVar8 & 0xc0) == 0xc0) {
        uVar5 = (uint)(byte)(&DAT_00812600)[uVar3 & 0x3f];
        iVar4 = uVar5 * 6;
        uVar3 = (*(uint *)(&DAT_008125e8 + uVar5 * 4) & uVar3) << ((byte)iVar4 & 0x1f);
        for (; uVar5 != 0; uVar5 = uVar5 - 1) {
          iVar4 = iVar4 + -6;
          uVar3 = uVar3 | (*pbVar7 & 0x3f) << ((byte)iVar4 & 0x1f);
          pbVar7 = pbVar7 + 1;
        }
      }
      uVar5 = (uint)*pbVar7;
      pbVar8 = pbVar7 + 1;
      if ((*pbVar7 & 0xc0) == 0xc0) {
        uVar6 = (uint)(byte)(&DAT_00812600)[uVar5 & 0x3f];
        iVar4 = uVar6 * 6;
        uVar5 = (*(uint *)(&DAT_008125e8 + uVar6 * 4) & uVar5) << ((byte)iVar4 & 0x1f);
        for (; uVar6 != 0; uVar6 = uVar6 - 1) {
          iVar4 = iVar4 + -6;
          uVar5 = uVar5 | (*pbVar8 & 0x3f) << ((byte)iVar4 & 0x1f);
          pbVar8 = pbVar8 + 1;
        }
      }
      if (((int)uVar3 <= (int)param_1) && ((int)param_1 <= (int)uVar5)) goto LAB_0072835c;
    }
    bVar2 = *pbVar8;
    pbVar7 = pbVar8;
  } while( true );
}

