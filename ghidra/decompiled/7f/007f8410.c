
undefined1 * XmlInitUnknownEncoding_Map80_Conv170(undefined1 *param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined1 *puVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  
  iVar10 = 0x170;
  puVar3 = param_1;
  do {
    *puVar3 = puVar3[(int)&PTR_FUN_00821df0 - (int)param_1];
    puVar3 = puVar3 + 1;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  iVar10 = 0;
  do {
    if ((((&DAT_00821e3c)[iVar10] != '\x1c') && ((&DAT_00821e3c)[iVar10] != '\0')) &&
       (*(int *)(param_2 + iVar10 * 4) != iVar10)) {
      return (undefined1 *)0x0;
    }
    iVar10 = iVar10 + 1;
  } while (iVar10 < 0x80);
  puVar6 = (undefined2 *)(param_1 + 0x178);
  iVar10 = 0;
  puVar3 = param_1 + 0x378;
  puVar7 = param_1;
  do {
    iVar9 = *(int *)(param_2 + iVar10 * 4);
    if (iVar9 == -1) {
      puVar7[iVar10 + 0x4c] = 1;
      *puVar6 = 0xffff;
      *puVar3 = 1;
      puVar3[1] = 0;
    }
    else {
      bVar8 = (byte)iVar9;
      if (iVar9 < 0) {
        if (iVar9 < -4) {
          return (undefined1 *)0x0;
        }
        puVar7[iVar10 + 0x4c] = '\x03' - bVar8;
        *puVar3 = 0;
        *puVar6 = 0;
      }
      else if (iVar9 < 0x80) {
        cVar1 = (&DAT_00821e3c)[iVar9];
        if (((cVar1 != '\x1c') && (cVar1 != '\0')) && (iVar9 != iVar10)) {
          return (undefined1 *)0x0;
        }
        puVar7[iVar10 + 0x4c] = cVar1;
        *puVar3 = 1;
        puVar3[1] = bVar8;
        if (iVar9 == 0) {
          iVar9 = 0xffff;
        }
        *puVar6 = (short)iVar9;
      }
      else {
        uVar11 = XML_checkCharRefNumber(iVar9);
        puVar7 = (undefined1 *)((ulonglong)uVar11 >> 0x20);
        if ((int)uVar11 < 0) {
          puVar7[iVar10 + 0x4c] = 0;
          *puVar6 = 0xffff;
          *puVar3 = 1;
          puVar3[1] = 0;
        }
        else {
          if (0xffff < iVar9) {
            return (undefined1 *)0x0;
          }
          uVar4 = iVar9 >> 5 & 7;
          uVar5 = 1 << (bVar8 & 0x1f);
          if ((*(uint *)(&DAT_00820fb8 + (uVar4 + (uint)(byte)(&DAT_008214b8)[iVar9 >> 8] * 8) * 4)
              & uVar5) == 0) {
            if ((*(uint *)(&DAT_00820fb8 + (uVar4 + (uint)(byte)(&DAT_008215b8)[iVar9 >> 8] * 8) * 4
                          ) & uVar5) == 0) {
              puVar7[iVar10 + 0x4c] = 0x1c;
            }
            else {
              puVar7[iVar10 + 0x4c] = 0x1a;
            }
          }
          else {
            puVar7[iVar10 + 0x4c] = 0x16;
          }
          uVar2 = XmlUtf8Encode_Below110000(iVar9,puVar3 + 1);
          *puVar3 = uVar2;
          *puVar6 = (short)iVar9;
          puVar7 = param_1;
        }
      }
    }
    iVar10 = iVar10 + 1;
    puVar6 = puVar6 + 1;
    puVar3 = puVar3 + 4;
    if (0xff < iVar10) {
      *(undefined4 *)(puVar7 + 0x174) = param_4;
      *(int *)(puVar7 + 0x170) = param_3;
      if (param_3 != 0) {
        *(code **)(puVar7 + 0x14c) = XmlNamingBit_DAT_008215b8;
        *(code **)(puVar7 + 0x150) = XmlNamingBit_DAT_008215b8;
        *(code **)(puVar7 + 0x154) = XmlNamingBit_DAT_008215b8;
        *(code **)(puVar7 + 0x158) = XmlNamingBit_DAT_008214b8;
        *(code **)(puVar7 + 0x15c) = XmlNamingBit_DAT_008214b8;
        *(code **)(puVar7 + 0x160) = XmlNamingBit_DAT_008214b8;
        *(code **)(puVar7 + 0x164) = XML_CharRefNumberIsInvalid;
        *(code **)(puVar7 + 0x168) = XML_CharRefNumberIsInvalid;
        *(code **)(puVar7 + 0x16c) = XML_CharRefNumberIsInvalid;
      }
      *(code **)(puVar7 + 0x3c) = XmlUtf8FromMap378_OrConv170;
      *(code **)(puVar7 + 0x40) = XmlBytesToShorts_Off178;
      return puVar7;
    }
  } while( true );
}

