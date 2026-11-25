
void __thiscall SpellHistory_FillFromItemQuery(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_24;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  uint *puStack_14;
  
  if (DAT_00ceca84 == 0xffffffff) {
    return;
  }
  puStack_14 = *(uint **)(DAT_00ceca7c + (DAT_00ceca84 & param_1) * 0xc + 8);
  if ((((uint)puStack_14 & 1) != 0) || (puStack_14 == (uint *)0x0)) {
    puStack_14 = (uint *)0x0;
  }
  while( true ) {
    if (((uint)puStack_14 & 1) != 0) {
      return;
    }
    if (puStack_14 == (uint *)0x0) {
      return;
    }
    if (*puStack_14 == param_1) break;
    puStack_14 = *(uint **)((int)puStack_14 +
                           *(int *)(DAT_00ceca7c + (DAT_00ceca84 & param_1) * 0xc) + 4);
  }
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_20 = param_1;
  iVar2 = ItemStats_GetOrQuery(param_1,&uStack_30,0,0,0);
  if (iVar2 != 0) {
    uStack_24 = puStack_14[6];
    uVar3 = 0;
    puVar5 = (uint *)(iVar2 + 0x11c);
    do {
      if (*puVar5 == uStack_24) {
        if (uVar3 < 5) {
          iVar7 = 0;
          if (((int)uStack_24 < 0) || (DAT_00c0d78c < (int)uStack_24)) {
            iStack_18 = 0;
          }
          else {
            iStack_18 = *(int *)(DAT_00c0d788 + uStack_24 * 4);
          }
          iStack_1c = *(int *)(iVar2 + 0x158 + uVar3 * 4);
          if (iStack_1c < 0) {
            iStack_1c = *(int *)(iStack_18 + 0x4c);
          }
          iVar6 = 0;
          if (param_2 != 0) {
            iVar7 = *(int *)(iVar2 + 0x16c + uVar3 * 4);
            if (iVar7 < 1) {
              iVar7 = *(int *)(iStack_18 + 8);
            }
            iVar6 = *(int *)(iVar2 + 0x180 + uVar3 * 4);
            if (iVar6 < 0) {
              iVar6 = *(int *)(iStack_18 + 0x50);
            }
          }
          if ((iStack_1c != 0) || (iVar6 != 0)) {
            SPELLHISTORY_PushOrReuse(uStack_24,uStack_20,puStack_14[7],iStack_1c,iVar7,puStack_14[7],iVar6,
                         (char)puStack_14[8],0,0);
          }
        }
        break;
      }
      uVar3 = uVar3 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar3 < 5);
    FrameScript_SignalPreDirectThenEvent();
    thunk_FrameScript_SignalEvent_SpellVisual();
  }
  if (puStack_14[2] != 0) {
    uVar3 = puStack_14[1];
    puVar5 = puStack_14 + 1;
    if (uVar3 != 0) {
      uVar1 = puStack_14[2];
      if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
        puVar4 = (uint *)((int)puVar5 + (uVar1 - *(int *)(uVar3 + 4)));
      }
      else {
        puVar4 = (uint *)(uVar1 & 0xfffffffe);
      }
      *puVar4 = uVar3;
      *(uint *)(*puVar5 + 4) = puStack_14[2];
      *puVar5 = 0;
      puStack_14[2] = 0;
    }
    uVar3 = puStack_14[3];
    puVar5 = puStack_14 + 3;
    if (uVar3 != 0) {
      uVar1 = puStack_14[4];
      if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
        puVar4 = (uint *)((int)puVar5 + (uVar1 - *(int *)(uVar3 + 4)));
      }
      else {
        puVar4 = (uint *)(uVar1 & 0xfffffffe);
      }
      *puVar4 = uVar3;
      *(uint *)(*puVar5 + 4) = puStack_14[4];
      *puVar5 = 0;
      puStack_14[4] = 0;
    }
  }
  (*(code *)*DAT_00ceca60)(puStack_14);
  return;
}

