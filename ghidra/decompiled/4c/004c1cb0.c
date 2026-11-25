
void __fastcall LootFrame_SetLoot(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  
  if (DAT_00b71b48 != 0 || DAT_00b71b4c != 0) {
    iVar1 = TheTypedLookup(DAT_00b71b48,DAT_00b71b4c,0x74);
    if (iVar1 != 0) {
      uVar3 = *(uint *)(*(int *)(iVar1 + 8) + 8);
      if ((uVar3 >> 3 & 1) == 0) {
        if ((uVar3 >> 5 & 1) == 0) {
          if ((uVar3 >> 1 & 1) != 0) {
            GameUI_ClearItemLockBit(DAT_00b71b48,DAT_00b71b4c);
          }
        }
        else {
          GameObject_C_SetState(1);
        }
      }
      else {
        iVar1 = LootFrame_HasLoot();
        if (iVar1 == 0) {
          Unit_C_FinishEffectFlag8();
        }
      }
    }
    uVar3 = 0;
    do {
      if (*(int *)((int)&DAT_00b71968 + uVar3) != 0) {
        ItemStats_CancelCallback(*(undefined4 *)((int)&DAT_00b7196c + uVar3),Player_C_OnLootItemCached,0);
      }
      uVar3 = uVar3 + 0x1c;
    } while (uVar3 < 0x1c0);
    if ((param_1 == 0) || (**(int **)(param_1 + 8) == 0 && (*(int **)(param_1 + 8))[1] == 0)) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
    if ((iVar1 != DAT_00b71b48) || (DAT_00b71b4c != 0)) {
      DAT_00b71bc4 = 0;
    }
    DAT_00b71b48 = 0;
    DAT_00b71b4c = 0;
    FrameScript_SignalEvent();
  }
  uVar3 = 0;
  if (param_1 != 0) {
    DAT_00b71b48 = **(int **)(param_1 + 8);
    DAT_00b71b4c = (*(int **)(param_1 + 8))[1];
    DAT_00b71bbc = param_3;
    puVar4 = &DAT_00b71968;
    for (iVar1 = 0x70; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    DAT_00b71b44 = 0;
    DAT_00847cec = 0xffffffff;
    param_3 = 0;
    puVar4 = &DAT_00b71968;
    DAT_00b71ba0 = param_2;
    do {
      iVar1 = PendingLoot_ItemId();
      puVar5 = puVar4;
      if (iVar1 != 0) {
        param_3 = param_3 + 1;
        puVar5 = puVar4 + 7;
        puVar4[1] = iVar1;
        uVar2 = PendingLoot_DisplayId();
        puVar4[2] = uVar2;
        uVar2 = PendingLoot_Count();
        puVar4[3] = uVar2;
        uVar2 = PendingLoot_LinkDword();
        puVar4[4] = uVar2;
        uVar2 = PendingLoot_RandomProperty();
        puVar4[5] = uVar2;
        *(char *)(puVar4 + 6) = (char)uVar3;
      }
      uVar3 = uVar3 + 1;
      puVar4 = puVar5;
    } while (uVar3 < 0x10);
    if (param_3 != 0) {
      puVar4 = &DAT_00b71968;
      do {
        iVar1 = ItemStats_GetOrQuery(puVar4[1],&DAT_00b71b48,Player_C_OnLootItemCached,0,0);
        if (iVar1 == 0) {
          DAT_00b71b44 = DAT_00b71b44 + 1;
          *puVar4 = 1;
        }
        else {
          *puVar4 = 0;
        }
        puVar4 = puVar4 + 7;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
    if (DAT_00b71b44 == 0) {
      uVar2 = 0x90;
      uVar6 = TheActivePlayerGetter(0x90);
      iVar1 = TheTypedLookup(uVar6,uVar2);
      if ((iVar1 != 0) && (*(char *)(iVar1 + 0x1d30) != '\0')) {
        Player_C_PresentLootWindow();
        return;
      }
      FrameScript_SignalEvent();
    }
  }
  return;
}

