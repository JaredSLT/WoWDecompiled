
undefined4 XML_InstallUnknownEncodingCallbacks(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = XML_getEncodingIndex(param_3);
  if (iVar1 == -1) {
    return 0;
  }
  *(char *)((int)param_1 + 0x49) = (char)iVar1;
  param_1[0x13] = param_2;
  *param_1 = XmlInitScan_Prolog0_Table820d8;
  param_1[1] = XmlInitScan_Content1_Table820d8;
  param_1[0xd] = XmlUpdatePosition_BindFirstArg;
  *param_2 = param_1;
  return 1;
}

