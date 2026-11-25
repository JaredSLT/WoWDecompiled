
undefined4
XmlParseXmlDecl_ScanNameEqQuoted(int param_1,int param_2,int param_3,int *param_4,int *param_5,int *param_6,int *param_7
            )

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (param_2 == param_3) {
    *param_4 = 0;
    return 1;
  }
  uVar1 = XmlParseXmlDecl_ConvertOneByte(param_1,param_2,param_3);
  iVar2 = XmlParseXmlDecl_IsSpace(uVar1);
  if (iVar2 == 0) {
    *param_7 = param_2;
    return 0;
  }
  do {
    param_2 = param_2 + *(int *)(param_1 + 0x44);
    uVar1 = XmlParseXmlDecl_ConvertOneByte(param_1,param_2,param_3);
    iVar2 = XmlParseXmlDecl_IsSpace(uVar1);
  } while (iVar2 != 0);
  if (param_2 == param_3) {
    *param_4 = 0;
    return 1;
  }
  *param_4 = param_2;
  iVar2 = XmlParseXmlDecl_ConvertOneByte(param_1,param_2,param_3);
  while( true ) {
    if (iVar2 == -1) {
      *param_7 = param_2;
      return 0;
    }
    if (iVar2 == 0x3d) break;
    iVar2 = XmlParseXmlDecl_IsSpace(iVar2);
    if (iVar2 != 0) {
      *param_5 = param_2;
      do {
        param_2 = param_2 + *(int *)(param_1 + 0x44);
        uVar1 = XmlParseXmlDecl_ConvertOneByte(param_1,param_2,param_3);
        uVar3 = XmlParseXmlDecl_IsSpace(uVar1);
      } while ((int)uVar3 != 0);
      if ((int)((ulonglong)uVar3 >> 0x20) != 0x3d) {
        *param_7 = param_2;
        return 0;
      }
LAB_007f8fdb:
      if (param_2 == *param_4) {
        *param_7 = param_2;
        return 0;
      }
      param_2 = param_2 + *(int *)(param_1 + 0x44);
      uVar1 = XmlParseXmlDecl_ConvertOneByte(param_1,param_2,param_3);
      uVar3 = XmlParseXmlDecl_IsSpace(uVar1);
      while (iVar2 = (int)((ulonglong)uVar3 >> 0x20), (int)uVar3 != 0) {
        param_2 = param_2 + *(int *)(param_1 + 0x44);
        uVar1 = XmlParseXmlDecl_ConvertOneByte(param_1,param_2,param_3);
        uVar3 = XmlParseXmlDecl_IsSpace(uVar1);
      }
      if ((iVar2 != 0x22) && (iVar2 != 0x27)) {
        *param_7 = param_2;
        return 0;
      }
      param_2 = param_2 + *(int *)(param_1 + 0x44);
      *param_6 = param_2;
      iVar2 = XmlParseXmlDecl_ConvertOneByte(param_1,param_2,param_3);
      while( true ) {
        if (iVar2 == (char)((ulonglong)uVar3 >> 0x20)) {
          *param_7 = *(int *)(param_1 + 0x44) + param_2;
          return 1;
        }
        if ((((iVar2 < 0x61) || (0x7a < iVar2)) && ((iVar2 < 0x41 || (0x5a < iVar2)))) &&
           ((((iVar2 < 0x30 || (0x39 < iVar2)) && (iVar2 != 0x2e)) &&
            ((iVar2 != 0x2d && (iVar2 != 0x5f)))))) break;
        param_2 = param_2 + *(int *)(param_1 + 0x44);
        iVar2 = XmlParseXmlDecl_ConvertOneByte(param_1,param_2,param_3);
      }
      *param_7 = param_2;
      return 0;
    }
    param_2 = param_2 + *(int *)(param_1 + 0x44);
    iVar2 = XmlParseXmlDecl_ConvertOneByte(param_1,param_2,param_3);
  }
  *param_5 = param_2;
  goto LAB_007f8fdb;
}

