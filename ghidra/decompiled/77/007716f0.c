
byte * __fastcall CSimpleFontString_ExpandPipeCodes(byte *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar3 = param_1;
LAB_007716f8:
  iVar2 = KeyBinding_NextUtf8Codepoint();
  pbVar4 = pbVar3;
  do {
    if (iVar2 == -1) {
      return pbVar3;
    }
    pbVar4 = pbVar4 + (int)param_1;
    if (iVar2 == 0x7c) {
      bVar1 = *pbVar4;
      if (bVar1 == 0x7c) {
        pbVar4 = pbVar4 + 1;
      }
      else if ((0x2f < bVar1) && (bVar1 < 0x3a)) {
        iVar2 = SStr_AtoiSigned(pbVar4);
        if (iVar2 == 1) {
          pbVar3 = (byte *)CSimpleFontString_ExpandPipe1Wide();
          goto LAB_007716f8;
        }
        if (iVar2 == 2) break;
      }
    }
    iVar2 = KeyBinding_NextUtf8Codepoint();
  } while( true );
  pbVar3 = (byte *)CSimpleFontString_ApplyFrenchDe();
  goto LAB_007716f8;
}

