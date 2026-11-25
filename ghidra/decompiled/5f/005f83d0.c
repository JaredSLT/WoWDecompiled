
uint GameObject_C_PlayerMeetsLock(undefined4 *param_1,int *param_2,int *param_3,int *param_4,uint *param_5)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined1 local_28 [4];
  int local_24;
  int local_20;
  int local_1c;
  int *local_18;
  uint local_14;
  int local_10;
  uint local_c;
  undefined1 local_5;
  
  uVar6 = 0xbd1;
  uVar5 = TheActivePlayerGetter(0xbd1);
  local_24 = TheTypedLookup(uVar5,uVar6);
  if (local_24 == 0) {
    return 0;
  }
  iVar2 = GameObject_C_LockRow();
  if (iVar2 != 0) {
    piVar3 = (int *)(iVar2 + 0x44);
    local_5 = 0;
    local_c = 0;
    do {
      iVar2 = piVar3[-0x10];
      if (iVar2 != 0) {
        local_18 = piVar3;
        if (iVar2 == 2) {
          local_5 = 1;
          cVar1 = GameObject_C_LockTypeMatches(piVar3[8]);
          if ((cVar1 != '\0') && (local_14 = 0, DAT_00b700b4 != 0)) {
            do {
              iVar2 = *(int *)(DAT_00b700b8 + local_14 * 4);
              uVar4 = 0;
              if ((iVar2 < 0) || (DAT_00c0d78c < iVar2)) {
                local_10 = 0;
              }
              else {
                local_10 = *(int *)(DAT_00c0d788 + iVar2 * 4);
              }
              piVar3 = (int *)(local_10 + 0x1a8);
              do {
                if ((piVar3[-0x2d] == 0x21) && (*piVar3 == local_18[-8])) {
                  iVar2 = *local_18;
                  if (iVar2 == 0) {
                    iVar2 = *(int *)(*(int *)(local_1c + 0x110) + 0x40) * 5;
                  }
                  Spell_C_RoundPackedEffectMods(&local_20,local_28,0,0,0);
                  if (param_1 != (undefined4 *)0x0) {
                    *param_1 = *(undefined4 *)(DAT_00b700b8 + local_14 * 4);
                  }
                  if (param_2 != (int *)0x0) {
                    *param_2 = local_20;
                  }
                  if (param_3 != (int *)0x0) {
                    *param_3 = iVar2;
                  }
                  if (iVar2 <= local_20) {
                    if (param_5 != (uint *)0x0) {
                      *param_5 = local_c;
                    }
                    return (uint)param_5 & 0xffffff00;
                  }
                }
                uVar4 = uVar4 + 1;
                piVar3 = piVar3 + 1;
              } while (uVar4 < 3);
              local_14 = local_14 + 1;
              piVar3 = local_18;
            } while (local_14 < DAT_00b700b4);
          }
        }
        else if (iVar2 == 1) {
          local_5 = 1;
          cVar1 = GameObject_C_LockTypeMatches(piVar3[8]);
          if ((cVar1 != '\0') && (iVar2 = Bag_C_FindItemFixedPred(piVar3[-8],0), iVar2 != 0)) {
            if (param_1 != (undefined4 *)0x0) {
              uVar6 = Item_C_Trigger0SpellId();
              *param_1 = uVar6;
            }
            if (param_4 != (int *)0x0) {
              *param_4 = iVar2;
            }
            if (param_5 != (uint *)0x0) {
              *param_5 = local_c;
            }
            return (uint)param_5 & 0xffffff00;
          }
        }
      }
      local_c = local_c + 1;
      piVar3 = piVar3 + 1;
      if (7 < local_c) {
        return CONCAT31((int3)(local_c >> 8),local_5);
      }
    } while( true );
  }
  return 0;
}

