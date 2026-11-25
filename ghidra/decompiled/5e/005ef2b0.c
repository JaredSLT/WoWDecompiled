
void __fastcall Player_C_TurnInPetition(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  uint *puVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 local_38;
  undefined4 local_34;
  int local_30 [4];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  local_14 = 0;
  local_8 = 0;
  uVar8 = 0x17;
  local_c = param_1;
  do {
    if (uVar8 < *(uint *)(param_1 + 0x1d38)) {
      local_1c = *(int *)(*(int *)(param_1 + 0x1d3c) + uVar8 * 8);
      local_18 = *(int *)(*(int *)(param_1 + 0x1d3c) + 4 + uVar8 * 8);
    }
    else {
      local_1c = 0;
      local_18 = 0;
    }
    if ((local_1c != 0 || local_18 != 0) &&
       (iVar1 = TheTypedLookup(local_1c,local_18,0x2682), local_8 = iVar1, iVar1 != 0)) {
      uVar2 = (*(code *)**(undefined4 **)(iVar1 + 0x110))();
      if ((uVar2 & 0x2000) != 0) {
        uVar2 = (*(code *)**(undefined4 **)(iVar1 + 0x110))();
        if ((uVar2 & 0x2000) == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = *(undefined4 *)(*(int *)(iVar1 + 0x114) + 0x40);
        }
        iVar1 = PetitionCache_GetOrQuery(uVar3,&local_1c,Player_C_RetryTurnInPetition,0,0);
        if (iVar1 == 0) {
          return;
        }
        if ((*(byte *)(iVar1 + 0x1110) & 1) != 0) goto LAB_005ef4ab;
      }
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 < 0x27);
  local_10 = 0x13;
  do {
    if (local_10 < *(uint *)(param_1 + 0x1d38)) {
      uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x1d3c) + local_10 * 8);
      uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x1d3c) + 4 + local_10 * 8);
    }
    else {
      uVar3 = 0;
      uVar7 = 0;
    }
    piVar4 = (int *)TheTypedLookup(uVar3,uVar7,0x2690);
    if (piVar4 != (int *)0x0) {
      uVar8 = 0;
      piVar5 = (int *)(**(code **)(*piVar4 + 0x10))();
      param_1 = local_c;
      if (*piVar5 != 0) {
        do {
          puVar6 = (uint *)(**(code **)(*piVar4 + 0x10))();
          if (uVar8 < *puVar6) {
            local_30[3] = *(int *)(puVar6[1] + uVar8 * 8);
            local_20 = *(int *)(puVar6[1] + 4 + uVar8 * 8);
          }
          else {
            local_30[3] = 0;
            local_20 = 0;
          }
          if ((local_30[3] != 0 || local_20 != 0) &&
             (iVar1 = TheTypedLookup(local_30[3],local_20,0x2699), local_8 = iVar1, iVar1 != 0)) {
            uVar2 = (*(code *)**(undefined4 **)(iVar1 + 0x110))();
            if ((uVar2 & 0x2000) != 0) {
              uVar2 = (*(code *)**(undefined4 **)(iVar1 + 0x110))();
              if ((uVar2 & 0x2000) == 0) {
                uVar3 = 0;
              }
              else {
                uVar3 = *(undefined4 *)(*(int *)(iVar1 + 0x114) + 0x40);
              }
              iVar1 = PetitionCache_GetOrQuery(uVar3,local_30 + 3,Player_C_RetryTurnInPetition,0,0);
              if (iVar1 == 0) {
                return;
              }
              if ((*(byte *)(iVar1 + 0x1110) & 1) != 0) {
                local_14 = 1;
                param_1 = local_c;
                break;
              }
            }
          }
          uVar8 = uVar8 + 1;
          puVar6 = (uint *)(**(code **)(*piVar4 + 0x10))();
          param_1 = local_c;
        } while (uVar8 < *puVar6);
      }
    }
    local_10 = local_10 + 1;
  } while (local_10 < 0x17);
  if (local_14 == 0) {
    Player_C_FormatIndexedMessage(0x7c);
    return;
  }
LAB_005ef4ab:
  local_38 = 0;
  local_34 = 0;
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[2] = 0xffffffff;
  CDataStore_AppendU32(0x1c4);
  CDataStore_Append8_SendIgnoredGuid(**(undefined4 **)(local_8 + 8),(*(undefined4 **)(local_8 + 8))[1]);
  local_30[2] = 0;
  TheSendFanIn();
  if (local_30[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_38,&local_34,local_30);
  }
  return;
}

