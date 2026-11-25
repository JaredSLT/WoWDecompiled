
int Expat_processXmlDecl(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar3 = param_2;
  iVar5 = 0;
  local_8 = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = -1;
  pcVar4 = XmlParseXmlDeclNS_UTF16;
  if (*(char *)(param_1 + 0xec) == '\0') {
    pcVar4 = XmlParseXmlDecl_withScanFn;
  }
  piVar1 = (int *)(param_1 + 0x120);
  iVar2 = (*pcVar4)(param_2,*(undefined4 *)(param_1 + 0x90),param_3,param_4,piVar1,&local_14,
                    &param_2,&local_8,&local_18,&local_c);
  if (iVar2 == 0) {
    return 2;
  }
  if (((iVar3 == 0) && (local_c == 1)) &&
     (*(undefined1 *)(param_1 + 0x1e2) = 1, *(int *)(param_1 + 0x28c) == 1)) {
    *(undefined4 *)(param_1 + 0x28c) = 0;
  }
  if (*(int *)(param_1 + 0x8c) == 0) {
    iVar3 = local_10;
    if (*(int *)(param_1 + 0x50) != 0) {
      Expat_DoProlog_ReportDefault(param_1,*(undefined4 *)(param_1 + 0x90),param_3,param_4);
      iVar3 = local_10;
    }
  }
  else {
    if (local_8 != 0) {
      iVar3 = (**(code **)(*(int *)(param_1 + 0x90) + 0x20))(*(int *)(param_1 + 0x90),local_8);
      iVar5 = Expat_StringPool_StoreCString(param_1 + 0x260,*(undefined4 *)(param_1 + 0x90),local_8,iVar3 + local_8);
      if (iVar5 == 0) {
        return 1;
      }
      *(undefined4 *)(param_1 + 0x270) = *(undefined4 *)(param_1 + 0x26c);
    }
    iVar3 = local_10;
    if ((local_14 != 0) &&
       (iVar3 = Expat_StringPool_StoreCString(param_1 + 0x260,*(int *)(param_1 + 0x90),local_14,
                             param_2 - *(int *)(*(int *)(param_1 + 0x90) + 0x44)), iVar3 == 0)) {
      return 1;
    }
    (**(code **)(param_1 + 0x8c))(*(undefined4 *)(param_1 + 4),iVar3,iVar5,local_c);
  }
  if (*(int *)(param_1 + 0xe8) == 0) {
    if (local_18 == 0) {
      if (local_8 != 0) {
        if (iVar5 == 0) {
          iVar3 = (**(code **)(*(int *)(param_1 + 0x90) + 0x20))(*(int *)(param_1 + 0x90),local_8);
          iVar5 = Expat_StringPool_StoreCString(param_1 + 0x260,*(undefined4 *)(param_1 + 0x90),local_8,
                               iVar3 + local_8);
          if (iVar5 == 0) {
            return 1;
          }
        }
        iVar3 = Expat_handleUnknownEncoding(param_1,iVar5);
        Expat_DoProlog_PoolClear(param_1 + 0x260);
        if (iVar3 == 0x12) {
          *piVar1 = local_8;
        }
        return iVar3;
      }
    }
    else {
      if (*(int *)(local_18 + 0x44) != *(int *)(*(int *)(param_1 + 0x90) + 0x44)) {
        *piVar1 = local_8;
        return 0x13;
      }
      *(int *)(param_1 + 0x90) = local_18;
    }
  }
  if ((iVar5 != 0) || (iVar3 != 0)) {
    Expat_DoProlog_PoolClear(param_1 + 0x260);
  }
  return 0;
}

