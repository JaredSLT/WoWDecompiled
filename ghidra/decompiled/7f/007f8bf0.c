
undefined4
XmlParseXmlDecl_standalone(code *param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,int *param_7
            ,int *param_8,int *param_9,undefined4 *param_10,undefined4 *param_11)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  param_4 = *(int *)(param_3 + 0x44) * 5 + param_4;
  iVar1 = param_5 + *(int *)(param_3 + 0x44) * -2;
  local_8 = 0;
  local_c = 0;
  local_10 = 0;
  iVar3 = XmlParseXmlDecl_ScanNameEqQuoted(param_3,param_4,iVar1,&local_c,&local_10,&local_8,&param_4);
  if ((iVar3 == 0) || (local_c == 0)) {
LAB_007f8e7a:
    *param_6 = param_4;
    return 0;
  }
  iVar3 = (**(code **)(param_3 + 0x1c))(param_3,local_c,local_10,"version");
  if (iVar3 == 0) {
    if (param_2 == 0) {
      *param_6 = local_c;
      return 0;
    }
  }
  else {
    if (param_7 != (int *)0x0) {
      *param_7 = local_8;
    }
    if (param_8 != (int *)0x0) {
      *param_8 = param_4;
    }
    iVar3 = XmlParseXmlDecl_ScanNameEqQuoted(param_3,param_4,iVar1,&local_c,&local_10,&local_8,&param_4);
    if (iVar3 == 0) {
      *param_6 = param_4;
      return 0;
    }
    if (local_c == 0) {
      if (param_2 == 0) {
        return 1;
      }
      goto LAB_007f8e7a;
    }
  }
  iVar3 = (**(code **)(param_3 + 0x1c))(param_3,local_c,local_10,"encoding");
  if (iVar3 != 0) {
    iVar3 = XmlParseXmlDecl_ConvertOneByte(param_3,local_8,iVar1);
    puVar2 = param_10;
    if (((iVar3 < 0x61) || (0x7a < iVar3)) && ((iVar3 < 0x41 || (0x5a < iVar3)))) {
      *param_6 = local_8;
      return 0;
    }
    if (param_9 != (int *)0x0) {
      *param_9 = local_8;
    }
    if (param_10 != (undefined4 *)0x0) {
      uVar4 = (*param_1)(param_3,local_8,param_4 - *(int *)(param_3 + 0x44));
      *puVar2 = uVar4;
    }
    iVar3 = XmlParseXmlDecl_ScanNameEqQuoted(param_3,param_4,iVar1,&local_c,&local_10,&local_8,&param_4);
    if (iVar3 == 0) {
      *param_6 = param_4;
      return 0;
    }
    if (local_c == 0) {
      return 1;
    }
  }
  iVar3 = (**(code **)(param_3 + 0x1c))(param_3,local_c,local_10,"standalone");
  if ((iVar3 == 0) || (param_2 != 0)) {
    *param_6 = local_c;
    return 0;
  }
  iVar3 = (**(code **)(param_3 + 0x1c))
                    (param_3,local_8,param_4 - *(int *)(param_3 + 0x44),&DAT_00822b10);
  if (iVar3 == 0) {
    iVar3 = (**(code **)(param_3 + 0x1c))
                      (param_3,local_8,param_4 - *(int *)(param_3 + 0x44),&DAT_00822b14);
    if (iVar3 == 0) {
      *param_6 = local_8;
      return 0;
    }
    if (param_11 != (undefined4 *)0x0) {
      *param_11 = 0;
    }
  }
  else if (param_11 != (undefined4 *)0x0) {
    *param_11 = 1;
  }
  uVar4 = XmlParseXmlDecl_ConvertOneByte(param_3,param_4,iVar1);
  iVar3 = XmlParseXmlDecl_IsSpace(uVar4);
  while (iVar3 != 0) {
    param_4 = param_4 + *(int *)(param_3 + 0x44);
    uVar4 = XmlParseXmlDecl_ConvertOneByte(param_3,param_4,iVar1);
    iVar3 = XmlParseXmlDecl_IsSpace(uVar4);
  }
  if (param_4 == iVar1) {
    return 1;
  }
  *param_6 = param_4;
  return 0;
}

