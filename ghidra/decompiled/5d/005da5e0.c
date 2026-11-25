
uint __fastcall
Item_C_EvalOpenLock(int param_1,int param_2,undefined4 *param_3,int *param_4,int *param_5,int *param_6,
            uint *param_7)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined1 local_28 [4];
  int local_24;
  int local_20;
  int local_1c;
  int *local_18;
  uint local_14;
  int local_10;
  uint local_c;
  undefined1 local_5;
  
  uVar5 = 0x4d2;
  local_1c = param_2;
  uVar4 = TheActivePlayerGetter(0x4d2);
  local_24 = TheTypedLookup(uVar4,uVar5);
  if (local_24 == 0) {
    return 0;
  }
  piVar2 = (int *)(param_1 + 0x44);
  local_5 = 0;
  local_c = 0;
  do {
    iVar1 = piVar2[-0x10];
    if (iVar1 != 0) {
      local_18 = piVar2;
      if (iVar1 == 2) {
        local_5 = 1;
        local_14 = 0;
        if (DAT_00b700b4 != 0) {
          do {
            iVar1 = *(int *)(DAT_00b700b8 + local_14 * 4);
            uVar3 = 0;
            if ((iVar1 < 0) || (DAT_00c0d78c < iVar1)) {
              local_10 = 0;
            }
            else {
              local_10 = *(int *)(DAT_00c0d788 + iVar1 * 4);
            }
            piVar2 = (int *)(local_10 + 0x1a8);
            do {
              if ((piVar2[-0x2d] == 0x21) && (*piVar2 == local_18[-8])) {
                iVar1 = *local_18;
                if (iVar1 == 0) {
                  iVar1 = local_1c * 5;
                }
                Spell_C_RoundPackedEffectMods(&local_20,local_28,0,0,0);
                if (param_3 != (undefined4 *)0x0) {
                  *param_3 = *(undefined4 *)(DAT_00b700b8 + local_14 * 4);
                }
                if (param_4 != (int *)0x0) {
                  *param_4 = local_20;
                }
                if (param_5 != (int *)0x0) {
                  *param_5 = iVar1;
                }
                if (iVar1 <= local_20) {
                  if (param_7 != (uint *)0x0) {
                    *param_7 = local_c;
                  }
                  return (uint)param_7 & 0xffffff00;
                }
              }
              uVar3 = uVar3 + 1;
              piVar2 = piVar2 + 1;
            } while (uVar3 < 3);
            local_14 = local_14 + 1;
            piVar2 = local_18;
          } while (local_14 < DAT_00b700b4);
        }
      }
      else if (iVar1 == 1) {
        local_5 = 1;
        iVar1 = Bag_C_FindItemFixedPred(piVar2[-8],0);
        if (iVar1 != 0) {
          if (param_3 != (undefined4 *)0x0) {
            uVar5 = Item_C_Trigger0SpellId();
            *param_3 = uVar5;
          }
          if (param_6 != (int *)0x0) {
            *param_6 = iVar1;
          }
          if (param_7 != (uint *)0x0) {
            *param_7 = local_c;
          }
          return (uint)param_7 & 0xffffff00;
        }
      }
    }
    local_c = local_c + 1;
    piVar2 = piVar2 + 1;
    if (7 < local_c) {
      return CONCAT31((int3)(local_c >> 8),local_5);
    }
  } while( true );
}

