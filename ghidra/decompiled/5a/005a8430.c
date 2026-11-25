
undefined4 __thiscall Blp_MapOrDecodeMips(int param_1,int param_2,int *param_3,uint param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = param_4;
  iVar3 = Blp_AcceptMipIndex(param_4);
  if (iVar3 == 0) {
    return 0;
  }
  param_4 = *param_3;
  if (param_4 == 0) {
    uVar4 = *(uint *)(param_1 + 0x14) >> ((byte)uVar5 & 0x1f);
    if (uVar4 < 2) {
      uVar4 = 1;
    }
    iVar3 = Blp_AllocFillMipPtrTable(uVar4,s_E__build_buildWoW_engine_Source__0085c9d0,0x26f);
    *param_3 = iVar3;
    if (iVar3 == 0) {
      return 0;
    }
  }
  else {
    if (*(char *)(param_1 + 0xc) == '\x02') {
      if ((((param_2 != 4) && (param_2 != 5)) && (param_2 != 3)) && (param_2 != 2)) {
LAB_005a84c5:
        if (param_5 != 0) {
          iVar2 = *(int *)(param_1 + 0x498);
          iVar3 = param_1 + 0x58;
          if (*(int *)(param_1 + 0x58) != 0) {
            do {
              *(int *)(*param_3 + (-0x58 - param_1) + iVar3) = *(int *)(iVar3 + -0x40) + iVar2;
              piVar1 = (int *)(iVar3 + 4);
              iVar3 = iVar3 + 4;
            } while (*piVar1 != 0);
          }
          goto LAB_005a853f;
        }
      }
    }
    else if (*(char *)(param_1 + 0xc) == '\x03') goto LAB_005a84c5;
    uVar4 = *(uint *)(param_1 + 0x14) >> ((byte)uVar5 & 0x1f);
    if (uVar4 < 2) {
      uVar4 = 1;
    }
    Blp_FillMipPointerTable(uVar4,param_4);
  }
  if (uVar5 < *(uint *)(param_1 + 0x4a0)) {
    iVar3 = 0;
    do {
      Blp_DecodeMipInto(param_2,uVar5,*(undefined4 *)(*param_3 + iVar3),&param_4);
      thunk_Blp_AcceptMipIndex(uVar5);
      uVar5 = uVar5 + 1;
      iVar3 = iVar3 + 4;
    } while (uVar5 < *(uint *)(param_1 + 0x4a0));
  }
LAB_005a853f:
  *(undefined4 *)(param_1 + 0x498) = 0;
  return 1;
}

