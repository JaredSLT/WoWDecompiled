
int Expat_storeEntityValue(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined1 local_c [4];
  int local_8;
  
  iVar2 = param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x114);
  *(undefined4 *)(param_1 + 0x114) = 1;
  if ((*(int *)(param_1 + 0x1c8) == 0) &&
     (cVar4 = Expat_StringPool_Grow((int *)(param_1 + 0x1c8)), cVar4 == '\0')) {
    return 1;
  }
  iVar6 = param_3;
  iVar3 = param_2;
  iVar5 = (**(code **)(param_2 + 0x14))(param_2,param_3,param_4,&param_2);
  while (iVar5 + 4U < 0x21) {
    switch(iVar5 + 4U) {
    case 0:
      if (iVar3 == *(int *)(param_1 + 0x90)) {
        *(int *)(param_1 + 0x120) = param_2;
      }
      *(undefined4 *)(param_1 + 0x114) = uVar1;
      return 4;
    case 6:
    case 9:
      iVar6 = Expat_StringPool_StoreConverted(param_1 + 0x1c8,iVar3,iVar6,param_2);
      if (iVar6 == 0) goto LAB_007eba27;
      break;
    case 10:
      iVar5 = (**(code **)(iVar3 + 0x2c))(iVar3,iVar6);
      if (iVar5 < 0) {
LAB_007ebbee:
        if (iVar3 == *(int *)(param_1 + 0x90)) {
          *(int *)(param_1 + 0x120) = iVar6;
        }
        *(undefined4 *)(param_1 + 0x114) = uVar1;
        return 0xe;
      }
      iVar5 = XmlUtf8Encode_Below110000(iVar5,local_c);
      local_8 = iVar5;
      if (iVar5 == 0) goto LAB_007ebbee;
      param_3 = 0;
      if (0 < iVar5) {
        do {
          if ((*(int *)(param_1 + 0x1d0) == *(int *)(param_1 + 0x1d4)) &&
             (cVar4 = Expat_StringPool_Grow(param_1 + 0x1c8), iVar5 = local_8, cVar4 == '\0'))
          goto LAB_007eba27;
          **(undefined1 **)(param_1 + 0x1d4) = local_c[param_3];
          param_3 = param_3 + 1;
          *(int *)(param_1 + 0x1d4) = *(int *)(param_1 + 0x1d4) + 1;
        } while (param_3 < iVar5);
      }
      break;
    case 0x1c:
      if ((*(char *)(param_1 + 0x288) == '\0') && (iVar3 == *(int *)(param_1 + 0x90))) {
        *(int *)(param_1 + 0x120) = iVar6;
        *(undefined4 *)(param_1 + 0x114) = uVar1;
        return 10;
      }
      iVar6 = Expat_StringPool_StoreCString(param_1 + 0x248,iVar3,*(int *)(iVar3 + 0x44) + iVar6,
                           param_2 - *(int *)(iVar3 + 0x44));
      if (iVar6 == 0) goto LAB_007eba27;
      iVar6 = Expat_HashTableLookup(param_1 + 0x1e4,iVar6,0);
      *(undefined4 *)(param_1 + 0x254) = *(undefined4 *)(param_1 + 600);
      if (iVar6 == 0) {
        *(undefined1 *)(param_1 + 0x1e0) = *(undefined1 *)(param_1 + 0x1e2);
        *(undefined4 *)(param_1 + 0x114) = uVar1;
        return 0;
      }
      if (*(char *)(iVar6 + 0x1c) != '\0') {
        if (iVar3 == *(int *)(param_1 + 0x90)) {
          *(int *)(param_1 + 0x120) = param_3;
        }
        *(undefined4 *)(param_1 + 0x114) = uVar1;
        return 0xc;
      }
      if (*(int *)(iVar6 + 0xc) == 0) {
        *(undefined1 *)(iVar6 + 0x1c) = 1;
        iVar5 = Expat_storeEntityValue(param_1,*(undefined4 *)(param_1 + 0xe4),*(int *)(iVar6 + 4),
                             *(int *)(iVar6 + 8) + *(int *)(iVar6 + 4));
        *(undefined1 *)(iVar6 + 0x1c) = 0;
        if (iVar5 != 0) goto LAB_007ebb3d;
      }
      else if (*(int *)(param_1 + 0x70) == 0) {
        *(undefined1 *)(param_1 + 0x1e0) = *(undefined1 *)(param_1 + 0x1e2);
      }
      else {
        *(undefined1 *)(param_1 + 0x1e3) = 0;
        *(undefined1 *)(iVar6 + 0x1c) = 1;
        iVar5 = (**(code **)(param_1 + 0x70))
                          (*(undefined4 *)(param_1 + 0x74),0,*(undefined4 *)(iVar6 + 0x10),
                           *(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar6 + 0x14));
        *(undefined1 *)(iVar6 + 0x1c) = 0;
        if (iVar5 == 0) {
          *(undefined4 *)(param_1 + 0x114) = uVar1;
          return 0x15;
        }
        if (*(char *)(param_1 + 0x1e3) == '\0') {
          *(undefined1 *)(param_1 + 0x1e0) = *(undefined1 *)(param_1 + 0x1e2);
        }
      }
      break;
    case 0xfffffffc:
                    /* WARNING: This code block may not be properly labeled as switch case */
      *(undefined4 *)(param_1 + 0x114) = uVar1;
      return 0;
    case 0xfffffffd:
                    /* WARNING: This code block may not be properly labeled as switch case */
      param_2 = *(int *)(iVar3 + 0x44) + iVar6;
    case 7:
      if ((*(int *)(param_1 + 0x1d0) == *(int *)(param_1 + 0x1d4)) &&
         (cVar4 = Expat_StringPool_Grow(param_1 + 0x1c8), cVar4 == '\0')) {
LAB_007eba27:
        *(undefined4 *)(param_1 + 0x114) = uVar1;
        return 1;
      }
      **(undefined1 **)(param_1 + 0x1d4) = 10;
      *(int *)(param_1 + 0x1d4) = *(int *)(param_1 + 0x1d4) + 1;
      break;
    default:
      goto switchD_007eb8f7_caseD_fffffffe;
    case 0xffffffff:
                    /* WARNING: This code block may not be properly labeled as switch case */
      if (iVar3 == *(int *)(param_1 + 0x90)) {
        *(int *)(param_1 + 0x120) = iVar6;
      }
      *(undefined4 *)(param_1 + 0x114) = uVar1;
      return 4;
    }
    param_3 = param_2;
    iVar5 = (**(code **)(iVar3 + 0x14))(iVar3,param_2,param_4,&param_2);
    iVar6 = param_3;
  }
switchD_007eb8f7_caseD_fffffffe:
                    /* WARNING: This code block may not be properly labeled as switch case */
  if (iVar3 == *(int *)(param_1 + 0x90)) {
    *(int *)(param_1 + 0x120) = iVar6;
  }
  param_1 = 0x17;
  iVar5 = param_1;
LAB_007ebb3d:
  param_1 = iVar5;
  *(undefined4 *)(iVar2 + 0x114) = uVar1;
  return param_1;
}

