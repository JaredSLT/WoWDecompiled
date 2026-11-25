
undefined4 __thiscall EventListener_MatchName_InsertOr1(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int local_c;
  uint local_8;
  
  uVar2 = DAT_00ceef64;
  local_8 = 0;
  if (DAT_00ceef64 != 0) {
    local_c = 0;
    do {
      piVar5 = (int *)(local_c + DAT_00ceef68);
      iVar3 = *piVar5;
      if ((iVar3 != 0) && (iVar3 = SStr_CmpNI(iVar3,param_2,0x7fffffff), iVar3 == 0)) {
        uVar4 = piVar5[3];
        if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
          uVar4 = 0;
        }
        for (; ((uVar4 & 1) == 0 && (uVar4 != 0)); uVar4 = *(uint *)(uVar4 + 4)) {
          if (*(int *)(uVar4 + 8) == param_1) {
            return 1;
          }
        }
        iVar3 = EVENTLISTENERNODE_Insert(2,0,0);
        *(int *)(iVar3 + 8) = param_1;
        uVar4 = *(uint *)(param_1 + 0x18) + 1;
        if (*(uint *)(param_1 + 0x14) < uVar4) {
          uVar6 = *(uint *)(param_1 + 0x20);
          if (uVar6 == 0) {
            if (uVar4 < 0x40) {
              uVar6 = uVar4;
              for (uVar1 = *(uint *)(param_1 + 0x18) & uVar4; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1)
              {
                uVar6 = uVar1;
              }
              if (uVar6 == 0) {
                uVar6 = 1;
              }
            }
            else {
              *(undefined4 *)(param_1 + 0x20) = 0x40;
              uVar6 = 0x40;
            }
          }
          if (uVar4 % uVar6 != 0) {
            uVar4 = (uVar6 - uVar4 % uVar6) + uVar4;
          }
          PtrVec_I_SetCapExact(uVar4);
        }
        iVar3 = *(int *)(param_1 + 0x18);
        *(int *)(param_1 + 0x18) = iVar3 + 1;
        *(uint *)(*(int *)(param_1 + 0x1c) + iVar3 * 4) = local_8;
      }
      local_8 = local_8 + 1;
      local_c = local_c + 0x10;
    } while (local_8 < uVar2);
  }
  return 0;
}

