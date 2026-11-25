
void __fastcall Unit_C_ApplyBakedNpcTextures(int *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint local_188;
  uint local_184;
  uint local_180;
  uint local_17c;
  undefined4 local_178;
  uint local_174;
  uint local_170;
  uint local_16c;
  int local_168;
  undefined1 local_164;
  undefined1 local_163 [263];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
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
  undefined4 local_18;
  int local_14;
  
  param_1[0x333] = 0;
  if (param_1[0x34c] != 0) {
    CharComponent_ReleaseModelThenChunk();
    param_1[0x34c] = 0;
  }
  iVar1 = Unit_C_HasDisplayExtra();
  if (iVar1 == 0) {
    if (((*(uint *)(param_1[2] + 8) >> 4 & 1) == 0) || ((*(byte *)(param_1[0x2cf] + 4) & 4) == 0))
    goto LAB_005fb515;
    iVar1 = CharComponent_AllocInitBands();
    param_1[0x34c] = iVar1;
    local_178 = 0;
    local_164 = 0;
    local_163[0] = 0;
    local_5c = 1;
    local_58 = 0x65;
    local_54 = 0xc9;
    local_50 = 0x12d;
    local_40 = 0x2be;
    local_4c = 0x191;
    local_48 = 0x1f5;
    local_44 = 0x259;
    local_3c = 0x321;
    local_38 = 0x385;
    local_34 = 0x3e9;
    local_30 = 0x44d;
    local_2c = 0x4b1;
    local_28 = 0x515;
    local_24 = 0x579;
    local_20 = 0x5dd;
    local_188 = (uint)*(byte *)(param_1[0x44] + 0x78);
    local_184 = (uint)*(byte *)(param_1[0x44] + 0x7a);
    iVar1 = param_1[0x39a];
    local_17c = (uint)*(byte *)(iVar1 + 0x14);
    local_174 = (uint)*(byte *)(iVar1 + 0x15);
    local_16c = (uint)*(byte *)(iVar1 + 0x16);
    local_180 = (uint)*(byte *)(iVar1 + 0x17);
    local_170 = (uint)*(byte *)(iVar1 + 0x18);
    local_168 = param_1[0x36];
    if (local_168 == 0) goto LAB_005fb515;
    CModelRecord_IncRef();
  }
  else {
    pcVar2 = (char *)Unit_C_DisplayExtraString();
    if (pcVar2 == (char *)0x0) {
      return;
    }
    if (*pcVar2 == '\0') {
      return;
    }
    iVar1 = CharComponent_AllocInitBands();
    param_1[0x34c] = iVar1;
    local_178 = 0;
    local_163[0] = 0;
    local_168 = 0;
    iVar1 = param_1[0x2ce];
    local_58 = 0x65;
    local_54 = 0xc9;
    local_50 = 0x12d;
    local_40 = 0x2be;
    local_4c = 0x191;
    local_48 = 0x1f5;
    local_44 = 0x259;
    local_3c = 0x321;
    local_38 = 0x385;
    local_34 = 0x3e9;
    local_30 = 0x44d;
    local_2c = 0x4b1;
    local_28 = 0x515;
    local_24 = 0x579;
    local_20 = 0x5dd;
    local_5c = 1;
    local_188 = *(uint *)(iVar1 + 4);
    local_184 = *(uint *)(iVar1 + 8);
    local_17c = *(uint *)(iVar1 + 0xc);
    local_174 = *(uint *)(iVar1 + 0x10);
    local_16c = *(uint *)(iVar1 + 0x14);
    local_180 = *(uint *)(iVar1 + 0x18);
    local_170 = *(uint *)(iVar1 + 0x1c);
    local_164 = 1;
    SStr_PrintfVaStack(local_163,0x104,&DAT_0082e424,s_Textures_BakedNpcTextures__00860c48,pcVar2);
    local_168 = param_1[0x36];
    if (local_168 == 0) goto LAB_005fb515;
    CModelRecord_IncRef();
  }
  CharComponent_LoadFromRecord(&local_188);
LAB_005fb515:
  if ((*(int *)(param_1[0x44] + 0x1f8) == *(int *)(param_1[0x44] + 500)) &&
     ((*(uint *)(param_1[2] + 8) >> 4 & 1) != 0)) {
    iVar1 = (**(code **)(*param_1 + 0x10))();
    if (iVar1 != 0) {
      uVar4 = 0;
      do {
        uVar5 = uVar4;
        uVar3 = Player_C_VisibleItemSlot(uVar4);
        Unit_DispatchItemVisualByArg(uVar3,uVar5);
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x13);
    }
  }
  else {
    if ((param_1[0x34c] != 0) && (param_1[0x2ce] != 0)) {
      local_14 = 0;
      uVar4 = 0x20;
      do {
        if (*(int *)(uVar4 + param_1[0x2ce]) != 0) {
          CharComponent_ApplyDisplayIdIfInTable(local_14,*(int *)(uVar4 + param_1[0x2ce]));
        }
        local_14 = local_14 + 1;
        uVar4 = uVar4 + 4;
      } while (uVar4 < 0x48);
    }
    Unit_C_LoadHandItemComponent(0);
    Unit_C_LoadHandItemComponent(1);
  }
  local_18 = *(undefined4 *)param_1[2];
  local_14 = ((undefined4 *)param_1[2])[1];
  thunk_PortraitButton_WatchGuid();
  return;
}

