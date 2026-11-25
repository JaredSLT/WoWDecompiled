
void __thiscall Corpse_C_Create(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  byte bVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 local_17c [12];
  uint local_170;
  uint local_16c;
  uint local_168;
  uint local_164;
  undefined4 local_160;
  uint local_15c;
  uint local_158;
  uint local_154;
  int local_150;
  undefined1 local_14c;
  undefined1 local_14b;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  Object_C_CreateBase(param_2,param_3,param_4);
  iVar8 = param_1[0x36];
  if ((*(byte *)(param_1[0x44] + 0x74) & 1) == 0) {
    iVar5 = CharComponent_AllocInitBands();
    param_1[0xa7] = iVar5;
    local_160 = 0;
    local_14c = 0;
    local_14b = 0;
    iVar5 = param_1[0x44];
    local_44 = 1;
    local_40 = 0x65;
    local_3c = 0xc9;
    local_38 = 0x12d;
    local_28 = 0x2be;
    local_34 = 0x191;
    local_30 = 0x1f5;
    local_2c = 0x259;
    local_24 = 0x321;
    local_20 = 0x385;
    local_1c = 0x3e9;
    local_18 = 0x44d;
    local_14 = 0x4b1;
    local_10 = 0x515;
    local_c = 0x579;
    local_8 = 0x5dd;
    local_170 = (uint)*(byte *)(iVar5 + 0x69);
    local_16c = (uint)*(byte *)(iVar5 + 0x6a);
    local_164 = (uint)*(byte *)(iVar5 + 0x6b);
    local_15c = (uint)*(byte *)(iVar5 + 0x6c);
    local_154 = (uint)*(byte *)(iVar5 + 0x6d);
    local_168 = (uint)*(byte *)(iVar5 + 0x6e);
    local_158 = (uint)*(byte *)(iVar5 + 0x6f);
    local_150 = iVar8;
    CModelRecord_IncRef();
    CharComponent_LoadFromRecord(&local_170);
  }
  (**(code **)(*param_1 + 0x14))(local_17c);
  cVar4 = Corpse_C_HeightOverZ();
  *(char *)(param_1 + 0xab) = cVar4;
  if (cVar4 == '\0') {
    uVar11 = 6;
  }
  else {
    uVar11 = 0x84;
  }
  CommandOpcode(0xffffffff,uVar11,0xffffffff,0,0x3f800000,1,1);
  if (param_1[0xa7] != 0) {
    uVar9 = 0;
    do {
      iVar8 = param_1[0x44];
      uVar7 = *(uint *)(iVar8 + 0x1c + uVar9 * 4);
      uVar6 = uVar7 & 0xffffff;
      if ((((int)uVar6 <= DAT_00c0dc14) &&
          (puVar1 = *(undefined4 **)(DAT_00c0dc10 + uVar6 * 4), puVar1 != (undefined4 *)0x0)) &&
         (uVar9 != 0x11)) {
        if ((uVar9 == 0xf) || (uVar9 == 0x10)) {
          iVar8 = TheTypedLookup(uVar7,0,0xa3);
          if (iVar8 != 0) {
            uVar13 = 0;
            iVar8 = ItemStats_GetInventoryType(0);
            uVar7 = (uint)(iVar8 == 0xe);
            uVar12 = 0;
            uVar11 = ItemStats_GetSheatheType(0,uVar7);
            Item_LoadWeaponOrShieldObjectComponent(uVar9,uVar11,uVar12,uVar7,uVar13);
          }
        }
        else {
          if (uVar9 == 0) {
            bVar2 = *(byte *)(iVar8 + 0x74) & 8;
LAB_005d6474:
            if (bVar2 != 0) goto LAB_005d64e7;
          }
          else if (uVar9 == 0xe) {
            bVar2 = *(byte *)(iVar8 + 0x74) & 0x10;
            goto LAB_005d6474;
          }
          CharComponent_MapEquipSlotToDisplay(uVar9,*puVar1);
          if ((uVar9 == 0x12) && ((*(byte *)(puVar1 + 9) & 1) != 0)) {
            Corpse_C_ApplyTabard(1);
          }
        }
      }
LAB_005d64e7:
      uVar9 = uVar9 + 1;
    } while (uVar9 < 0x13);
  }
  iVar8 = Object_DynFlagsBit0();
  if (iVar8 != 0) {
    SpellVisual_CreateModelIfField2b4Empty();
  }
  if (((*(byte *)(param_1[0x44] + 0x74) & 1) == 0) &&
     (lVar3 = *(longlong *)param_1[0x44], lVar10 = TheActivePlayerGetter(), lVar10 == lVar3)) {
    Corpse_C_StoreCreatePair(*(undefined4 *)param_1[2],((undefined4 *)param_1[2])[1]);
  }
  return;
}

