
int Expat_appendAttributeValue(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                int param_6)

{
  int iVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int local_8;
  
  iVar4 = (**(code **)(param_2 + 0x10))(param_2,param_4,param_5,&local_8);
  iVar1 = param_6;
  while (iVar4 + 4U < 0x2c) {
    switch(iVar4 + 4U) {
    case 0:
      if (param_2 == *(int *)(param_1 + 0x90)) {
        *(int *)(param_1 + 0x120) = local_8;
      }
      return 4;
    case 6:
      iVar4 = Expat_StringPool_StoreConverted(iVar1,param_2,param_4,local_8);
      if (iVar4 == 0) {
        return 1;
      }
      break;
    case 9:
      cVar2 = (**(code **)(param_2 + 0x30))
                        (param_2,*(int *)(param_2 + 0x44) + param_4,
                         local_8 - *(int *)(param_2 + 0x44));
      if (cVar2 == '\0') {
        iVar4 = Expat_StringPool_StoreCString(param_1 + 0x260,param_2,*(int *)(param_2 + 0x44) + param_4,
                             local_8 - *(int *)(param_2 + 0x44));
        if (iVar4 == 0) {
          return 1;
        }
        iVar4 = Expat_HashTableLookup(param_1 + 0x160,iVar4,0);
        *(undefined4 *)(param_1 + 0x26c) = *(undefined4 *)(param_1 + 0x270);
        if (iVar1 == param_1 + 0x1b0) {
          if (*(int *)(param_1 + 0x110) != 0) {
            if (*(char *)(param_1 + 0x1e2) == '\0') {
              bVar6 = *(char *)(param_1 + 0x1e1) == '\0';
            }
            else {
              bVar6 = *(int *)(param_1 + 300) == 0;
            }
            if (bVar6) goto LAB_007eb6a0;
          }
LAB_007eb658:
          if (iVar4 == 0) {
            if ((iVar1 == param_1 + 0x248) && (*(int *)(param_1 + 0x50) != 0)) {
              Expat_DoProlog_ReportDefault(param_1,param_2,param_4,local_8);
            }
            break;
          }
        }
        else {
          if ((*(char *)(param_1 + 0x1e1) != '\0') && (*(char *)(param_1 + 0x1e2) == '\0'))
          goto LAB_007eb658;
LAB_007eb6a0:
          if (iVar4 == 0) {
            return 0xb;
          }
          if (*(char *)(iVar4 + 0x1e) == '\0') {
            return 0x18;
          }
        }
        if (*(char *)(iVar4 + 0x1c) != '\0') {
          if (param_2 == *(int *)(param_1 + 0x90)) {
            *(int *)(param_1 + 0x120) = param_4;
          }
          return 0xc;
        }
        if (*(int *)(iVar4 + 0x18) != 0) {
          if (param_2 == *(int *)(param_1 + 0x90)) {
            *(int *)(param_1 + 0x120) = param_4;
          }
          return 0xf;
        }
        iVar5 = *(int *)(iVar4 + 4);
        if (iVar5 == 0) {
          if (param_2 == *(int *)(param_1 + 0x90)) {
            *(int *)(param_1 + 0x120) = param_4;
          }
          return 0x10;
        }
        *(undefined1 *)(iVar4 + 0x1c) = 1;
        iVar5 = Expat_appendAttributeValue(param_1,*(undefined4 *)(param_1 + 0xe4),param_3,iVar5,
                             *(int *)(iVar4 + 8) + iVar5,iVar1);
        *(undefined1 *)(iVar4 + 0x1c) = 0;
        if (iVar5 != 0) {
          return iVar5;
        }
      }
      else {
        if ((*(int *)(iVar1 + 0xc) == *(int *)(iVar1 + 8)) &&
           (cVar3 = Expat_StringPool_Grow(iVar1), cVar3 == '\0')) {
          return 1;
        }
        **(char **)(iVar1 + 0xc) = cVar2;
        *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
      }
      break;
    case 10:
      iVar4 = (**(code **)(param_2 + 0x2c))(param_2,param_4);
      if (iVar4 < 0) {
        if (param_2 == *(int *)(param_1 + 0x90)) {
          *(int *)(param_1 + 0x120) = param_4;
        }
        return 0xe;
      }
      if ((((char)param_3 != '\0') || (iVar4 != 0x20)) ||
         ((*(int *)(iVar1 + 0xc) != *(int *)(iVar1 + 0x10) &&
          (*(char *)(*(int *)(iVar1 + 0xc) + -1) != ' ')))) {
        iVar4 = XmlUtf8Encode_Below110000(iVar4,&param_6);
        if (iVar4 == 0) {
          if (param_2 == *(int *)(param_1 + 0x90)) {
            *(int *)(param_1 + 0x120) = param_4;
          }
          return 0xe;
        }
        param_4 = 0;
        if (0 < iVar4) {
          do {
            if ((*(int *)(iVar1 + 0xc) == *(int *)(iVar1 + 8)) &&
               (cVar2 = Expat_StringPool_Grow(iVar1), cVar2 == '\0')) {
              return 1;
            }
            **(undefined1 **)(iVar1 + 0xc) = *(undefined1 *)((int)&param_6 + param_4);
            *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
            param_4 = param_4 + 1;
          } while (param_4 < iVar4);
        }
      }
      break;
    case 0xfffffffc:
                    /* WARNING: This code block may not be properly labeled as switch case */
      return 0;
    case 0xfffffffd:
                    /* WARNING: This code block may not be properly labeled as switch case */
      local_8 = *(int *)(param_2 + 0x44) + param_4;
    case 7:
    case 0x27:
      if (((char)param_3 != '\0') ||
         ((*(int *)(iVar1 + 0xc) != *(int *)(iVar1 + 0x10) &&
          (*(char *)(*(int *)(iVar1 + 0xc) + -1) != ' ')))) {
        if ((*(int *)(iVar1 + 0xc) == *(int *)(iVar1 + 8)) &&
           (cVar2 = Expat_StringPool_Grow(iVar1), cVar2 == '\0')) {
          return 1;
        }
        **(undefined1 **)(iVar1 + 0xc) = 0x20;
        *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
      }
      break;
    default:
      goto switchD_007eb477_caseD_fffffffe;
    case 0xffffffff:
                    /* WARNING: This code block may not be properly labeled as switch case */
      if (param_2 == *(int *)(param_1 + 0x90)) {
        *(int *)(param_1 + 0x120) = param_4;
      }
      return 4;
    }
    param_4 = local_8;
    iVar4 = (**(code **)(param_2 + 0x10))(param_2,local_8,param_5,&local_8);
  }
switchD_007eb477_caseD_fffffffe:
                    /* WARNING: This code block may not be properly labeled as switch case */
  if (param_2 == *(int *)(param_1 + 0x90)) {
    *(int *)(param_1 + 0x120) = param_4;
  }
  return 0x17;
}

