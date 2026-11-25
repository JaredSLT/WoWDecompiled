
undefined * XmlFindEncodingNS_UTF16(undefined *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  char *pcVar3;
  undefined1 local_88 [127];
  undefined1 local_9;
  undefined1 *local_8;
  
  iVar1 = param_3;
  local_8 = local_88;
  (**(code **)(param_1 + 0x3c))(param_1,&param_2,param_3,&local_8,&local_9);
  if (param_2 != iVar1) {
    return (undefined *)0x0;
  }
  puVar2 = local_88;
  pcVar3 = "UTF-16";
  *local_8 = 0;
  iVar1 = XML_EncodingNameEqualFold(puVar2,pcVar3);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x44) == 2)) {
    return param_1;
  }
  iVar1 = XML_getEncodingIndex(local_88);
  if (iVar1 == -1) {
    return (undefined *)0x0;
  }
  return (&PTR_PTR_008820d8)[iVar1];
}

